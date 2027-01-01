#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2FirstRoleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12351u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeV2FirstRoleType : ::System::Int32 {
    Self = 0,
    Enemy = 1,
    Random = 2,
};
static_assert(sizeof(MatchThreeV2FirstRoleType) == 0x4, "MatchThreeV2FirstRoleType enum size mismatch");
} // namespace RPG::GameCore
