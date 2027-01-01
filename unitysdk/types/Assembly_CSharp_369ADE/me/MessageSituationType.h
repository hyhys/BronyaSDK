#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MessageSituationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69550u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessageSituationType : ::System::Int32 {
    None = 0,
    Notice = 1,
    Main = 2,
    Act = 3,
};
static_assert(sizeof(MessageSituationType) == 0x4, "MessageSituationType enum size mismatch");
} // namespace RPG::Client
