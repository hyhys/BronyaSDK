#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EFootIKMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10774u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EFootIKMode : ::System::Int32 {
    Default = 0,
    LockLeftFoot = 1,
    LockRightFoot = 2,
    LockFoot = 3,
    DisableIK = 4,
};
static_assert(sizeof(EFootIKMode) == 0x4, "EFootIKMode enum size mismatch");
} // namespace RPG::GameCore
