#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SingleAdventureCameraLookAtConfigTemplateEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25728u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SingleAdventureCameraLookAtConfigTemplateEnum : ::System::Int32 {
    Farther_Right = 0,
    Farther = 1,
    OverTheShoulder = 2,
    BackUpType = 3,
};
static_assert(sizeof(SingleAdventureCameraLookAtConfigTemplateEnum) == 0x4, "SingleAdventureCameraLookAtConfigTemplateEnum enum size mismatch");
} // namespace RPG::GameCore
