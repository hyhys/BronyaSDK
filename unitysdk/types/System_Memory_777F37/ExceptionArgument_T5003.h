#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct ExceptionArgument_T5003_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5003u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExceptionArgument_T5003 : ::System::Int32 {
    length = 0,
    start = 1,
    minimumBufferSize = 2,
    elementIndex = 3,
    comparable = 4,
    comparer = 5,
    destination = 6,
    offset = 7,
    startSegment = 8,
    endSegment = 9,
    startIndex = 10,
    endIndex = 11,
    array = 12,
    culture = 13,
    manager = 14,
};
static_assert(sizeof(ExceptionArgument_T5003) == 0x4, "ExceptionArgument_T5003 enum size mismatch");
} // namespace System
