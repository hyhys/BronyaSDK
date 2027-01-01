#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooEnemyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11288u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooEnemyType : ::System::Int32 {
    Invalid = 0,
    Normal = 1,
    Elite = 2,
    Boss = 3,
};
static_assert(sizeof(BangbooEnemyType) == 0x4, "BangbooEnemyType enum size mismatch");
} // namespace RPG::GameCore
