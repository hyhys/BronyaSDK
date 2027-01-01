#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Nerdbank::Streams {
namespace offsets {
struct Sequence_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7179u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_DefaultLengthFromArrayPool = 0x0u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Sequence_1_TypeDefinitionIndex = 7179u;
#pragma pack(push, 1)
class Sequence_1 : public ::Il2CppObject {
public:
    using SequenceSegment = ::Nerdbank::Streams::Sequence_1__SequenceSegment;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Nerdbank::Streams
