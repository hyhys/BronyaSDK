#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HeartDialStepType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10821u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HeartDialStepType : ::System::Int32 {
    Missing = 0,
    Full = 1,
    Lock = 2,
    UnLock = 3,
    Normal = 4,
    Control = 5,
};
static_assert(sizeof(HeartDialStepType) == 0x4, "HeartDialStepType enum size mismatch");
} // namespace RPG::GameCore
