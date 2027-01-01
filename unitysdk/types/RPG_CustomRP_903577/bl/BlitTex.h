#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct BlitTex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39483u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlitTex : ::System::Int32 {
    None = -100,
    MainTex = -200,
    v_BlitTex = -300,
};
static_assert(sizeof(BlitTex) == 0x4, "BlitTex enum size mismatch");
} // namespace RPG::CustomRP
