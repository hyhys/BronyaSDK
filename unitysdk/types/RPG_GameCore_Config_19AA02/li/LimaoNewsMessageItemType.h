#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsMessageItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14470u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsMessageItemType : ::System::Int32 {
    None = 0,
    Text = 1,
    Image = 2,
    Sticker = 3,
};
static_assert(sizeof(LimaoNewsMessageItemType) == 0x4, "LimaoNewsMessageItemType enum size mismatch");
} // namespace RPG::GameCore
