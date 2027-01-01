#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_InputField__InputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46498u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TMP_InputField__InputType : ::System::Int32 {
    Standard = 0,
    AutoCorrect = 1,
    Password = 2,
};
static_assert(sizeof(TMP_InputField__InputType) == 0x4, "TMP_InputField__InputType enum size mismatch");
} // namespace TMPro
