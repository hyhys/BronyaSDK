#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_LoadBufferBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_LOADBUFFERVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E98B0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_LoadBufferVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42242u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__splatMaps = 0x28u;
    static constexpr ::std::size_t kField__heightMap = 0x30u;
    static constexpr ::std::size_t kField__detailPrototypes = 0x38u;
    static constexpr ::std::size_t kField__terrainDataPath = 0x40u;
    static constexpr ::std::size_t kField__detailMaps = 0x48u;
    static constexpr ::std::size_t kField__splatLayers = 0x50u;
    static constexpr ::std::size_t kField__specifiedTerrainMaterialName = 0x58u;
    static constexpr ::std::size_t kField__terrainDataExportPath = 0x60u;
    static constexpr ::std::size_t kField__detailProperties = 0x68u;
    static constexpr ::std::size_t kField__scatterTrees = 0x70u;
    static constexpr ::std::size_t kField__tileIndex = 0x78u;
    static constexpr ::std::size_t kField__terrainSizeX = 0x7Cu;
    static constexpr ::std::size_t kField__heightMapWidth = 0x80u;
    static constexpr ::std::size_t kField__heightRange = 0x84u;
    static constexpr ::std::size_t kField__terrainSizeY = 0x88u;
    static constexpr ::std::size_t kField__position = 0x8Cu;
    static constexpr ::std::size_t kField__heightMapHeight = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E98B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_LoadBufferVolume_TypeDefinitionIndex = 42242u;
#pragma pack(push, 1)
class HEU_LoadBufferVolume : public ::HoudiniEngineUnity::HEU_LoadBufferBase {
public:
    ::Il2CppArray<::System::Single>* _splatMaps; // 0x28
    ::Il2CppArray<::System::Single>* _heightMap; // 0x30
    ::Il2CppList<::HoudiniEngineUnity::HEU_DetailPrototype*>* _detailPrototypes; // 0x38
    ::System::String* _terrainDataPath; // 0x40
    ::Il2CppList<::Il2CppArray<::System::Int32>*>* _detailMaps; // 0x48
    ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferVolumeLayer*>* _splatLayers; // 0x50
    ::System::String* _specifiedTerrainMaterialName; // 0x58
    ::System::String* _terrainDataExportPath; // 0x60
    ::HoudiniEngineUnity::HEU_DetailProperties* _detailProperties; // 0x68
    ::HoudiniEngineUnity::HEU_VolumeScatterTrees* _scatterTrees; // 0x70
    ::System::Int32 _tileIndex; // 0x78
    ::System::Single _terrainSizeX; // 0x7C
    ::System::Int32 _heightMapWidth; // 0x80
    ::System::Single _heightRange; // 0x84
    ::System::Single _terrainSizeY; // 0x88
    ::UnityEngine::Vector3 _position; // 0x8C
    ::System::Int32 _heightMapHeight; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOADBUFFERVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOADBUFFERVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_LoadBufferVolume) == 0xA0, "HEU_LoadBufferVolume size mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _splatMaps) == 0x28, "HEU_LoadBufferVolume._splatMaps offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _heightMap) == 0x30, "HEU_LoadBufferVolume._heightMap offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _detailPrototypes) == 0x38, "HEU_LoadBufferVolume._detailPrototypes offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _terrainDataPath) == 0x40, "HEU_LoadBufferVolume._terrainDataPath offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _detailMaps) == 0x48, "HEU_LoadBufferVolume._detailMaps offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _splatLayers) == 0x50, "HEU_LoadBufferVolume._splatLayers offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _specifiedTerrainMaterialName) == 0x58, "HEU_LoadBufferVolume._specifiedTerrainMaterialName offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _terrainDataExportPath) == 0x60, "HEU_LoadBufferVolume._terrainDataExportPath offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _detailProperties) == 0x68, "HEU_LoadBufferVolume._detailProperties offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _scatterTrees) == 0x70, "HEU_LoadBufferVolume._scatterTrees offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _tileIndex) == 0x78, "HEU_LoadBufferVolume._tileIndex offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _terrainSizeX) == 0x7C, "HEU_LoadBufferVolume._terrainSizeX offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _heightMapWidth) == 0x80, "HEU_LoadBufferVolume._heightMapWidth offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _heightRange) == 0x84, "HEU_LoadBufferVolume._heightRange offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _terrainSizeY) == 0x88, "HEU_LoadBufferVolume._terrainSizeY offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _position) == 0x8C, "HEU_LoadBufferVolume._position offset mismatch");
static_assert(offsetof(HEU_LoadBufferVolume, _heightMapHeight) == 0x98, "HEU_LoadBufferVolume._heightMapHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
