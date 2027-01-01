#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Serialization {
namespace offsets {
struct SerializationFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2014u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SerializationFormat : ::System::Int32 {
    Encoded = 0,
    Literal = 1,
};
static_assert(sizeof(SerializationFormat) == 0x4, "SerializationFormat enum size mismatch");
} // namespace System::Xml::Serialization
