#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ST_SelectStateBehaviorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16023u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_SelectStateBehaviorType : ::System::Int32 {
    SelectStateByOrder = 0,
    SelectStateAtRandom = 1,
};
static_assert(sizeof(ST_SelectStateBehaviorType) == 0x4, "ST_SelectStateBehaviorType enum size mismatch");
} // namespace RPG::GameCore
