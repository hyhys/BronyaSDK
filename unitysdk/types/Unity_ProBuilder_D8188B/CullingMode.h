#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct CullingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46300u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CullingMode : ::System::Int32 {
    None = 0,
    Back = 1,
    Front = 2,
    FrontBack = 3,
};
static_assert(sizeof(CullingMode) == 0x4, "CullingMode enum size mismatch");
} // namespace UnityEngine::ProBuilder
