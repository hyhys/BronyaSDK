#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PerformanceTools {
namespace offsets {
struct CpuProfileModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77412u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CpuProfileModule : ::System::Int32 {
    None = 0,
    GameLogic = 1,
    Rendering = 2,
    Animation = 4,
    VFX = 8,
    UI = 16,
    Physics = 32,
    Optimization = 64,
    Normal = 63,
    All = 127,
};
static_assert(sizeof(CpuProfileModule) == 0x4, "CpuProfileModule enum size mismatch");
} // namespace RPG::Client::PerformanceTools
