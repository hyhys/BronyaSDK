#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MessageSpecialChangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14977u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessageSpecialChangeType : ::System::Int32 {
    None = 0,
    Flash = 1,
    HackIn = 2,
    HackOut = 3,
};
static_assert(sizeof(MessageSpecialChangeType) == 0x4, "MessageSpecialChangeType enum size mismatch");
} // namespace RPG::GameCore
