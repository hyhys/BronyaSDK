#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AIActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54476u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AIActionType : ::System::Int32 {
    None = 0,
    MoveTo = 1,
    Follow = 2,
    LeadWay = 3,
    PlaySO = 4,
};
static_assert(sizeof(AIActionType) == 0x4, "AIActionType enum size mismatch");
} // namespace RPG::GameCore
