#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GoodsTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13047u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GoodsTypeEnum : ::System::Int32 {
    Unknown = 0,
    Small = 1,
    Medium = 2,
    Large = 3,
};
static_assert(sizeof(GoodsTypeEnum) == 0x4, "GoodsTypeEnum enum size mismatch");
} // namespace RPG::GameCore
