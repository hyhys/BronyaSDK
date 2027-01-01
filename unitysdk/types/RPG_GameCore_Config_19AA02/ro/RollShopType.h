#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RollShopType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15601u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RollShopType : ::System::Int32 {
    Normal = 1,
    Mall = 2,
};
static_assert(sizeof(RollShopType) == 0x4, "RollShopType enum size mismatch");
} // namespace RPG::GameCore
