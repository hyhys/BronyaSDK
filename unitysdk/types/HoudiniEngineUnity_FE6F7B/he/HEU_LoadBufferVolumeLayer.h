#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/hf/HFLayerType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_LOADBUFFERVOLUMELAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E9950)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_LoadBufferVolumeLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42243u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__maskTexturePath = 0x10u;
    static constexpr ::std::size_t kField__diffuseTexturePath = 0x18u;
    static constexpr ::std::size_t kField__normalTexturePath = 0x20u;
    static constexpr ::std::size_t kField__layerName = 0x28u;
    static constexpr ::std::size_t kField__normalizedHeights = 0x30u;
    static constexpr ::std::size_t kField__layerPath = 0x38u;
    static constexpr ::std::size_t kField__minHeight = 0x40u;
    static constexpr ::std::size_t kField__tileSize = 0x44u;
    static constexpr ::std::size_t kField__heightRange = 0x4Cu;
    static constexpr ::std::size_t kField__tileOffset = 0x50u;
    static constexpr ::std::size_t kField__uiExpanded = 0x58u;
    static constexpr ::std::size_t kField__hasLayerAttributes = 0x59u;
    static constexpr ::std::size_t kField__position = 0x5Cu;
    static constexpr ::std::size_t kField__strength = 0x68u;
    static constexpr ::std::size_t kField__maxHeight = 0x6Cu;
    static constexpr ::std::size_t kField__terrainSizeY = 0x70u;
    static constexpr ::std::size_t kField__minBounds = 0x74u;
    static constexpr ::std::size_t kField__heightMapHeight = 0x80u;
    static constexpr ::std::size_t kField__tile = 0x84u;
    static constexpr ::std::size_t kField__maxBounds = 0x88u;
    static constexpr ::std::size_t kField__metallic = 0x94u;
    static constexpr ::std::size_t kField__terrainSizeX = 0x98u;
    static constexpr ::std::size_t kField__partID = 0x9Cu;
    static constexpr ::std::size_t kField__specularColor = 0xA0u;
    static constexpr ::std::size_t kField__layerType = 0xB0u;
    static constexpr ::std::size_t kField__smoothness = 0xB4u;
    static constexpr ::std::size_t kField__heightMapWidth = 0xB8u;
    static constexpr ::std::size_t kField__center = 0xBCu;
    static constexpr ::std::size_t kField__normalScale = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E9950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_LoadBufferVolumeLayer_TypeDefinitionIndex = 42243u;
#pragma pack(push, 1)
class HEU_LoadBufferVolumeLayer : public ::Il2CppObject {
public:
    ::System::String* _maskTexturePath; // 0x10
    ::System::String* _diffuseTexturePath; // 0x18
    ::System::String* _normalTexturePath; // 0x20
    ::System::String* _layerName; // 0x28
    ::Il2CppArray<::System::Single>* _normalizedHeights; // 0x30
    ::System::String* _layerPath; // 0x38
    ::System::Single _minHeight; // 0x40
    ::UnityEngine::Vector2 _tileSize; // 0x44
    ::System::Single _heightRange; // 0x4C
    ::UnityEngine::Vector2 _tileOffset; // 0x50
    ::System::Boolean _uiExpanded; // 0x58
    ::System::Boolean _hasLayerAttributes; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::UnityEngine::Vector3 _position; // 0x5C
    ::System::Single _strength; // 0x68
    ::System::Single _maxHeight; // 0x6C
    ::System::Single _terrainSizeY; // 0x70
    ::UnityEngine::Vector3 _minBounds; // 0x74
    ::System::Int32 _heightMapHeight; // 0x80
    ::System::Int32 _tile; // 0x84
    ::UnityEngine::Vector3 _maxBounds; // 0x88
    ::System::Single _metallic; // 0x94
    ::System::Single _terrainSizeX; // 0x98
    ::System::Int32 _partID; // 0x9C
    ::UnityEngine::Color _specularColor; // 0xA0
    ::HoudiniEngineUnity::HFLayerType _layerType; // 0xB0
    ::System::Single _smoothness; // 0xB4
    ::System::Int32 _heightMapWidth; // 0xB8
    ::UnityEngine::Vector3 _center; // 0xBC
    ::System::Single _normalScale; // 0xC8
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOADBUFFERVOLUMELAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOADBUFFERVOLUMELAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_LoadBufferVolumeLayer) == 0xD0, "HEU_LoadBufferVolumeLayer size mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _maskTexturePath) == 0x10, "HEU_LoadBufferVolumeLayer._maskTexturePath offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _diffuseTexturePath) == 0x18, "HEU_LoadBufferVolumeLayer._diffuseTexturePath offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _normalTexturePath) == 0x20, "HEU_LoadBufferVolumeLayer._normalTexturePath offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _layerName) == 0x28, "HEU_LoadBufferVolumeLayer._layerName offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _normalizedHeights) == 0x30, "HEU_LoadBufferVolumeLayer._normalizedHeights offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _layerPath) == 0x38, "HEU_LoadBufferVolumeLayer._layerPath offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _minHeight) == 0x40, "HEU_LoadBufferVolumeLayer._minHeight offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _tileSize) == 0x44, "HEU_LoadBufferVolumeLayer._tileSize offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _heightRange) == 0x4C, "HEU_LoadBufferVolumeLayer._heightRange offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _tileOffset) == 0x50, "HEU_LoadBufferVolumeLayer._tileOffset offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _uiExpanded) == 0x58, "HEU_LoadBufferVolumeLayer._uiExpanded offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _hasLayerAttributes) == 0x59, "HEU_LoadBufferVolumeLayer._hasLayerAttributes offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _position) == 0x5C, "HEU_LoadBufferVolumeLayer._position offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _strength) == 0x68, "HEU_LoadBufferVolumeLayer._strength offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _maxHeight) == 0x6C, "HEU_LoadBufferVolumeLayer._maxHeight offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _terrainSizeY) == 0x70, "HEU_LoadBufferVolumeLayer._terrainSizeY offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _minBounds) == 0x74, "HEU_LoadBufferVolumeLayer._minBounds offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _heightMapHeight) == 0x80, "HEU_LoadBufferVolumeLayer._heightMapHeight offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _tile) == 0x84, "HEU_LoadBufferVolumeLayer._tile offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _maxBounds) == 0x88, "HEU_LoadBufferVolumeLayer._maxBounds offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _metallic) == 0x94, "HEU_LoadBufferVolumeLayer._metallic offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _terrainSizeX) == 0x98, "HEU_LoadBufferVolumeLayer._terrainSizeX offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _partID) == 0x9C, "HEU_LoadBufferVolumeLayer._partID offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _specularColor) == 0xA0, "HEU_LoadBufferVolumeLayer._specularColor offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _layerType) == 0xB0, "HEU_LoadBufferVolumeLayer._layerType offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _smoothness) == 0xB4, "HEU_LoadBufferVolumeLayer._smoothness offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _heightMapWidth) == 0xB8, "HEU_LoadBufferVolumeLayer._heightMapWidth offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _center) == 0xBC, "HEU_LoadBufferVolumeLayer._center offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolumeLayer, _normalScale) == 0xC8, "HEU_LoadBufferVolumeLayer._normalScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
