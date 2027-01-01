#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TalkConvinceTalkingSide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63219u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TalkConvinceTalkingSide : ::System::Int32 {
    Init = 0,
    Left = 1,
    Right = 2,
    VoiceOver = 3,
};
static_assert(sizeof(TalkConvinceTalkingSide) == 0x4, "TalkConvinceTalkingSide enum size mismatch");
} // namespace RPG::Client
