#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MessageShowInUIType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69201u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessageShowInUIType : ::System::Int32 {
    All = 0,
    Normal = 1,
    Hacked = 2,
};
static_assert(sizeof(MessageShowInUIType) == 0x4, "MessageShowInUIType enum size mismatch");
} // namespace RPG::Client
