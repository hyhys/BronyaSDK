#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MessageLinkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14991u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessageLinkType : ::System::Int32 {
    None = 0,
    Exit = 1,
};
static_assert(sizeof(MessageLinkType) == 0x4, "MessageLinkType enum size mismatch");
} // namespace RPG::GameCore
