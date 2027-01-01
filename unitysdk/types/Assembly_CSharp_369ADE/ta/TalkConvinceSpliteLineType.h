#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TalkConvinceSpliteLineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63218u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TalkConvinceSpliteLineType : ::System::Int32 {
    WhiteWeak = 0,
    WhiteMedium = 1,
    WhiteStrong = 2,
    RedWeak = 3,
    RedMedium = 4,
    RedStrong = 5,
};
static_assert(sizeof(TalkConvinceSpliteLineType) == 0x4, "TalkConvinceSpliteLineType enum size mismatch");
} // namespace RPG::Client
