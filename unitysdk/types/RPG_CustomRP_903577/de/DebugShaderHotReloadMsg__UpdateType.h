#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct DebugShaderHotReloadMsg__UpdateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39337u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebugShaderHotReloadMsg__UpdateType : ::System::Int32 {
    Shader = 0,
    Compute = 1,
};
static_assert(sizeof(DebugShaderHotReloadMsg__UpdateType) == 0x4, "DebugShaderHotReloadMsg__UpdateType enum size mismatch");
} // namespace RPG::CustomRP
