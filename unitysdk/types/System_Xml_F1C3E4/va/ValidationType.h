#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct ValidationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1830u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ValidationType : ::System::Int32 {
    None = 0,
    Auto = 1,
    DTD = 2,
    XDR = 3,
    Schema = 4,
};
static_assert(sizeof(ValidationType) == 0x4, "ValidationType enum size mismatch");
} // namespace System::Xml
