#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Text {
namespace offsets {
struct NormalizationCheck_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 512u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NormalizationCheck : ::System::Int32 {
    Yes = 0,
    No = 1,
    Maybe = 2,
};
static_assert(sizeof(NormalizationCheck) == 0x4, "NormalizationCheck enum size mismatch");
} // namespace System::Text
