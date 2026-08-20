#include "../../include/Core/Window.h"
#include "../../include/Core/App.h"

Core::Window::Window(App *app, HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR pCmdLine, int nCmdShow){

    this->app = app;

    this->hInstance = hInstance;
    this->hPrevInstance = hPrevInstance;
    this->pCmdLine = pCmdLine;
    this->nCmdShow = nCmdShow; 
    this->hwnd = NULL;

    memset(&wc, 0, sizeof(WNDCLASSA));
    memset(&msg, 0, sizeof(MSG));

    wc.lpfnWndProc = app->input->WindowProc;
    wc.hInstance = this->hInstance;
    wc.lpszClassName = "make engine";
    wc.hCursor = LoadCursorA(0, (LPCSTR)0x7F03);
    wc.hIcon = LoadIconA(hInstance, (LPCSTR)0x82);
    wc.hbrBackground = (HBRUSH)GetStockObject(0);

    int width = 840;
    int height = 648;

    RECT windowRect;
    windowRect.left = (long) 0;
    windowRect.right = (long) width;
    windowRect.top = (long) 0;
    windowRect.bottom = (long) height;

    if(!RegisterClassA(&wc)){
        MessageBoxA(NULL, "failed create windows", "error", MB_OK);
        ExitProcess(0);
    }
    this->hwnd = CreateWindowEx(
        0,
        wc.lpszClassName,
        "Make engine",
        WS_OVERLAPPEDWINDOW |
        WS_CLIPSIBLINGS | 
        WS_CLIPCHILDREN,
        0, 
        0, 
        windowRect.right - windowRect.left, 
        windowRect.bottom- windowRect.top,
        NULL,
        NULL,
        this->hInstance,
        NULL
    ); 

    if(this->hwnd == NULL){
        MessageBoxA(NULL, "can not create window", "error", MB_OK);
    }
    SetWindowLongPtr(hwnd, GWLP_USERDATA, (LONG_PTR)app->input);

    create();
}

bool Core::Window::create(){
    this->hdc = GetDC(hwnd);
    if(hdc == NULL){
        return false;
    }

    static PIXELFORMATDESCRIPTOR pfd = {};
    pfd.dwFlags = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL
                  | PFD_DOUBLEBUFFER;
    pfd.iPixelType = PFD_TYPE_RGBA;
    pfd.iLayerType = PFD_MAIN_PLANE;
    pfd.cDepthBits = 32;

    int pixel_format = ChoosePixelFormat(this->hdc, &pfd);
    if( !(pixel_format) ) {
        return false;
    }
    if( !(SetPixelFormat(this->hdc, pixel_format, &pfd)) ){
        return false;
    }
    this->hrc = wglCreateContext(this->hdc);
    if( !hrc ){
        return false;
    }
    if(!wglMakeCurrent(this->hdc, this->hrc)){
        return false;
    }

    ShowWindow(hwnd, nCmdShow);
    SetForegroundWindow(hwnd);
    SetFocus(hwnd);

    // resizeWindow(840, 648);

    app->texture.loadTexture("asset\\crate24.bmp");
    glEnable(GL_TEXTURE_2D);
    glShadeModel(GL_SMOOTH);
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    glClearDepth(1.0f);
    glEnable(GL_DEPTH_TEST);
    glDepthFunc(GL_LEQUAL);
    glHint(GL_PERSPECTIVE_CORRECTION_HINT, GL_NICEST);

    glEnable(GL_CULL_FACE);
    glCullFace(GL_FRONT);
    return true;
}

void Core::Window::destroy(){

}

void Core::Window::refresh(){

}


void Core::Window::resizeWindow(int width, int height){

    glViewport(0, 0, width, height);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(45.0f, (double)width/(double)height, 0.1f, 100.0f);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

}

void Core::Window::renameWindow(char *name){
    BYTE name_len = strlen(name);
    if(name_len > 50){
        MessageBoxA(NULL, "character must be less than 50", "error", MB_OK);
        return;
    }
    // memcpy(window_name, name, name_len);
    SetWindowText(hwnd, (LPSTR)name);
}
