#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XsdDuration__DurationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2240u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XsdDuration__DurationType : ::System::Int32 {
    Duration = 0,
    YearMonthDuration = 1,
    DayTimeDuration = 2,
};
static_assert(sizeof(XsdDuration__DurationType) == 0x4, "XsdDuration__DurationType enum size mismatch");
} // namespace System::Xml::Schema
