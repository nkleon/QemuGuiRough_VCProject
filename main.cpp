#include <wx/app.h>
#include "WindowFrame.h"

class MyApp : public wxApp {
public:
    virtual bool OnInit() {
        WindowFrame* windowFrame = new WindowFrame(nullptr);
        windowFrame->Show();
        return true;
    }
};

wxIMPLEMENT_APP(MyApp);