#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct RPGDepthOfField__DOFMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39388u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RPGDepthOfField__DOFMethod : ::System::Int32 {
    Default = 0,
    Hexagon = 1,
    Circle = 2,
};
static_assert(sizeof(RPGDepthOfField__DOFMethod) == 0x4, "RPGDepthOfField__DOFMethod enum size mismatch");
} // namespace RPG::CustomRP
