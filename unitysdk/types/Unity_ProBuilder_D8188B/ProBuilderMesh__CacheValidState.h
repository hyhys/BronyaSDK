#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ProBuilderMesh__CacheValidState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46308u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProBuilderMesh__CacheValidState : ::System::Byte {
    SharedVertex = 1u,
    SharedTexture = 2u,
};
static_assert(sizeof(ProBuilderMesh__CacheValidState) == 0x1, "ProBuilderMesh__CacheValidState enum size mismatch");
} // namespace UnityEngine::ProBuilder
