#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonsterBodySize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10751u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonsterBodySize : ::System::Int32 {
    Common = 0,
    ShortCommon = 1,
    FloatingCommon = 2,
    FloatingSphere = 3,
    Sphere = 4,
    None = 99,
};
static_assert(sizeof(MonsterBodySize) == 0x4, "MonsterBodySize enum size mismatch");
} // namespace RPG::GameCore
