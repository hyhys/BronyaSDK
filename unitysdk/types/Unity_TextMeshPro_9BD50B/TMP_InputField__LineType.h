#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_InputField__LineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46500u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TMP_InputField__LineType : ::System::Int32 {
    SingleLine = 0,
    MultiLineSubmit = 1,
    MultiLineNewline = 2,
};
static_assert(sizeof(TMP_InputField__LineType) == 0x4, "TMP_InputField__LineType enum size mismatch");
} // namespace TMPro
