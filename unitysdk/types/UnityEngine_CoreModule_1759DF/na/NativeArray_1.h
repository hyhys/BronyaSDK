#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Collections {
namespace offsets {
struct NativeArray_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3988u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeArray_1_TypeDefinitionIndex = 3988u;
#pragma pack(push, 1)
struct NativeArray_1 {
    using Enumerator = ::Unity::Collections::NativeArray_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Unity::Collections
