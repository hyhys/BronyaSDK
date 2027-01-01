#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvCharacterRotationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59411u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvCharacterRotationState : ::System::Int32 {
    None = 0,
    Rotation = 1,
    BlendOut = 2,
};
static_assert(sizeof(AdvCharacterRotationState) == 0x4, "AdvCharacterRotationState enum size mismatch");
} // namespace RPG::GameCore
