#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ELookAtTargetSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59663u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ELookAtTargetSource : ::System::Int32 {
    Unknown = 0,
    Trigger = 1,
    Municipal = 2,
    Dialog = 3,
    LevelGraph = 4,
    AI = 5,
    Max = 6,
};
static_assert(sizeof(ELookAtTargetSource) == 0x4, "ELookAtTargetSource enum size mismatch");
} // namespace RPG::GameCore
