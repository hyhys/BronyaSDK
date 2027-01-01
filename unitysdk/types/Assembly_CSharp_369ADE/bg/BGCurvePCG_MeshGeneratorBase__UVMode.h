#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_MeshGeneratorBase__UVMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54247u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCurvePCG_MeshGeneratorBase__UVMode : ::System::Int32 {
    None = 0,
    GlobalUV = 1,
    LocalUV = 2,
};
static_assert(sizeof(BGCurvePCG_MeshGeneratorBase__UVMode) == 0x4, "BGCurvePCG_MeshGeneratorBase__UVMode enum size mismatch");
} // namespace RPG::Editor
