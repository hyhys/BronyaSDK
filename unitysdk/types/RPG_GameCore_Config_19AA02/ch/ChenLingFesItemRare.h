#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesItemRare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11444u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesItemRare : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    Rare = 2,
    Epic = 3,
};
static_assert(sizeof(ChenLingFesItemRare) == 0x4, "ChenLingFesItemRare enum size mismatch");
} // namespace RPG::GameCore
