#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ReflectionRenderPass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39222u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflectionRenderPass : ::System::Int32 {
    GBuffer = 0,
    Forward = 1,
};
static_assert(sizeof(ReflectionRenderPass) == 0x4, "ReflectionRenderPass enum size mismatch");
} // namespace RPG::CustomRP
