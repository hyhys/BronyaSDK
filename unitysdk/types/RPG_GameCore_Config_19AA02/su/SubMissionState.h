#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SubMissionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25611u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SubMissionState : ::System::Int32 {
    Unknow = 0,
    Started = 1,
    Finish = 2,
    TakenAndNotStarted = 3,
};
static_assert(sizeof(SubMissionState) == 0x4, "SubMissionState enum size mismatch");
} // namespace RPG::GameCore
