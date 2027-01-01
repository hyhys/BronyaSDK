#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIPartialBlur__UnitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76437u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIPartialBlur__UnitType : ::System::Int32 {
    Percent = 0,
    Pixel = 1,
};
static_assert(sizeof(UIPartialBlur__UnitType) == 0x4, "UIPartialBlur__UnitType enum size mismatch");
} // namespace RPG::Client
