#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChatContactPam__ChatState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65840u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChatContactPam__ChatState : ::System::Int32 {
    Chatting = 0,
    WaitingForGreeting = 1,
    WaitingForResponse = 2,
    WaitingForSuggestions = 3,
    WaitingForGreetingSuggestions = 4,
};
static_assert(sizeof(ChatContactPam__ChatState) == 0x4, "ChatContactPam__ChatState enum size mismatch");
} // namespace RPG::Client
