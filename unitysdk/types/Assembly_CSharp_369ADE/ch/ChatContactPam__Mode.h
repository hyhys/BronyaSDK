#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChatContactPam__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65838u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChatContactPam__Mode : ::System::Int32 {
    Helper = 0,
    Questioner = 1,
};
static_assert(sizeof(ChatContactPam__Mode) == 0x4, "ChatContactPam__Mode enum size mismatch");
} // namespace RPG::Client
