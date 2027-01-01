#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MainlightSwitchType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72950u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MainlightSwitchType : ::System::Int32 {
    TaskSyncMainLightAndCamera = 0,
    TaskSyncCharAndSceneLight = 1,
    TaskSetMainLightDir = 2,
    TimelineKMainLightDir = 3,
    UIMainLightDir = 4,
    DebugMainLight = 5,
};
static_assert(sizeof(MainlightSwitchType) == 0x4, "MainlightSwitchType enum size mismatch");
} // namespace RPG::Client
