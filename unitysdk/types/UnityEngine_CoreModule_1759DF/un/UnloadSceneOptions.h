#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::SceneManagement {
namespace offsets {
struct UnloadSceneOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4514u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnloadSceneOptions : ::System::Int32 {
    None = 0,
    UnloadAllEmbeddedSceneObjects = 1,
};
static_assert(sizeof(UnloadSceneOptions) == 0x4, "UnloadSceneOptions enum size mismatch");
} // namespace UnityEngine::SceneManagement
