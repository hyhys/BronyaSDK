#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters {
namespace offsets {
struct FormatterAssemblyStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1141u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FormatterAssemblyStyle : ::System::Int32 {
    Simple = 0,
    Full = 1,
};
static_assert(sizeof(FormatterAssemblyStyle) == 0x4, "FormatterAssemblyStyle enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters
