#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters {
namespace offsets {
struct FormatterTypeStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1140u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FormatterTypeStyle : ::System::Int32 {
    TypesWhenNeeded = 0,
    TypesAlways = 1,
    XsdString = 2,
};
static_assert(sizeof(FormatterTypeStyle) == 0x4, "FormatterTypeStyle enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters
