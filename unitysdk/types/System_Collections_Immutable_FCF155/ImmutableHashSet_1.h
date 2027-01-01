#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableHashSet_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6621u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_Empty = 0x0u;
    static constexpr ::std::uint32_t kStatic_s_FreezeBucketAction = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImmutableHashSet_1_TypeDefinitionIndex = 6621u;
#pragma pack(push, 1)
class ImmutableHashSet_1 : public ::Il2CppObject {
public:
    using HashBucketByValueEqualityComparer = ::System::Collections::Immutable::ImmutableHashSet_1__HashBucketByValueEqualityComparer;
    using HashBucketByRefEqualityComparer = ::System::Collections::Immutable::ImmutableHashSet_1__HashBucketByRefEqualityComparer;
    using Builder = ::System::Collections::Immutable::ImmutableHashSet_1__Builder;
    using Enumerator = ::System::Collections::Immutable::ImmutableHashSet_1__Enumerator;
    using OperationResult = ::System::Collections::Immutable::ImmutableHashSet_1__OperationResult;
    using HashBucket = ::System::Collections::Immutable::ImmutableHashSet_1__HashBucket;
    using MutationInput = ::System::Collections::Immutable::ImmutableHashSet_1__MutationInput;
    using CountType = ::System::Collections::Immutable::ImmutableHashSet_1__CountType;
    using MutationResult = ::System::Collections::Immutable::ImmutableHashSet_1__MutationResult;
    using NodeEnumerable = ::System::Collections::Immutable::ImmutableHashSet_1__NodeEnumerable;
    using u_u_c = ::System::Collections::Immutable::ImmutableHashSet_1__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Immutable
