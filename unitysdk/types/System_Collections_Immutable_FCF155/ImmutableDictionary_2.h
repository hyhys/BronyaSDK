#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableDictionary_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6642u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_Empty = 0x0u;
    static constexpr ::std::uint32_t kStatic_s_FreezeBucketAction = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImmutableDictionary_2_TypeDefinitionIndex = 6642u;
#pragma pack(push, 1)
class ImmutableDictionary_2 : public ::Il2CppObject {
public:
    using Builder = ::System::Collections::Immutable::ImmutableDictionary_2__Builder;
    using Comparers = ::System::Collections::Immutable::ImmutableDictionary_2__Comparers;
    using Enumerator = ::System::Collections::Immutable::ImmutableDictionary_2__Enumerator;
    using HashBucket = ::System::Collections::Immutable::ImmutableDictionary_2__HashBucket;
    using MutationInput = ::System::Collections::Immutable::ImmutableDictionary_2__MutationInput;
    using MutationResult = ::System::Collections::Immutable::ImmutableDictionary_2__MutationResult;
    using KeyCollisionBehavior = ::System::Collections::Immutable::ImmutableDictionary_2__KeyCollisionBehavior;
    using OperationResult = ::System::Collections::Immutable::ImmutableDictionary_2__OperationResult;
    using u_u_c = ::System::Collections::Immutable::ImmutableDictionary_2__u_u_c;
    using _get_Keys_d_u_25 = ::System::Collections::Immutable::ImmutableDictionary_2___get_Keys_d_u_25;
    using _get_Values_d_u_27 = ::System::Collections::Immutable::ImmutableDictionary_2___get_Values_d_u_27;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Immutable
