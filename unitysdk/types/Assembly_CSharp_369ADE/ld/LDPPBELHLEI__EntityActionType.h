#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LDPPBELHLEI__EntityActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62121u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LDPPBELHLEI__EntityActionType : ::System::Int32 {
    NormalAction = 0,
    InsertAbility = 1,
    Skill = 2,
};
static_assert(sizeof(LDPPBELHLEI__EntityActionType) == 0x4, "LDPPBELHLEI__EntityActionType enum size mismatch");
