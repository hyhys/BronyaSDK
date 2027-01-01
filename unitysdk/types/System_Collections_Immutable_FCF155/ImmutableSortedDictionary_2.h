#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableSortedDictionary_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6671u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_Empty = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImmutableSortedDictionary_2_TypeDefinitionIndex = 6671u;
#pragma pack(push, 1)
class ImmutableSortedDictionary_2 : public ::Il2CppObject {
public:
    using Builder = ::System::Collections::Immutable::ImmutableSortedDictionary_2__Builder;
    using Enumerator = ::System::Collections::Immutable::ImmutableSortedDictionary_2__Enumerator;
    using Node = ::System::Collections::Immutable::ImmutableSortedDictionary_2__Node;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Immutable
