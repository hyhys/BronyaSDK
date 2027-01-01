#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightAssistantType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13872u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightAssistantType : ::System::Int32 {
    NoBuyExpHint = 0,
    NoOpenOrbHint = 1,
    NoUseEquip = 2,
    OwnTooManyEquip = 3,
};
static_assert(sizeof(GridFightAssistantType) == 0x4, "GridFightAssistantType enum size mismatch");
} // namespace RPG::GameCore
