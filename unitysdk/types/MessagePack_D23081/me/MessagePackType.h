#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack {
namespace offsets {
struct MessagePackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7189u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessagePackType : ::System::Byte {
    Unknown = 0u,
    Integer = 1u,
    Nil = 2u,
    Boolean = 3u,
    Float = 4u,
    String = 5u,
    Binary = 6u,
    Array = 7u,
    Map = 8u,
    Extension = 9u,
};
static_assert(sizeof(MessagePackType) == 0x1, "MessagePackType enum size mismatch");
} // namespace MessagePack
