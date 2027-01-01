#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableHashSet_1__HashBucket_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6627u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImmutableHashSet_1__HashBucket_TypeDefinitionIndex = 6627u;
#pragma pack(push, 1)
struct ImmutableHashSet_1__HashBucket {
    using Enumerator = ::System::Collections::Immutable::ImmutableHashSet_1__HashBucket__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Immutable
