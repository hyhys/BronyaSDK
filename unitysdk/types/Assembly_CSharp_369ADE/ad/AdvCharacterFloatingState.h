#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvCharacterFloatingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59410u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvCharacterFloatingState : ::System::Int32 {
    Ground = 0,
    BlendIn = 1,
    Floating = 2,
    BlendOut = 3,
};
static_assert(sizeof(AdvCharacterFloatingState) == 0x4, "AdvCharacterFloatingState enum size mismatch");
} // namespace RPG::GameCore
