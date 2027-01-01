#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XsdDateTime__DateTimeTypeCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2235u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XsdDateTime__DateTimeTypeCode : ::System::Int32 {
    DateTime = 0,
    Time = 1,
    Date = 2,
    GYearMonth = 3,
    GYear = 4,
    GMonthDay = 5,
    GDay = 6,
    GMonth = 7,
    XdrDateTime = 8,
};
static_assert(sizeof(XsdDateTime__DateTimeTypeCode) == 0x4, "XsdDateTime__DateTimeTypeCode enum size mismatch");
} // namespace System::Xml::Schema
