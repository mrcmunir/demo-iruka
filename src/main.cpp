// iruka_config - ReXGlue Recompiled Project

#include <rex/app/title_app.h>

#include "generated/default/iruka_config_init.h"

class IrukaConfigApp : public rex::app::TitleApp {
 public:
  IrukaConfigApp() : TitleApp("iruka_config", kPPCImageConfig) {}
};

REX_TITLE_APP(IrukaConfigApp)