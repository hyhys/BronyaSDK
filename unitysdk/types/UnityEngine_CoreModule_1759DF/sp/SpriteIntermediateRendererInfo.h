#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

namespace UnityEngine::Experimental::U2D {
namespace offsets {
struct SpriteIntermediateRendererInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4948u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpriteID = 0x0u;
    static constexpr ::std::size_t kField_TextureID = 0x4u;
    static constexpr ::std::size_t kField_MaterialID = 0x8u;
    static constexpr ::std::size_t kField_Color = 0xCu;
    static constexpr ::std::size_t kField_Transform = 0x1Cu;
    static constexpr ::std::size_t kField_Bounds = 0x5Cu;
    static constexpr ::std::size_t kField_Layer = 0x74u;
    static constexpr ::std::size_t kField_SortingLayer = 0x78u;
    static constexpr ::std::size_t kField_SortingOrder = 0x7Cu;
    static constexpr ::std::size_t kField_SceneCullingMask = 0x80u;
    static constexpr ::std::size_t kField_IndexData = 0x88u;
    static constexpr ::std::size_t kField_VertexData = 0x90u;
    static constexpr ::std::size_t kField_IndexCount = 0x98u;
    static constexpr ::std::size_t kField_VertexCount = 0x9Cu;
    static constexpr ::std::size_t kField_ShaderChannelMask = 0xA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteIntermediateRendererInfo_TypeDefinitionIndex = 4948u;
#pragma pack(push, 1)
struct SpriteIntermediateRendererInfo {
    ::System::Int32 SpriteID; // 0x0
    ::System::Int32 TextureID; // 0x4
    ::System::Int32 MaterialID; // 0x8
    ::UnityEngine::Color Color; // 0xC
    ::UnityEngine::Matrix4x4 Transform; // 0x1C
    ::UnityEngine::Bounds Bounds; // 0x5C
    ::System::Int32 Layer; // 0x74
    ::System::Int32 SortingLayer; // 0x78
    ::System::Int32 SortingOrder; // 0x7C
    ::System::UInt64 SceneCullingMask; // 0x80
    ::System::IntPtr IndexData; // 0x88
    ::System::IntPtr VertexData; // 0x90
    ::System::Int32 IndexCount; // 0x98
    ::System::Int32 VertexCount; // 0x9C
    ::System::Int32 ShaderChannelMask; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteIntermediateRendererInfo) == 0xA8, "SpriteIntermediateRendererInfo size mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, SpriteID) == 0x0, "SpriteIntermediateRendererInfo.SpriteID offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, TextureID) == 0x4, "SpriteIntermediateRendererInfo.TextureID offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, MaterialID) == 0x8, "SpriteIntermediateRendererInfo.MaterialID offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, Color) == 0xC, "SpriteIntermediateRendererInfo.Color offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, Transform) == 0x1C, "SpriteIntermediateRendererInfo.Transform offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, Bounds) == 0x5C, "SpriteIntermediateRendererInfo.Bounds offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, Layer) == 0x74, "SpriteIntermediateRendererInfo.Layer offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, SortingLayer) == 0x78, "SpriteIntermediateRendererInfo.SortingLayer offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, SortingOrder) == 0x7C, "SpriteIntermediateRendererInfo.SortingOrder offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, SceneCullingMask) == 0x80, "SpriteIntermediateRendererInfo.SceneCullingMask offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, IndexData) == 0x88, "SpriteIntermediateRendererInfo.IndexData offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, VertexData) == 0x90, "SpriteIntermediateRendererInfo.VertexData offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, IndexCount) == 0x98, "SpriteIntermediateRendererInfo.IndexCount offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, VertexCount) == 0x9C, "SpriteIntermediateRendererInfo.VertexCount offset mismatch");
static_assert(offsetof(SpriteIntermediateRendererInfo, ShaderChannelMask) == 0xA0, "SpriteIntermediateRendererInfo.ShaderChannelMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::U2D
