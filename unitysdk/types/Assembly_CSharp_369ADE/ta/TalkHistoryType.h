#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TalkHistoryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71178u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TalkHistoryType : ::System::Int32 {
    None = 0,
    Simple = 1,
    Option = 2,
    Aside = 3,
    Item = 4,
    Read = 5,
};
static_assert(sizeof(TalkHistoryType) == 0x4, "TalkHistoryType enum size mismatch");
} // namespace RPG::Client
