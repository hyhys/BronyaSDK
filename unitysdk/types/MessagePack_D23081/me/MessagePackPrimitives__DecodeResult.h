#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack {
namespace offsets {
struct MessagePackPrimitives__DecodeResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7197u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessagePackPrimitives__DecodeResult : ::System::Int32 {
    Success = 0,
    TokenMismatch = 1,
    EmptyBuffer = 2,
    InsufficientBuffer = 3,
};
static_assert(sizeof(MessagePackPrimitives__DecodeResult) == 0x4, "MessagePackPrimitives__DecodeResult enum size mismatch");
} // namespace MessagePack
