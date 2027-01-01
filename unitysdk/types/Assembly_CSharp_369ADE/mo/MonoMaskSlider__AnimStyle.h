#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoMaskSlider__AnimStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75879u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoMaskSlider__AnimStyle : ::System::Int32 {
    FullSpreadThenLoop = 0,
    CustomControl = 1,
};
static_assert(sizeof(MonoMaskSlider__AnimStyle) == 0x4, "MonoMaskSlider__AnimStyle enum size mismatch");
} // namespace RPG::Client
