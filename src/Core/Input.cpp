#include "../../include/Core/Input.h"
#include "../../include/Core/App.h"

Core::Input::Input(Core::App *app){
    this->app = app;
}

LRESULT Core::Input::HandleMessage(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam){

    switch(uMsg){
        case WM_DESTROY:
            // if(GlInit.hrc){
            //     wglMakeCurrent(NULL, NULL);
            //     wglDeleteContext(GlInit.hrc);
            //     glDisable(GL_TEXTURE_2D);
            // }
            PostQuitMessage(0);
            ExitProcess(0);
            return 0;

        case WM_KEYDOWN:
        {
            switch(wParam){
                case VK_ESCAPE:
                    PostQuitMessage(0);
                    ExitProcess(0);
                    return 0;
            }
        }
        break;
        
        case WM_SIZE:
            RECT wsize;
            GetWindowRect(hwnd, &wsize);
            app->resizeWindow(wsize.right-wsize.left, wsize.bottom-wsize.top);
            break;
        
        // case WM_CREATE:
        //     MessageBoxA(NULL, "window create", "create", NULL);
        //     return 0;
        case WM_MOUSEWHEEL:
            // GET_WHEEL_DELTA_WPARAM(wParam);
            if(GET_WHEEL_DELTA_WPARAM(wParam) > 0){
                app->event->cameraMove(0.0f, 0.0f, 0.5);
            } else{
                app->event->cameraMove(0.0f, 0.0f, -0.5f);
            }
            break;
        
        case WM_LBUTTONUP:
            app->event->mouseClick = false;
            break;
        
        case WM_LBUTTONDOWN:
            app->event->mouseClick = true;
            break;
        
        case WM_MOUSEMOVE:
            if(app->event->mouseClick){
                float xCord = (float)LOWORD(lParam);
                float yCord = (float)HIWORD(lParam);
                if(app->event->mouseTraceX > xCord){
                    app->event->cameraRotate(-2.0f, 0.0f, 1.0f, 0.0f, xCord, yCord);
                } else{
                    app->event->cameraRotate(2.0f, 0.0f, 1.0f, 0.0f, xCord, yCord);
                }
            }
            break;
        default:

        return DefWindowProc(hwnd, uMsg, wParam, lParam);
    }

    return DefWindowProc(hwnd, uMsg, wParam, lParam);
    
}

LRESULT WINAPI CALLBACK Core::Input::WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam){
    Input *input = (Input*)GetWindowLongPtr(hwnd, GWLP_USERDATA);
    if(input){
        // MessageBoxA(NULL, "mouse", "wheel", NULL);
        return input->HandleMessage(hwnd,uMsg,wParam,lParam);
    } 
    return DefWindowProc(hwnd, uMsg, wParam, lParam);
}