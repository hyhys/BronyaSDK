#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct RPGDepthOfField__DepthOfFieldDebugMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39391u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RPGDepthOfField__DepthOfFieldDebugMethod : ::System::Int32 {
    Off = 0,
    VisualizeFocus = 1,
    VisualizeCoC = 2,
};
static_assert(sizeof(RPGDepthOfField__DepthOfFieldDebugMethod) == 0x4, "RPGDepthOfField__DepthOfFieldDebugMethod enum size mismatch");
} // namespace RPG::CustomRP
