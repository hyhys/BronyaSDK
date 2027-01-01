#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdvCharacterMovementMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10775u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdvCharacterMovementMode : ::System::Int32 {
    Default = 0,
    NavWalking = 1,
};
static_assert(sizeof(EAdvCharacterMovementMode) == 0x4, "EAdvCharacterMovementMode enum size mismatch");
} // namespace RPG::GameCore
