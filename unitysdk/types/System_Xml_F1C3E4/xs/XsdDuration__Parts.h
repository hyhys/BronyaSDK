#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XsdDuration__Parts_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2239u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XsdDuration__Parts : ::System::Int32 {
    HasNone = 0,
    HasYears = 1,
    HasMonths = 2,
    HasDays = 4,
    HasHours = 8,
    HasMinutes = 16,
    HasSeconds = 32,
};
static_assert(sizeof(XsdDuration__Parts) == 0x4, "XsdDuration__Parts enum size mismatch");
} // namespace System::Xml::Schema
