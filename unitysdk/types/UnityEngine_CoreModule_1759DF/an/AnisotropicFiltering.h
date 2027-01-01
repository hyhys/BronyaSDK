#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnisotropicFiltering_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4164u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnisotropicFiltering : ::System::Int32 {
    Disable = 0,
    Enable = 1,
    ForceEnable = 2,
};
static_assert(sizeof(AnisotropicFiltering) == 0x4, "AnisotropicFiltering enum size mismatch");
} // namespace UnityEngine
