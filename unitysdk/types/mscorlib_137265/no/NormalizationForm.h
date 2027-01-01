#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Text {
namespace offsets {
struct NormalizationForm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 515u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NormalizationForm : ::System::Int32 {
    FormC = 1,
    FormD = 2,
    FormKC = 5,
    FormKD = 6,
};
static_assert(sizeof(NormalizationForm) == 0x4, "NormalizationForm enum size mismatch");
} // namespace System::Text
