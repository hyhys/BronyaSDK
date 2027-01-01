#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XsdDateTimeFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2233u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XsdDateTimeFlags : ::System::Int32 {
    DateTime = 1,
    Time = 2,
    Date = 4,
    GYearMonth = 8,
    GYear = 16,
    GMonthDay = 32,
    GDay = 64,
    GMonth = 128,
    XdrDateTimeNoTz = 256,
    XdrDateTime = 512,
    XdrTimeNoTz = 1024,
    AllXsd = 255,
};
static_assert(sizeof(XsdDateTimeFlags) == 0x4, "XsdDateTimeFlags enum size mismatch");
} // namespace System::Xml::Schema
