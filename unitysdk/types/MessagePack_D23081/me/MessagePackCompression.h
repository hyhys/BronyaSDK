#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack {
namespace offsets {
struct MessagePackCompression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7191u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessagePackCompression : ::System::Int32 {
    None = 0,
    Lz4Block = 1,
    Lz4BlockArray = 2,
};
static_assert(sizeof(MessagePackCompression) == 0x4, "MessagePackCompression enum size mismatch");
} // namespace MessagePack
