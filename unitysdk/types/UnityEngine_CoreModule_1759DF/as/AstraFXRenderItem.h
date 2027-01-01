#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AstraFXRenderItem__Type.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/me/MeshTopology.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowCastingMode.h"

namespace UnityEngine {
namespace offsets {
struct AstraFXRenderItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4093u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_mesh = 0x8u;
    static constexpr ::std::size_t kField_submeshIndex = 0x10u;
    static constexpr ::std::size_t kField_material = 0x18u;
    static constexpr ::std::size_t kField_instanceCount = 0x20u;
    static constexpr ::std::size_t kField_castShadows = 0x24u;
    static constexpr ::std::size_t kField_receiveShadows = 0x28u;
    static constexpr ::std::size_t kField_layer = 0x2Cu;
    static constexpr ::std::size_t kField_renderingLayerMask = 0x30u;
    static constexpr ::std::size_t kField_indirectArgumentBufferName = 0x38u;
    static constexpr ::std::size_t kField_argsOffset = 0x40u;
    static constexpr ::std::size_t kField_topology = 0x44u;
    static constexpr ::std::size_t kField_vertexOrIndexCount = 0x48u;
    static constexpr ::std::size_t kField_indexBufferName = 0x50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXRenderItem_TypeDefinitionIndex = 4093u;
#pragma pack(push, 1)
struct AstraFXRenderItem {
    using Type = ::UnityEngine::AstraFXRenderItem__Type;
    ::UnityEngine::AstraFXRenderItem__Type type; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::Mesh* mesh; // 0x8
    ::System::Int32 submeshIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::Material* material; // 0x18
    ::System::Int32 instanceCount; // 0x20
    ::UnityEngine::Rendering::ShadowCastingMode castShadows; // 0x24
    ::System::Boolean receiveShadows; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 layer; // 0x2C
    ::System::UInt32 renderingLayerMask; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* indirectArgumentBufferName; // 0x38
    ::System::Int32 argsOffset; // 0x40
    ::UnityEngine::MeshTopology topology; // 0x44
    ::System::Int32 vertexOrIndexCount; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* indexBufferName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXRenderItem) == 0x58, "AstraFXRenderItem size mismatch");
static_assert(offsetof(AstraFXRenderItem, type) == 0x0, "AstraFXRenderItem.type offset mismatch");
static_assert(offsetof(AstraFXRenderItem, mesh) == 0x8, "AstraFXRenderItem.mesh offset mismatch");
static_assert(offsetof(AstraFXRenderItem, submeshIndex) == 0x10, "AstraFXRenderItem.submeshIndex offset mismatch");
static_assert(offsetof(AstraFXRenderItem, material) == 0x18, "AstraFXRenderItem.material offset mismatch");
static_assert(offsetof(AstraFXRenderItem, instanceCount) == 0x20, "AstraFXRenderItem.instanceCount offset mismatch");
static_assert(offsetof(AstraFXRenderItem, castShadows) == 0x24, "AstraFXRenderItem.castShadows offset mismatch");
static_assert(offsetof(AstraFXRenderItem, receiveShadows) == 0x28, "AstraFXRenderItem.receiveShadows offset mismatch");
static_assert(offsetof(AstraFXRenderItem, layer) == 0x2C, "AstraFXRenderItem.layer offset mismatch");
static_assert(offsetof(AstraFXRenderItem, renderingLayerMask) == 0x30, "AstraFXRenderItem.renderingLayerMask offset mismatch");
static_assert(offsetof(AstraFXRenderItem, indirectArgumentBufferName) == 0x38, "AstraFXRenderItem.indirectArgumentBufferName offset mismatch");
static_assert(offsetof(AstraFXRenderItem, argsOffset) == 0x40, "AstraFXRenderItem.argsOffset offset mismatch");
static_assert(offsetof(AstraFXRenderItem, topology) == 0x44, "AstraFXRenderItem.topology offset mismatch");
static_assert(offsetof(AstraFXRenderItem, vertexOrIndexCount) == 0x48, "AstraFXRenderItem.vertexOrIndexCount offset mismatch");
static_assert(offsetof(AstraFXRenderItem, indexBufferName) == 0x50, "AstraFXRenderItem.indexBufferName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
