#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TarotBookPageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25742u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TarotBookPageType : ::System::Int32 {
    Invalid = 0,
    Main = 1,
    Close = 2,
    Open = 3,
    Booklet = 4,
    Sign = 5,
    Delete = 6,
};
static_assert(sizeof(TarotBookPageType) == 0x4, "TarotBookPageType enum size mismatch");
} // namespace RPG::GameCore
