#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ReflectionProbeClearFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4720u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflectionProbeClearFlags : ::System::Int32 {
    Skybox = 1,
    SolidColor = 2,
};
static_assert(sizeof(ReflectionProbeClearFlags) == 0x4, "ReflectionProbeClearFlags enum size mismatch");
} // namespace UnityEngine::Rendering
