#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf::Reflection {
namespace offsets {
struct MethodOptions__Types__IdempotencyLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5526u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MethodOptions__Types__IdempotencyLevel : ::System::Int32 {
    IdempotencyUnknown = 0,
    NoSideEffects = 1,
    Idempotent = 2,
};
static_assert(sizeof(MethodOptions__Types__IdempotencyLevel) == 0x4, "MethodOptions__Types__IdempotencyLevel enum size mismatch");
} // namespace Google::Protobuf::Reflection
