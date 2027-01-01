#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneLinearDeformData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneQuadDeformData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TAMonoBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4C1F10)
#define RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_LHACFLLKJDM_OFFSET UNITYSDK_OFFSET(0xF4C1AE0)
#define RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_KLMKMMBOCKD_OFFSET UNITYSDK_OFFSET(0xF4C1B70)
#define RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_LOKCLFMHCJM_OFFSET UNITYSDK_OFFSET(0xF4C1C20)
#define RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_JFKOJHNPMPF_OFFSET UNITYSDK_OFFSET(0xF4C1CD0)
#define RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_GETDEFORMDATA_OFFSET UNITYSDK_OFFSET(0xF4BDBE0)
#define RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_SETDEFORMDATA_OFFSET UNITYSDK_OFFSET(0xF4C1D80)
#define RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_GETLINEARDEFORMDATA_OFFSET UNITYSDK_OFFSET(0xF4BDC70)
#define RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_SETLINEARDEFORMDATA_OFFSET UNITYSDK_OFFSET(0xF4C1E20)

namespace RPG::Client {
namespace offsets {
struct Scene_InstanceArrayElementDataMonoBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74045u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MeshId = 0x18u;
    static constexpr ::std::size_t kField_MaterialId = 0x1Cu;
    static constexpr ::std::size_t kField_SubMeshIndex = 0x20u;
    static constexpr ::std::size_t kField_StableId = 0x28u;
    static constexpr ::std::size_t kField_UseAtlas = 0x30u;
    static constexpr ::std::size_t kField_AtlasID = 0x34u;
    static constexpr ::std::size_t kField_ModuleSize = 0x38u;
    static constexpr ::std::size_t kField_LeftTopOffsetZ = 0x44u;
    static constexpr ::std::size_t kField_RightTopOffsetZ = 0x48u;
    static constexpr ::std::size_t kField_RightTopOffsetX = 0x4Cu;
    static constexpr ::std::size_t kField_RightTopOffsetY = 0x50u;
    static constexpr ::std::size_t kField_VertexOffsetXZ1 = 0x54u;
    static constexpr ::std::size_t kField_VertexOffsetXZ2 = 0x58u;
    static constexpr ::std::size_t kField_VertexOffsetYZ1 = 0x5Cu;
    static constexpr ::std::size_t kField_VertexOffsetYZ2 = 0x60u;
    static constexpr ::std::size_t kField_VertexOffsetXY1 = 0x64u;
    static constexpr ::std::size_t kField_VertexOffsetYX1 = 0x68u;
    static constexpr ::std::size_t kField_VertexOffsetZY2 = 0x6Cu;
    static constexpr ::std::size_t kField_UVOffset = 0x70u;
    static constexpr ::std::size_t kField_IfForceUpNormal = 0x74u;
    static constexpr ::std::size_t kField_MainUVScale = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4C1F10u;
    static constexpr ::std::uintptr_t kRva_LHACFLLKJDM = 0xF4C1AE0u;
    static constexpr ::std::uintptr_t kRva_KLMKMMBOCKD = 0xF4C1B70u;
    static constexpr ::std::uintptr_t kRva_LOKCLFMHCJM = 0xF4C1C20u;
    static constexpr ::std::uintptr_t kRva_JFKOJHNPMPF = 0xF4C1CD0u;
    static constexpr ::std::uintptr_t kRva_GetDeformData = 0xF4BDBE0u;
    static constexpr ::std::uintptr_t kRva_SetDeformData = 0xF4C1D80u;
    static constexpr ::std::uintptr_t kRva_GetLinearDeformData = 0xF4BDC70u;
    static constexpr ::std::uintptr_t kRva_SetLinearDeformData = 0xF4C1E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scene_InstanceArrayElementDataMonoBase_TypeDefinitionIndex = 74045u;
#pragma pack(push, 1)
class Scene_InstanceArrayElementDataMonoBase : public ::RPG::Client::TAMonoBase {
public:
    ::System::Int32 MeshId; // 0x18
    ::System::Int32 MaterialId; // 0x1C
    ::System::Int32 SubMeshIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* StableId; // 0x28
    ::System::Boolean UseAtlas; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 AtlasID; // 0x34
    ::UnityEngine::Vector3 ModuleSize; // 0x38
    ::System::Single LeftTopOffsetZ; // 0x44
    ::System::Single RightTopOffsetZ; // 0x48
    ::System::Single RightTopOffsetX; // 0x4C
    ::System::Single RightTopOffsetY; // 0x50
    ::System::Single VertexOffsetXZ1; // 0x54
    ::System::Single VertexOffsetXZ2; // 0x58
    ::System::Single VertexOffsetYZ1; // 0x5C
    ::System::Single VertexOffsetYZ2; // 0x60
    ::System::Single VertexOffsetXY1; // 0x64
    ::System::Single VertexOffsetYX1; // 0x68
    ::System::Single VertexOffsetZY2; // 0x6C
    ::System::Single UVOffset; // 0x70
    ::System::Boolean IfForceUpNormal; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single MainUVScale; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4C1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHACFLLKJDM = ::RPG::Client::DeformSourceMode (*)(void*, const ::MethodInfo*);
    struct Hook_LHACFLLKJDM { static constexpr ::std::uintptr_t rva = 0xF4C1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHACFLLKJDM"; using Fn = Fn_LHACFLLKJDM; };
    ::RPG::Client::DeformSourceMode LHACFLLKJDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_LHACFLLKJDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DeformSourceMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_LHACFLLKJDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLMKMMBOCKD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KLMKMMBOCKD { static constexpr ::std::uintptr_t rva = 0xF4C1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLMKMMBOCKD"; using Fn = Fn_KLMKMMBOCKD; };
    ::System::Boolean KLMKMMBOCKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_KLMKMMBOCKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_KLMKMMBOCKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOKCLFMHCJM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LOKCLFMHCJM { static constexpr ::std::uintptr_t rva = 0xF4C1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKCLFMHCJM"; using Fn = Fn_LOKCLFMHCJM; };
    ::System::Boolean LOKCLFMHCJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_LOKCLFMHCJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_LOKCLFMHCJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFKOJHNPMPF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFKOJHNPMPF { static constexpr ::std::uintptr_t rva = 0xF4C1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFKOJHNPMPF"; using Fn = Fn_JFKOJHNPMPF; };
    ::System::Boolean JFKOJHNPMPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_JFKOJHNPMPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_JFKOJHNPMPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDeformData = ::RPG::Client::SceneQuadDeformData (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeformData { static constexpr ::std::uintptr_t rva = 0xF4BDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeformData"; using Fn = Fn_GetDeformData; };
    ::RPG::Client::SceneQuadDeformData GetDeformData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_GETDEFORMDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SceneQuadDeformData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_GETDEFORMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDeformData = ::System::Void (*)(void*, ::RPG::Client::SceneQuadDeformData, const ::MethodInfo*);
    struct Hook_SetDeformData { static constexpr ::std::uintptr_t rva = 0xF4C1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDeformData"; using Fn = Fn_SetDeformData; };
    ::System::Void SetDeformData(::RPG::Client::SceneQuadDeformData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_SETDEFORMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SceneQuadDeformData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_SETDEFORMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLinearDeformData = ::RPG::Client::SceneLinearDeformData (*)(void*, const ::MethodInfo*);
    struct Hook_GetLinearDeformData { static constexpr ::std::uintptr_t rva = 0xF4BDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLinearDeformData"; using Fn = Fn_GetLinearDeformData; };
    ::RPG::Client::SceneLinearDeformData GetLinearDeformData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_GETLINEARDEFORMDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SceneLinearDeformData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_GETLINEARDEFORMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLinearDeformData = ::System::Void (*)(void*, ::RPG::Client::SceneLinearDeformData, const ::MethodInfo*);
    struct Hook_SetLinearDeformData { static constexpr ::std::uintptr_t rva = 0xF4C1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLinearDeformData"; using Fn = Fn_SetLinearDeformData; };
    ::System::Void SetLinearDeformData(::RPG::Client::SceneLinearDeformData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_SETLINEARDEFORMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SceneLinearDeformData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYELEMENTDATAMONOBASE_SETLINEARDEFORMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scene_InstanceArrayElementDataMonoBase) == 0x80, "Scene_InstanceArrayElementDataMonoBase size mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, MeshId) == 0x18, "Scene_InstanceArrayElementDataMonoBase.MeshId offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, MaterialId) == 0x1C, "Scene_InstanceArrayElementDataMonoBase.MaterialId offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, SubMeshIndex) == 0x20, "Scene_InstanceArrayElementDataMonoBase.SubMeshIndex offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, StableId) == 0x28, "Scene_InstanceArrayElementDataMonoBase.StableId offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, UseAtlas) == 0x30, "Scene_InstanceArrayElementDataMonoBase.UseAtlas offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, AtlasID) == 0x34, "Scene_InstanceArrayElementDataMonoBase.AtlasID offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, ModuleSize) == 0x38, "Scene_InstanceArrayElementDataMonoBase.ModuleSize offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, LeftTopOffsetZ) == 0x44, "Scene_InstanceArrayElementDataMonoBase.LeftTopOffsetZ offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, RightTopOffsetZ) == 0x48, "Scene_InstanceArrayElementDataMonoBase.RightTopOffsetZ offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, RightTopOffsetX) == 0x4C, "Scene_InstanceArrayElementDataMonoBase.RightTopOffsetX offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, RightTopOffsetY) == 0x50, "Scene_InstanceArrayElementDataMonoBase.RightTopOffsetY offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, VertexOffsetXZ1) == 0x54, "Scene_InstanceArrayElementDataMonoBase.VertexOffsetXZ1 offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, VertexOffsetXZ2) == 0x58, "Scene_InstanceArrayElementDataMonoBase.VertexOffsetXZ2 offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, VertexOffsetYZ1) == 0x5C, "Scene_InstanceArrayElementDataMonoBase.VertexOffsetYZ1 offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, VertexOffsetYZ2) == 0x60, "Scene_InstanceArrayElementDataMonoBase.VertexOffsetYZ2 offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, VertexOffsetXY1) == 0x64, "Scene_InstanceArrayElementDataMonoBase.VertexOffsetXY1 offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, VertexOffsetYX1) == 0x68, "Scene_InstanceArrayElementDataMonoBase.VertexOffsetYX1 offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, VertexOffsetZY2) == 0x6C, "Scene_InstanceArrayElementDataMonoBase.VertexOffsetZY2 offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, UVOffset) == 0x70, "Scene_InstanceArrayElementDataMonoBase.UVOffset offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, IfForceUpNormal) == 0x74, "Scene_InstanceArrayElementDataMonoBase.IfForceUpNormal offset mismatch");
static_assert(offsetof(Scene_InstanceArrayElementDataMonoBase, MainUVScale) == 0x78, "Scene_InstanceArrayElementDataMonoBase.MainUVScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
