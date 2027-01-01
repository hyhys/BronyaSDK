#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StagePrefabInfoFeature_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25541u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StagePrefabInfoFeature : ::System::Int32 {
    MonoEffect = 0,
    CustomFading = 1,
    SceneMonoPlugin = 2,
    CanChangeIRIVolumeTransRuntime = 3,
    OnResetable = 4,
    TerrainObject = 5,
};
static_assert(sizeof(StagePrefabInfoFeature) == 0x4, "StagePrefabInfoFeature enum size mismatch");
} // namespace RPG::GameCore
