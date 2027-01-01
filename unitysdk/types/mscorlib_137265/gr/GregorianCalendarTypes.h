#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct GregorianCalendarTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 752u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GregorianCalendarTypes : ::System::Int32 {
    Localized = 1,
    USEnglish = 2,
    MiddleEastFrench = 9,
    Arabic = 10,
    TransliteratedEnglish = 11,
    TransliteratedFrench = 12,
};
static_assert(sizeof(GregorianCalendarTypes) == 0x4, "GregorianCalendarTypes enum size mismatch");
} // namespace System::Globalization
