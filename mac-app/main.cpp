// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/skate3_init.h"
#include "renderer_options.h"

void StartInputScript();  // input_script.cpp

class Skate3App : public rex::app::TitleApp {
 public:
  Skate3App() : TitleApp("skate3", kPPCImageConfig) {
    skate3::PreferSynchronousShaderCompilation();
  }

 protected:
  rex::Result<void> OnTitleLaunch(rex::kernel::TitleRuntime& title) override {
    StartInputScript();
    return TitleApp::OnTitleLaunch(title);
  }
};

REX_TITLE_APP(Skate3App)
