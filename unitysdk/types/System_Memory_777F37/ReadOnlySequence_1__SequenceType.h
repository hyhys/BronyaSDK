#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Buffers {
namespace offsets {
struct ReadOnlySequence_1__SequenceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5017u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class ReadOnlySequence_1__SequenceType : ::System::Int32 {
    MultiSegment = 0,
    Array = 1,
    MemoryManager = 2,
    String = 3,
    Empty = 4,
};
static_assert(sizeof(ReadOnlySequence_1__SequenceType) == 0x4, "ReadOnlySequence_1__SequenceType enum size mismatch");
} // namespace System::Buffers
