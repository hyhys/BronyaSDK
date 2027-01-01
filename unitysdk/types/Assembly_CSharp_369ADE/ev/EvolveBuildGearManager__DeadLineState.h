#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildGearManager__DeadLineState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58404u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildGearManager__DeadLineState : ::System::Byte {
    Undefined = 0u,
    Warning = 1u,
    Safe = 2u,
};
static_assert(sizeof(EvolveBuildGearManager__DeadLineState) == 0x1, "EvolveBuildGearManager__DeadLineState enum size mismatch");
} // namespace RPG::GameCore
