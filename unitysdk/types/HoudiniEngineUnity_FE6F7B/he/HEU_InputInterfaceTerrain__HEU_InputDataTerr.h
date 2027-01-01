#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_Transform.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_InputData.h"

#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_HEU_INPUTDATATERRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8DED50)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputInterfaceTerrain__HEU_InputDataTerrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42285u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__terrain = 0x18u;
    static constexpr ::std::size_t kField__transform = 0x20u;
    static constexpr ::std::size_t kField__terrainData = 0x48u;
    static constexpr ::std::size_t kField__heightFieldName = 0x50u;
    static constexpr ::std::size_t kField__voxelSize = 0x58u;
    static constexpr ::std::size_t kField__heightScale = 0x5Cu;
    static constexpr ::std::size_t kField__numPointsY = 0x60u;
    static constexpr ::std::size_t kField__numPointsX = 0x64u;
    static constexpr ::std::size_t kField__heightNodeID = 0x68u;
    static constexpr ::std::size_t kField__parentNodeID = 0x6Cu;
    static constexpr ::std::size_t kField__maskNodeID = 0x70u;
    static constexpr ::std::size_t kField__heightfieldNodeID = 0x74u;
    static constexpr ::std::size_t kField__mergeNodeID = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8DED50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputInterfaceTerrain__HEU_InputDataTerrain_TypeDefinitionIndex = 42285u;
#pragma pack(push, 1)
class HEU_InputInterfaceTerrain__HEU_InputDataTerrain : public ::HoudiniEngineUnity::HEU_InputData {
public:
    ::UnityEngine::Terrain* _terrain; // 0x18
    ::HoudiniEngineUnity::HAPI_Transform _transform; // 0x20
    ::UnityEngine::TerrainData* _terrainData; // 0x48
    ::System::String* _heightFieldName; // 0x50
    ::System::Single _voxelSize; // 0x58
    ::System::Single _heightScale; // 0x5C
    ::System::Int32 _numPointsY; // 0x60
    ::System::Int32 _numPointsX; // 0x64
    ::System::Int32 _heightNodeID; // 0x68
    ::System::Int32 _parentNodeID; // 0x6C
    ::System::Int32 _maskNodeID; // 0x70
    ::System::Int32 _heightfieldNodeID; // 0x74
    ::System::Int32 _mergeNodeID; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8DED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_HEU_INPUTDATATERRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_HEU_INPUTDATATERRAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain) == 0x80, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain size mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _terrain) == 0x18, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._terrain offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _transform) == 0x20, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._transform offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _terrainData) == 0x48, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._terrainData offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _heightFieldName) == 0x50, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._heightFieldName offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _voxelSize) == 0x58, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._voxelSize offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _heightScale) == 0x5C, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._heightScale offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _numPointsY) == 0x60, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._numPointsY offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _numPointsX) == 0x64, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._numPointsX offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _heightNodeID) == 0x68, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._heightNodeID offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _parentNodeID) == 0x6C, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._parentNodeID offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _maskNodeID) == 0x70, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._maskNodeID offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _heightfieldNodeID) == 0x74, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._heightfieldNodeID offset mismatch");
static_assert(offsetof(HEU_InputInterfaceTerrain__HEU_InputDataTerrain, _mergeNodeID) == 0x78, "HEU_InputInterfaceTerrain__HEU_InputDataTerrain._mergeNodeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
