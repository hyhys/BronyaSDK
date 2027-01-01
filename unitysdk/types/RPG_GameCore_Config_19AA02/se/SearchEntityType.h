#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SearchEntityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25927u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SearchEntityType : ::System::Int32 {
    Award = 0,
    NPCMonster = 1,
};
static_assert(sizeof(SearchEntityType) == 0x4, "SearchEntityType enum size mismatch");
} // namespace RPG::GameCore
