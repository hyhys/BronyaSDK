#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct ArraySegment_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 196u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArraySegment_1_TypeDefinitionIndex = 196u;
#pragma pack(push, 1)
struct ArraySegment_1 {
    using ArraySegmentEnumerator = ::System::ArraySegment_1__ArraySegmentEnumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System
