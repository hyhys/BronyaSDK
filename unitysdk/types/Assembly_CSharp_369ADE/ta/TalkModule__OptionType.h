#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TalkModule__OptionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71183u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TalkModule__OptionType : ::System::Int32 {
    Defalut = 0,
    Rogue = 1,
    TarotBook = 2,
    LINews = 3,
    FullScreen = 4,
};
static_assert(sizeof(TalkModule__OptionType) == 0x4, "TalkModule__OptionType enum size mismatch");
} // namespace RPG::Client
