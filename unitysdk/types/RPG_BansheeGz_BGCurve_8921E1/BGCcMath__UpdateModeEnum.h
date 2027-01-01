#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcMath__UpdateModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37632u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCcMath__UpdateModeEnum : ::System::Int32 {
    Always = 0,
    AabbVisible = 1,
    RendererVisible = 2,
};
static_assert(sizeof(BGCcMath__UpdateModeEnum) == 0x4, "BGCcMath__UpdateModeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
