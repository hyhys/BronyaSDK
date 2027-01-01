#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LuaUIControllerEventId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61841u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LuaUIControllerEventId : ::System::Int32 {
    eOnAfterViewLoaded = 0,
    eOnStartExit = 1,
    eOnExitPreStep = 2,
    eAllResourceLoaded = 3,
};
static_assert(sizeof(LuaUIControllerEventId) == 0x4, "LuaUIControllerEventId enum size mismatch");
} // namespace RPG::Client
