#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterController__RootMotionEnableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59378u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureCharacterController__RootMotionEnableReason : ::System::Int32 {
    LittleGameSandbox = 0,
};
static_assert(sizeof(AdventureCharacterController__RootMotionEnableReason) == 0x4, "AdventureCharacterController__RootMotionEnableReason enum size mismatch");
} // namespace RPG::GameCore
