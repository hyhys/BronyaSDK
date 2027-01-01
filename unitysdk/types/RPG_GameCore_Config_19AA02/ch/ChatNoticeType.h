#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChatNoticeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13438u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChatNoticeType : ::System::Int32 {
    None = 0,
    MatchThreeInvite = 1,
};
static_assert(sizeof(ChatNoticeType) == 0x4, "ChatNoticeType enum size mismatch");
} // namespace RPG::GameCore
