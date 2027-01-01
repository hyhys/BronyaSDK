#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12864u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingActionType : ::System::Int32 {
    None = 0,
    Train = 1,
    Travel = 2,
};
static_assert(sizeof(SwordTrainingActionType) == 0x4, "SwordTrainingActionType enum size mismatch");
} // namespace RPG::GameCore
