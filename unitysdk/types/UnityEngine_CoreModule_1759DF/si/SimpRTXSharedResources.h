#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXSharedResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4909u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SDFAtlas = 0x0u;
    static constexpr ::std::size_t kField_SurfaceCardInfo = 0x8u;
    static constexpr ::std::size_t kField_SurfaceCardAtlas = 0x10u;
    static constexpr ::std::size_t kField_MaxCardsPerDirection = 0x18u;
    static constexpr ::std::size_t kField_CardBoundsExpand = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXSharedResources_TypeDefinitionIndex = 4909u;
#pragma pack(push, 1)
struct SimpRTXSharedResources {
    ::UnityEngine::Texture* SDFAtlas; // 0x0
    ::UnityEngine::Texture* SurfaceCardInfo; // 0x8
    ::UnityEngine::Texture* SurfaceCardAtlas; // 0x10
    ::System::Int32 MaxCardsPerDirection; // 0x18
    ::System::Single CardBoundsExpand; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXSharedResources) == 0x20, "SimpRTXSharedResources size mismatch");
static_assert(offsetof(SimpRTXSharedResources, SDFAtlas) == 0x0, "SimpRTXSharedResources.SDFAtlas offset mismatch");
static_assert(offsetof(SimpRTXSharedResources, SurfaceCardInfo) == 0x8, "SimpRTXSharedResources.SurfaceCardInfo offset mismatch");
static_assert(offsetof(SimpRTXSharedResources, SurfaceCardAtlas) == 0x10, "SimpRTXSharedResources.SurfaceCardAtlas offset mismatch");
static_assert(offsetof(SimpRTXSharedResources, MaxCardsPerDirection) == 0x18, "SimpRTXSharedResources.MaxCardsPerDirection offset mismatch");
static_assert(offsetof(SimpRTXSharedResources, CardBoundsExpand) == 0x1C, "SimpRTXSharedResources.CardBoundsExpand offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
