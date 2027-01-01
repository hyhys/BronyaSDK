#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPTerrainLayerGroup.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPTerrainPalette__GroupInfoData.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPTerrainPalette__LayerInfoData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CUSTOMRP_CRPTERRAINPALETTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC19160)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_VALIDATEGROUPS_OFFSET UNITYSDK_OFFSET(0x1EC177D0)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_CREATENEWGROUP_OFFSET UNITYSDK_OFFSET(0x1EC17830)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_PACK4BYTES_OFFSET UNITYSDK_OFFSET(0x1EC17B90)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_UNIQUELAYERS_OFFSET UNITYSDK_OFFSET(0x1EC17BB0)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_SET_UNIQUELAYERS_OFFSET UNITYSDK_OFFSET(0x1EC17BC0)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_GETLAYERID_OFFSET UNITYSDK_OFFSET(0x1EC17BD0)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_SETLAYERID_OFFSET UNITYSDK_OFFSET(0x1EC17C90)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEUNIQUELAYERS_OFFSET UNITYSDK_OFFSET(0x1EC17D30)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEGROUPINFOBUFFER_OFFSET UNITYSDK_OFFSET(0x1EC18230)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_PACKUNORM10A2_OFFSET UNITYSDK_OFFSET(0x1EC18420)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_PACKUNORM10A2_OFFSET_2 UNITYSDK_OFFSET(0x1EC18440)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATELAYERINFOBUFFER_OFFSET UNITYSDK_OFFSET(0x1EC184B0)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_CREATEORUPDATETEXTUREARRAY_OFFSET UNITYSDK_OFFSET(0x1EC18560)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATETEXTUREARRAYS_OFFSET UNITYSDK_OFFSET(0x1EC18D30)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_GROUPINFOBUFFER_OFFSET UNITYSDK_OFFSET(0x1EC171E0)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_DEBUGCOLORBUFFER_OFFSET UNITYSDK_OFFSET(0x1EC172A0)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_LAYERINFOBUFFER_OFFSET UNITYSDK_OFFSET(0x1EC17210)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_DIFFUSETEXTUREARRAY_OFFSET UNITYSDK_OFFSET(0x1EC17240)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_NORMALTEXTUREARRAY_OFFSET UNITYSDK_OFFSET(0x1EC17270)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_CACHEDMASTERLIMIT_OFFSET UNITYSDK_OFFSET(0x1EC18F20)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_SET_CACHEDMASTERLIMIT_OFFSET UNITYSDK_OFFSET(0x1EC18F30)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_BUFFERVERSION_OFFSET UNITYSDK_OFFSET(0x1EC18F40)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_SET_BUFFERVERSION_OFFSET UNITYSDK_OFFSET(0x1EC18F50)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEBUFFERS_OFFSET UNITYSDK_OFFSET(0x1EC16200)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC18F60)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_RELEASEBUFFERS_OFFSET UNITYSDK_OFFSET(0x1EC18F70)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEGROUPINFOBUFFER_B_17_0_OFFSET UNITYSDK_OFFSET(0x1EC19210)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEGROUPINFOBUFFER_B_17_1_OFFSET UNITYSDK_OFFSET(0x1EC19510)
#define RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATELAYERINFOBUFFER_B_20_0_OFFSET UNITYSDK_OFFSET(0x1EC19520)

namespace RPG::CustomRP {
namespace offsets {
struct CRPTerrainPalette_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39313u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultLayer = 0x18u;
    static constexpr ::std::size_t kField_groups = 0x20u;
    static constexpr ::std::size_t kField__uniqueLayers_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_uniqueLayerIds = 0x30u;
    static constexpr ::std::size_t kField_nullLayerId = 0x38u;
    static constexpr ::std::size_t kField_groupInfoBuffer = 0x40u;
    static constexpr ::std::size_t kField_debugColorBuffer = 0x48u;
    static constexpr ::std::size_t kField_layerInfoBuffer = 0x50u;
    static constexpr ::std::size_t kField_diffuseTextureArray = 0x58u;
    static constexpr ::std::size_t kField_normalTextureArray = 0x60u;
    static constexpr ::std::size_t kField__cachedMasterLimit_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField__bufferVersion_k_u_BackingField = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC19160u;
    static constexpr ::std::uintptr_t kRva_ValidateGroups = 0x1EC177D0u;
    static constexpr ::std::uintptr_t kRva_CreateNewGroup = 0x1EC17830u;
    static constexpr ::std::uintptr_t kRva_Pack4Bytes = 0x1EC17B90u;
    static constexpr ::std::uintptr_t kRva_get_uniqueLayers = 0x1EC17BB0u;
    static constexpr ::std::uintptr_t kRva_set_uniqueLayers = 0x1EC17BC0u;
    static constexpr ::std::uintptr_t kRva_GetLayerId = 0x1EC17BD0u;
    static constexpr ::std::uintptr_t kRva_SetLayerId = 0x1EC17C90u;
    static constexpr ::std::uintptr_t kRva_UpdateUniqueLayers = 0x1EC17D30u;
    static constexpr ::std::uintptr_t kRva_UpdateGroupInfoBuffer = 0x1EC18230u;
    static constexpr ::std::uintptr_t kRva_PackUNorm10A2 = 0x1EC18420u;
    static constexpr ::std::uintptr_t kRva_PackUNorm10A2_2 = 0x1EC18440u;
    static constexpr ::std::uintptr_t kRva_UpdateLayerInfoBuffer = 0x1EC184B0u;
    static constexpr ::std::uintptr_t kRva_CreateOrUpdateTextureArray = 0x1EC18560u;
    static constexpr ::std::uintptr_t kRva_UpdateTextureArrays = 0x1EC18D30u;
    static constexpr ::std::uintptr_t kRva_get_GroupInfoBuffer = 0x1EC171E0u;
    static constexpr ::std::uintptr_t kRva_get_DebugColorBuffer = 0x1EC172A0u;
    static constexpr ::std::uintptr_t kRva_get_LayerInfoBuffer = 0x1EC17210u;
    static constexpr ::std::uintptr_t kRva_get_DiffuseTextureArray = 0x1EC17240u;
    static constexpr ::std::uintptr_t kRva_get_NormalTextureArray = 0x1EC17270u;
    static constexpr ::std::uintptr_t kRva_get_cachedMasterLimit = 0x1EC18F20u;
    static constexpr ::std::uintptr_t kRva_set_cachedMasterLimit = 0x1EC18F30u;
    static constexpr ::std::uintptr_t kRva_get_bufferVersion = 0x1EC18F40u;
    static constexpr ::std::uintptr_t kRva_set_bufferVersion = 0x1EC18F50u;
    static constexpr ::std::uintptr_t kRva_UpdateBuffers = 0x1EC16200u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC18F60u;
    static constexpr ::std::uintptr_t kRva_ReleaseBuffers = 0x1EC18F70u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGroupInfoBuffer_b_u_17_0 = 0x1EC19210u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGroupInfoBuffer_b_u_17_1 = 0x1EC19510u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLayerInfoBuffer_b_u_20_0 = 0x1EC19520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPTerrainPalette_TypeDefinitionIndex = 39313u;
#pragma pack(push, 1)
class CRPTerrainPalette : public ::UnityEngine::ScriptableObject {
public:
    using GroupInfoData = ::RPG::CustomRP::CRPTerrainPalette__GroupInfoData;
    using LayerInfoData = ::RPG::CustomRP::CRPTerrainPalette__LayerInfoData;
    ::RPG::CustomRP::CRPTerrainLayer* defaultLayer; // 0x18
    ::Il2CppList<::RPG::CustomRP::CRPTerrainLayerGroup>* groups; // 0x20
    ::Il2CppArray<::RPG::CustomRP::CRPTerrainLayer*>* _uniqueLayers_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::RPG::CustomRP::CRPTerrainLayer*, ::System::Int32>* uniqueLayerIds; // 0x30
    ::System::Int32 nullLayerId; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::ComputeBuffer* groupInfoBuffer; // 0x40
    ::UnityEngine::ComputeBuffer* debugColorBuffer; // 0x48
    ::UnityEngine::ComputeBuffer* layerInfoBuffer; // 0x50
    ::UnityEngine::Texture2DArray* diffuseTextureArray; // 0x58
    ::UnityEngine::Texture2DArray* normalTextureArray; // 0x60
    ::System::Int32 _cachedMasterLimit_k_u_BackingField; // 0x68
    ::System::Int32 _bufferVersion_k_u_BackingField; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC19160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateGroups = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::CustomRP::CRPTerrainLayerGroup>*, ::System::String**, const ::MethodInfo*);
    struct Hook_ValidateGroups { static constexpr ::std::uintptr_t rva = 0x1EC177D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateGroups"; using Fn = Fn_ValidateGroups; };
    ::System::Boolean ValidateGroups(::Il2CppList<::RPG::CustomRP::CRPTerrainLayerGroup>* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_VALIDATEGROUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::CustomRP::CRPTerrainLayerGroup>*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_VALIDATEGROUPS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateNewGroup = ::RPG::CustomRP::CRPTerrainLayerGroup (*)(void*, const ::MethodInfo*);
    struct Hook_CreateNewGroup { static constexpr ::std::uintptr_t rva = 0x1EC17830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewGroup"; using Fn = Fn_CreateNewGroup; };
    ::RPG::CustomRP::CRPTerrainLayerGroup CreateNewGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_CREATENEWGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CRPTerrainLayerGroup (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_CREATENEWGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Pack4Bytes = ::System::UInt32 (*)(void*, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_Pack4Bytes { static constexpr ::std::uintptr_t rva = 0x1EC17B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pack4Bytes"; using Fn = Fn_Pack4Bytes; };
    ::System::UInt32 Pack4Bytes(::System::Byte a1, ::System::Byte a2, ::System::Byte a3, ::System::Byte a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_PACK4BYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_PACK4BYTES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_uniqueLayers = ::Il2CppArray<::RPG::CustomRP::CRPTerrainLayer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uniqueLayers { static constexpr ::std::uintptr_t rva = 0x1EC17BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uniqueLayers"; using Fn = Fn_get_uniqueLayers; };
    ::Il2CppArray<::RPG::CustomRP::CRPTerrainLayer*>* get_uniqueLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_UNIQUELAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::CustomRP::CRPTerrainLayer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_UNIQUELAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uniqueLayers = ::System::Void (*)(void*, ::Il2CppArray<::RPG::CustomRP::CRPTerrainLayer*>*, const ::MethodInfo*);
    struct Hook_set_uniqueLayers { static constexpr ::std::uintptr_t rva = 0x1EC17BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uniqueLayers"; using Fn = Fn_set_uniqueLayers; };
    ::System::Void set_uniqueLayers(::Il2CppArray<::RPG::CustomRP::CRPTerrainLayer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_SET_UNIQUELAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::CustomRP::CRPTerrainLayer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_SET_UNIQUELAYERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayerId = ::System::Int32 (*)(void*, ::RPG::CustomRP::CRPTerrainLayer*, const ::MethodInfo*);
    struct Hook_GetLayerId { static constexpr ::std::uintptr_t rva = 0x1EC17BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerId"; using Fn = Fn_GetLayerId; };
    ::System::Int32 GetLayerId(::RPG::CustomRP::CRPTerrainLayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_GETLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::CustomRP::CRPTerrainLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_GETLAYERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLayerId = ::System::Void (*)(void*, ::RPG::CustomRP::CRPTerrainLayer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLayerId { static constexpr ::std::uintptr_t rva = 0x1EC17C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerId"; using Fn = Fn_SetLayerId; };
    ::System::Void SetLayerId(::RPG::CustomRP::CRPTerrainLayer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_SETLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPTerrainLayer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_SETLAYERID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateUniqueLayers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateUniqueLayers { static constexpr ::std::uintptr_t rva = 0x1EC17D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUniqueLayers"; using Fn = Fn_UpdateUniqueLayers; };
    ::System::Void UpdateUniqueLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEUNIQUELAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEUNIQUELAYERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGroupInfoBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGroupInfoBuffer { static constexpr ::std::uintptr_t rva = 0x1EC18230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGroupInfoBuffer"; using Fn = Fn_UpdateGroupInfoBuffer; };
    ::System::Void UpdateGroupInfoBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEGROUPINFOBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEGROUPINFOBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PackUNorm10A2 = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PackUNorm10A2 { static constexpr ::std::uintptr_t rva = 0x1EC18420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackUNorm10A2"; using Fn = Fn_PackUNorm10A2; };
    ::System::UInt32 PackUNorm10A2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_PACKUNORM10A2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_PACKUNORM10A2_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PackUNorm10A2_2 = ::System::UInt32 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PackUNorm10A2_2 { static constexpr ::std::uintptr_t rva = 0x1EC18440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackUNorm10A2"; using Fn = Fn_PackUNorm10A2_2; };
    ::System::UInt32 PackUNorm10A2_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_PACKUNORM10A2_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_PACKUNORM10A2_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateLayerInfoBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLayerInfoBuffer { static constexpr ::std::uintptr_t rva = 0x1EC184B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLayerInfoBuffer"; using Fn = Fn_UpdateLayerInfoBuffer; };
    ::System::Void UpdateLayerInfoBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATELAYERINFOBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATELAYERINFOBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateOrUpdateTextureArray = ::UnityEngine::Texture2DArray* (*)(void*, ::UnityEngine::Texture2DArray*, ::System::String*, ::Il2CppArray<::UnityEngine::Texture2D*>*, const ::MethodInfo*);
    struct Hook_CreateOrUpdateTextureArray { static constexpr ::std::uintptr_t rva = 0x1EC18560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOrUpdateTextureArray"; using Fn = Fn_CreateOrUpdateTextureArray; };
    ::UnityEngine::Texture2DArray* CreateOrUpdateTextureArray(::UnityEngine::Texture2DArray* a1, ::System::String* a2, ::Il2CppArray<::UnityEngine::Texture2D*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_CREATEORUPDATETEXTUREARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2DArray* (*)(void*, ::UnityEngine::Texture2DArray*, ::System::String*, ::Il2CppArray<::UnityEngine::Texture2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_CREATEORUPDATETEXTUREARRAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateTextureArrays = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTextureArrays { static constexpr ::std::uintptr_t rva = 0x1EC18D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTextureArrays"; using Fn = Fn_UpdateTextureArrays; };
    ::System::Void UpdateTextureArrays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATETEXTUREARRAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATETEXTUREARRAYS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupInfoBuffer = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupInfoBuffer { static constexpr ::std::uintptr_t rva = 0x1EC171E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupInfoBuffer"; using Fn = Fn_get_GroupInfoBuffer; };
    ::UnityEngine::ComputeBuffer* get_GroupInfoBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_GROUPINFOBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_GROUPINFOBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DebugColorBuffer = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugColorBuffer { static constexpr ::std::uintptr_t rva = 0x1EC172A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugColorBuffer"; using Fn = Fn_get_DebugColorBuffer; };
    ::UnityEngine::ComputeBuffer* get_DebugColorBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_DEBUGCOLORBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_DEBUGCOLORBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayerInfoBuffer = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerInfoBuffer { static constexpr ::std::uintptr_t rva = 0x1EC17210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerInfoBuffer"; using Fn = Fn_get_LayerInfoBuffer; };
    ::UnityEngine::ComputeBuffer* get_LayerInfoBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_LAYERINFOBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_LAYERINFOBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiffuseTextureArray = ::UnityEngine::Texture2DArray* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiffuseTextureArray { static constexpr ::std::uintptr_t rva = 0x1EC17240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiffuseTextureArray"; using Fn = Fn_get_DiffuseTextureArray; };
    ::UnityEngine::Texture2DArray* get_DiffuseTextureArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_DIFFUSETEXTUREARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2DArray* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_DIFFUSETEXTUREARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalTextureArray = ::UnityEngine::Texture2DArray* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalTextureArray { static constexpr ::std::uintptr_t rva = 0x1EC17270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalTextureArray"; using Fn = Fn_get_NormalTextureArray; };
    ::UnityEngine::Texture2DArray* get_NormalTextureArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_NORMALTEXTUREARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2DArray* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_NORMALTEXTUREARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cachedMasterLimit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cachedMasterLimit { static constexpr ::std::uintptr_t rva = 0x1EC18F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cachedMasterLimit"; using Fn = Fn_get_cachedMasterLimit; };
    ::System::Int32 get_cachedMasterLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_CACHEDMASTERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_CACHEDMASTERLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cachedMasterLimit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_cachedMasterLimit { static constexpr ::std::uintptr_t rva = 0x1EC18F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cachedMasterLimit"; using Fn = Fn_set_cachedMasterLimit; };
    ::System::Void set_cachedMasterLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_SET_CACHEDMASTERLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_SET_CACHEDMASTERLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bufferVersion = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_bufferVersion { static constexpr ::std::uintptr_t rva = 0x1EC18F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bufferVersion"; using Fn = Fn_get_bufferVersion; };
    ::System::Int32 get_bufferVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_BUFFERVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_GET_BUFFERVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bufferVersion = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_bufferVersion { static constexpr ::std::uintptr_t rva = 0x1EC18F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bufferVersion"; using Fn = Fn_set_bufferVersion; };
    ::System::Void set_bufferVersion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_SET_BUFFERVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_SET_BUFFERVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateBuffers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateBuffers { static constexpr ::std::uintptr_t rva = 0x1EC16200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBuffers"; using Fn = Fn_UpdateBuffers; };
    ::System::Void UpdateBuffers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEBUFFERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC18F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseBuffers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseBuffers { static constexpr ::std::uintptr_t rva = 0x1EC18F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseBuffers"; using Fn = Fn_ReleaseBuffers; };
    ::System::Void ReleaseBuffers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_RELEASEBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_RELEASEBUFFERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateGroupInfoBuffer_b_u_17_0 = ::RPG::CustomRP::CRPTerrainPalette__GroupInfoData (*)(void*, ::RPG::CustomRP::CRPTerrainLayerGroup, const ::MethodInfo*);
    struct Hook_m_UpdateGroupInfoBuffer_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1EC19210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateGroupInfoBuffer>b__17_0"; using Fn = Fn_m_UpdateGroupInfoBuffer_b_u_17_0; };
    ::RPG::CustomRP::CRPTerrainPalette__GroupInfoData m_UpdateGroupInfoBuffer_b_u_17_0(::RPG::CustomRP::CRPTerrainLayerGroup a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEGROUPINFOBUFFER_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CRPTerrainPalette__GroupInfoData (*)(void*, ::RPG::CustomRP::CRPTerrainLayerGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEGROUPINFOBUFFER_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateGroupInfoBuffer_b_u_17_1 = ::System::UInt32 (*)(void*, ::RPG::CustomRP::CRPTerrainLayerGroup, const ::MethodInfo*);
    struct Hook_m_UpdateGroupInfoBuffer_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0x1EC19510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateGroupInfoBuffer>b__17_1"; using Fn = Fn_m_UpdateGroupInfoBuffer_b_u_17_1; };
    ::System::UInt32 m_UpdateGroupInfoBuffer_b_u_17_1(::RPG::CustomRP::CRPTerrainLayerGroup a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEGROUPINFOBUFFER_B_17_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::CustomRP::CRPTerrainLayerGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATEGROUPINFOBUFFER_B_17_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateLayerInfoBuffer_b_u_20_0 = ::RPG::CustomRP::CRPTerrainPalette__LayerInfoData (*)(void*, ::RPG::CustomRP::CRPTerrainLayer*, const ::MethodInfo*);
    struct Hook_m_UpdateLayerInfoBuffer_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1EC19520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateLayerInfoBuffer>b__20_0"; using Fn = Fn_m_UpdateLayerInfoBuffer_b_u_20_0; };
    ::RPG::CustomRP::CRPTerrainPalette__LayerInfoData m_UpdateLayerInfoBuffer_b_u_20_0(::RPG::CustomRP::CRPTerrainLayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATELAYERINFOBUFFER_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CRPTerrainPalette__LayerInfoData (*)(void*, ::RPG::CustomRP::CRPTerrainLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINPALETTE_UPDATELAYERINFOBUFFER_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPTerrainPalette) == 0x70, "CRPTerrainPalette size mismatch");
static_assert(offsetof(CRPTerrainPalette, defaultLayer) == 0x18, "CRPTerrainPalette.defaultLayer offset mismatch");
static_assert(offsetof(CRPTerrainPalette, groups) == 0x20, "CRPTerrainPalette.groups offset mismatch");
static_assert(offsetof(CRPTerrainPalette, _uniqueLayers_k_u_BackingField) == 0x28, "CRPTerrainPalette._uniqueLayers_k_u_BackingField offset mismatch");
static_assert(offsetof(CRPTerrainPalette, uniqueLayerIds) == 0x30, "CRPTerrainPalette.uniqueLayerIds offset mismatch");
static_assert(offsetof(CRPTerrainPalette, nullLayerId) == 0x38, "CRPTerrainPalette.nullLayerId offset mismatch");
static_assert(offsetof(CRPTerrainPalette, groupInfoBuffer) == 0x40, "CRPTerrainPalette.groupInfoBuffer offset mismatch");
static_assert(offsetof(CRPTerrainPalette, debugColorBuffer) == 0x48, "CRPTerrainPalette.debugColorBuffer offset mismatch");
static_assert(offsetof(CRPTerrainPalette, layerInfoBuffer) == 0x50, "CRPTerrainPalette.layerInfoBuffer offset mismatch");
static_assert(offsetof(CRPTerrainPalette, diffuseTextureArray) == 0x58, "CRPTerrainPalette.diffuseTextureArray offset mismatch");
static_assert(offsetof(CRPTerrainPalette, normalTextureArray) == 0x60, "CRPTerrainPalette.normalTextureArray offset mismatch");
static_assert(offsetof(CRPTerrainPalette, _cachedMasterLimit_k_u_BackingField) == 0x68, "CRPTerrainPalette._cachedMasterLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(CRPTerrainPalette, _bufferVersion_k_u_BackingField) == 0x6C, "CRPTerrainPalette._bufferVersion_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
