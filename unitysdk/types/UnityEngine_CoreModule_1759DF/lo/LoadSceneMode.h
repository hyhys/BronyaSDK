#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::SceneManagement {
namespace offsets {
struct LoadSceneMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4511u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadSceneMode : ::System::Int32 {
    Single = 0,
    Additive = 1,
};
static_assert(sizeof(LoadSceneMode) == 0x4, "LoadSceneMode enum size mismatch");
} // namespace UnityEngine::SceneManagement
