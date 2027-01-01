#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3::Internal {
namespace offsets {
struct RingBufferSpan_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10466u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RingBufferSpan_1_TypeDefinitionIndex = 10466u;
#pragma pack(push, 1)
struct RingBufferSpan_1 {
    using Enumerator = ::R3::Internal::RingBufferSpan_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3::Internal
