#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct RPGDepthOfField__CoCMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39390u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RPGDepthOfField__CoCMethod : ::System::Int32 {
    RegionCoc = 0,
    PhysicsCoc = 1,
};
static_assert(sizeof(RPGDepthOfField__CoCMethod) == 0x4, "RPGDepthOfField__CoCMethod enum size mismatch");
} // namespace RPG::CustomRP
