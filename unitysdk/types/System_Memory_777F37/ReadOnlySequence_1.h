#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Buffers {
namespace offsets {
struct ReadOnlySequence_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5015u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_Empty = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReadOnlySequence_1_TypeDefinitionIndex = 5015u;
#pragma pack(push, 1)
struct ReadOnlySequence_1 {
    using Enumerator = ::System::Buffers::ReadOnlySequence_1__Enumerator;
    using SequenceType = ::System::Buffers::ReadOnlySequence_1__SequenceType;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Buffers
