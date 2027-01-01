#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct ExceptionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1941u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExceptionType : ::System::Int32 {
    ArgumentException = 0,
    XmlException = 1,
};
static_assert(sizeof(ExceptionType) == 0x4, "ExceptionType enum size mismatch");
} // namespace System::Xml
