#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MainMissionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25612u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MainMissionState : ::System::Int32 {
    Unknow = 0,
    Started = 1,
    Finish = 2,
};
static_assert(sizeof(MainMissionState) == 0x4, "MainMissionState enum size mismatch");
} // namespace RPG::GameCore
