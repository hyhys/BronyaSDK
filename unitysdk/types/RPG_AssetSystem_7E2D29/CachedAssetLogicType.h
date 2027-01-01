#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CachedAssetLogicType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43026u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CachedAssetLogicType : ::System::Int32 {
    NotCache = 0,
    Prefab = 1,
    CharacterPrefab = 2,
    ScenePrefab = 3,
    EffectPrefab = 4,
    UIPrefab = 5,
    Mesh = 6,
    Material = 7,
    Animation = 8,
    Texture = 9,
    Sprite = 10,
    Text = 11,
    ScriptableObject = 12,
    NavMesh = 13,
};
static_assert(sizeof(CachedAssetLogicType) == 0x4, "CachedAssetLogicType enum size mismatch");
} // namespace RPG::Client
