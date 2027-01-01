#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableSortedSet_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6677u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_Empty = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImmutableSortedSet_1_TypeDefinitionIndex = 6677u;
#pragma pack(push, 1)
class ImmutableSortedSet_1 : public ::Il2CppObject {
public:
    using Builder = ::System::Collections::Immutable::ImmutableSortedSet_1__Builder;
    using Enumerator = ::System::Collections::Immutable::ImmutableSortedSet_1__Enumerator;
    using Node = ::System::Collections::Immutable::ImmutableSortedSet_1__Node;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Immutable
