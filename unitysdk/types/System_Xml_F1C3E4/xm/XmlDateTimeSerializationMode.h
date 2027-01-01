#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlDateTimeSerializationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1942u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlDateTimeSerializationMode : ::System::Int32 {
    Local = 0,
    Utc = 1,
    Unspecified = 2,
    RoundtripKind = 3,
};
static_assert(sizeof(XmlDateTimeSerializationMode) == 0x4, "XmlDateTimeSerializationMode enum size mismatch");
} // namespace System::Xml
