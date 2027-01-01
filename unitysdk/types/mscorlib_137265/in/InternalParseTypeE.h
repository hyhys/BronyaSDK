#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct InternalParseTypeE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1170u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InternalParseTypeE : ::System::Int32 {
    Empty = 0,
    SerializedStreamHeader = 1,
    Object = 2,
    Member = 3,
    ObjectEnd = 4,
    MemberEnd = 5,
    Headers = 6,
    HeadersEnd = 7,
    SerializedStreamHeaderEnd = 8,
    Envelope = 9,
    EnvelopeEnd = 10,
    Body = 11,
    BodyEnd = 12,
};
static_assert(sizeof(InternalParseTypeE) == 0x4, "InternalParseTypeE enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
