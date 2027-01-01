#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace JetBrains::Annotations {
namespace offsets {
struct ImplicitUseTargetFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4012u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ImplicitUseTargetFlags : ::System::Int32 {
    Default = 1,
    Itself = 1,
    Members = 2,
    WithMembers = 3,
};
static_assert(sizeof(ImplicitUseTargetFlags) == 0x4, "ImplicitUseTargetFlags enum size mismatch");
} // namespace JetBrains::Annotations
