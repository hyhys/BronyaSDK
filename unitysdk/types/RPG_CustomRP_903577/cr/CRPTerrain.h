#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPTerrainDebugVizMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_TerrainModule_AF9881/TerrainAdditionalComponent.h"

#define RPG_CUSTOMRP_CRPTERRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC17370)
#define RPG_CUSTOMRP_CRPTERRAIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC173A0)
#define RPG_CUSTOMRP_CRPTERRAIN_GET_BLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x1EC15B40)
#define RPG_CUSTOMRP_CRPTERRAIN_GETBLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x1EC15B60)
#define RPG_CUSTOMRP_CRPTERRAIN_GETACTIVELAYERS_OFFSET UNITYSDK_OFFSET(0x1EC15B80)
#define RPG_CUSTOMRP_CRPTERRAIN_PALETTENOTASSIGNED_OFFSET UNITYSDK_OFFSET(0x1EC15F80)
#define RPG_CUSTOMRP_CRPTERRAIN_GETGROUPSELECTIONDROPDOWNITEMS_OFFSET UNITYSDK_OFFSET(0x1EC15FA0)
#define RPG_CUSTOMRP_CRPTERRAIN_GET_SELECTEDGROUPCOLOR_OFFSET UNITYSDK_OFFSET(0x1EC16020)
#define RPG_CUSTOMRP_CRPTERRAIN_SET_SELECTEDGROUPCOLOR_OFFSET UNITYSDK_OFFSET(0x1EC160A0)
#define RPG_CUSTOMRP_CRPTERRAIN_GET_GROUPIDS_OFFSET UNITYSDK_OFFSET(0x1EC16800)
#define RPG_CUSTOMRP_CRPTERRAIN_GET_GROUPIDMAP_OFFSET UNITYSDK_OFFSET(0x1EC16850)
#define RPG_CUSTOMRP_CRPTERRAIN_START_OFFSET UNITYSDK_OFFSET(0x1EC16A60)
#define RPG_CUSTOMRP_CRPTERRAIN_UPDATEGROUPIDMAP_OFFSET UNITYSDK_OFFSET(0x1EC16880)
#define RPG_CUSTOMRP_CRPTERRAIN_UPDATETERRAINMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC162D0)
#define RPG_CUSTOMRP_CRPTERRAIN_GET_MOUSEHOVERINGBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0x1EC17130)
#define RPG_CUSTOMRP_CRPTERRAIN_ENSURETERRAINLAYERS_OFFSET UNITYSDK_OFFSET(0x1EC16AC0)
#define RPG_CUSTOMRP_CRPTERRAIN_CHECKSPLATRESOLUTIONUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC16D50)
#define RPG_CUSTOMRP_CRPTERRAIN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC172D0)
#define RPG_CUSTOMRP_CRPTERRAIN_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC17300)
#define RPG_CUSTOMRP_CRPTERRAIN_APPLYPALETTE_OFFSET UNITYSDK_OFFSET(0x1EC17040)

namespace RPG::CustomRP {
namespace offsets {
struct CRPTerrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39309u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_splatMapResolution = 0x18u;
    static constexpr ::std::size_t kField__cachedBufferVersion = 0x1Cu;
    static constexpr ::std::size_t kField_palette = 0x20u;
    static constexpr ::std::size_t kField_groupIds = 0x28u;
    static constexpr ::std::size_t kField_assignGroupId = 0x30u;
    static constexpr ::std::size_t kField_debugVizMode = 0x34u;
    static constexpr ::std::size_t kField_tintColorTexture = 0x38u;
    static constexpr ::std::size_t kField_groupIdMap = 0x40u;
    static constexpr ::std::size_t kField_materialPropertyBlock = 0x48u;
    static constexpr ::std::size_t kField_editGroupIds = 0x50u;
    static constexpr ::std::size_t kField_mouseHoveringUV = 0x54u;
    static constexpr ::std::uint32_t kStatic_currentTerrain = 0x6E010u;
    static constexpr ::std::uint32_t kStatic_ShaderID_GroupDebugColorBuffer = 0x15890u;
    static constexpr ::std::uint32_t kStatic_ShaderID_SplatTextureArrayNormalMap = 0x15894u;
    static constexpr ::std::uint32_t kStatic_ShaderID_SplatTextureArrayDiffuse = 0x15898u;
    static constexpr ::std::uint32_t kStatic_ShaderID_TerrainSize = 0x1589Cu;
    static constexpr ::std::uint32_t kStatic_ShaderID_GroupIDMap = 0x158A0u;
    static constexpr ::std::uint32_t kStatic_ShaderID_GlobalTintTexture = 0x158A4u;
    static constexpr ::std::uint32_t kStatic_ShaderID_GroupInfoBuffer = 0x158A8u;
    static constexpr ::std::uint32_t kStatic_ShaderID_DebugVizParams = 0x158ACu;
    static constexpr ::std::uint32_t kStatic_ShaderID_MouseHoveringUV = 0x158B0u;
    static constexpr ::std::uint32_t kStatic_ShaderID_LayerInfoBuffer = 0x158B4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC17370u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC173A0u;
    static constexpr ::std::uintptr_t kRva_get_BlockCount = 0x1EC15B40u;
    static constexpr ::std::uintptr_t kRva_GetBlockCount = 0x1EC15B60u;
    static constexpr ::std::uintptr_t kRva_GetActiveLayers = 0x1EC15B80u;
    static constexpr int kSlot_GetActiveLayers = 4;
    static constexpr ::std::uintptr_t kRva_PaletteNotAssigned = 0x1EC15F80u;
    static constexpr ::std::uintptr_t kRva_GetGroupSelectionDropdownItems = 0x1EC15FA0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedGroupColor = 0x1EC16020u;
    static constexpr ::std::uintptr_t kRva_set_SelectedGroupColor = 0x1EC160A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupIds = 0x1EC16800u;
    static constexpr ::std::uintptr_t kRva_get_GroupIdMap = 0x1EC16850u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC16A60u;
    static constexpr ::std::uintptr_t kRva_UpdateGroupIdMap = 0x1EC16880u;
    static constexpr ::std::uintptr_t kRva_UpdateTerrainMaterial = 0x1EC162D0u;
    static constexpr ::std::uintptr_t kRva_get_mouseHoveringBlockIndex = 0x1EC17130u;
    static constexpr ::std::uintptr_t kRva_EnsureTerrainLayers = 0x1EC16AC0u;
    static constexpr ::std::uintptr_t kRva_CheckSplatResolutionUpdate = 0x1EC16D50u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC172D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC17300u;
    static constexpr ::std::uintptr_t kRva_ApplyPalette = 0x1EC17040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPTerrain_TypeDefinitionIndex = 39309u;
#pragma pack(push, 1)
class CRPTerrain : public ::UnityEngine::TerrainAdditionalComponent {
public:
    using m_GetGroupSelectionDropdownItems_d_u_20 = ::RPG::CustomRP::CRPTerrain__m_GetGroupSelectionDropdownItems_d_u_20;
    ::System::Int32 splatMapResolution; // 0x18
    ::System::Int32 _cachedBufferVersion; // 0x1C
    ::RPG::CustomRP::CRPTerrainPalette* palette; // 0x20
    ::Il2CppArray<::System::Byte>* groupIds; // 0x28
    ::System::Byte assignGroupId; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::CustomRP::CRPTerrainDebugVizMode debugVizMode; // 0x34
    ::UnityEngine::Texture2D* tintColorTexture; // 0x38
    ::UnityEngine::Texture2D* groupIdMap; // 0x40
    ::UnityEngine::MaterialPropertyBlock* materialPropertyBlock; // 0x48
    ::System::Boolean editGroupIds; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector2 mouseHoveringUV; // 0x54
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::CRPTerrain** StaticGet_currentTerrain() noexcept {
        return reinterpret_cast<::RPG::CustomRP::CRPTerrain**>(::Il2CppClass::GetStaticFieldFromIndex(CRPTerrain_TypeDefinitionIndex, 0x6E010u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShaderID_GroupDebugColorBuffer() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPTerrain_TypeDefinitionIndex, 0x15890u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShaderID_SplatTextureArrayNormalMap() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPTerrain_TypeDefinitionIndex, 0x15894u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShaderID_SplatTextureArrayDiffuse() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPTerrain_TypeDefinitionIndex, 0x15898u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShaderID_TerrainSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPTerrain_TypeDefinitionIndex, 0x1589Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShaderID_GroupIDMap() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPTerrain_TypeDefinitionIndex, 0x158A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShaderID_GlobalTintTexture() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPTerrain_TypeDefinitionIndex, 0x158A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShaderID_GroupInfoBuffer() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPTerrain_TypeDefinitionIndex, 0x158A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShaderID_DebugVizParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPTerrain_TypeDefinitionIndex, 0x158ACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShaderID_MouseHoveringUV() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPTerrain_TypeDefinitionIndex, 0x158B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShaderID_LayerInfoBuffer() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPTerrain_TypeDefinitionIndex, 0x158B4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC17370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_BlockCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockCount { static constexpr ::std::uintptr_t rva = 0x1EC15B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockCount"; using Fn = Fn_get_BlockCount; };
    ::System::Int32 get_BlockCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_GET_BLOCKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_GET_BLOCKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBlockCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBlockCount { static constexpr ::std::uintptr_t rva = 0x1EC15B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlockCount"; using Fn = Fn_GetBlockCount; };
    ::System::Int32 GetBlockCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_GETBLOCKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_GETBLOCKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveLayers = ::Il2CppArray<::UnityEngine::ITerrainLayer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveLayers { static constexpr ::std::uintptr_t rva = 0x1EC15B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetActiveLayers"; using Fn = Fn_GetActiveLayers; };
    ::Il2CppArray<::UnityEngine::ITerrainLayer*>* GetActiveLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_GETACTIVELAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ITerrainLayer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_GETACTIVELAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::ITerrainLayer*>* CallVirtual_GetActiveLayers() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::ITerrainLayer*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PaletteNotAssigned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PaletteNotAssigned { static constexpr ::std::uintptr_t rva = 0x1EC15F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PaletteNotAssigned"; using Fn = Fn_PaletteNotAssigned; };
    ::System::Boolean PaletteNotAssigned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_PALETTENOTASSIGNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_PALETTENOTASSIGNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGroupSelectionDropdownItems = ::System::Collections::IEnumerable* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGroupSelectionDropdownItems { static constexpr ::std::uintptr_t rva = 0x1EC15FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupSelectionDropdownItems"; using Fn = Fn_GetGroupSelectionDropdownItems; };
    ::System::Collections::IEnumerable* GetGroupSelectionDropdownItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_GETGROUPSELECTIONDROPDOWNITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_GETGROUPSELECTIONDROPDOWNITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedGroupColor = ::UnityEngine::Color32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedGroupColor { static constexpr ::std::uintptr_t rva = 0x1EC16020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedGroupColor"; using Fn = Fn_get_SelectedGroupColor; };
    ::UnityEngine::Color32 get_SelectedGroupColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_GET_SELECTEDGROUPCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_GET_SELECTEDGROUPCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedGroupColor = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_set_SelectedGroupColor { static constexpr ::std::uintptr_t rva = 0x1EC160A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedGroupColor"; using Fn = Fn_set_SelectedGroupColor; };
    ::System::Void set_SelectedGroupColor(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_SET_SELECTEDGROUPCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_SET_SELECTEDGROUPCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupIds = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupIds { static constexpr ::std::uintptr_t rva = 0x1EC16800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupIds"; using Fn = Fn_get_GroupIds; };
    ::Il2CppArray<::System::Byte>* get_GroupIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_GET_GROUPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_GET_GROUPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupIdMap = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupIdMap { static constexpr ::std::uintptr_t rva = 0x1EC16850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupIdMap"; using Fn = Fn_get_GroupIdMap; };
    ::UnityEngine::Texture2D* get_GroupIdMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_GET_GROUPIDMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_GET_GROUPIDMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC16A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGroupIdMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGroupIdMap { static constexpr ::std::uintptr_t rva = 0x1EC16880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGroupIdMap"; using Fn = Fn_UpdateGroupIdMap; };
    ::System::Void UpdateGroupIdMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_UPDATEGROUPIDMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_UPDATEGROUPIDMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTerrainMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTerrainMaterial { static constexpr ::std::uintptr_t rva = 0x1EC162D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTerrainMaterial"; using Fn = Fn_UpdateTerrainMaterial; };
    ::System::Void UpdateTerrainMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_UPDATETERRAINMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_UPDATETERRAINMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mouseHoveringBlockIndex = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_mouseHoveringBlockIndex { static constexpr ::std::uintptr_t rva = 0x1EC17130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mouseHoveringBlockIndex"; using Fn = Fn_get_mouseHoveringBlockIndex; };
    ::UnityEngine::Vector2Int get_mouseHoveringBlockIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_GET_MOUSEHOVERINGBLOCKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_GET_MOUSEHOVERINGBLOCKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureTerrainLayers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureTerrainLayers { static constexpr ::std::uintptr_t rva = 0x1EC16AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureTerrainLayers"; using Fn = Fn_EnsureTerrainLayers; };
    ::System::Void EnsureTerrainLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_ENSURETERRAINLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_ENSURETERRAINLAYERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckSplatResolutionUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckSplatResolutionUpdate { static constexpr ::std::uintptr_t rva = 0x1EC16D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSplatResolutionUpdate"; using Fn = Fn_CheckSplatResolutionUpdate; };
    ::System::Void CheckSplatResolutionUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_CHECKSPLATRESOLUTIONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_CHECKSPLATRESOLUTIONUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC172D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC17300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyPalette = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyPalette { static constexpr ::std::uintptr_t rva = 0x1EC17040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyPalette"; using Fn = Fn_ApplyPalette; };
    ::System::Void ApplyPalette(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAIN_APPLYPALETTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAIN_APPLYPALETTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPTerrain) == 0x60, "CRPTerrain size mismatch");
static_assert(offsetof(CRPTerrain, splatMapResolution) == 0x18, "CRPTerrain.splatMapResolution offset mismatch");
static_assert(offsetof(CRPTerrain, _cachedBufferVersion) == 0x1C, "CRPTerrain._cachedBufferVersion offset mismatch");
static_assert(offsetof(CRPTerrain, palette) == 0x20, "CRPTerrain.palette offset mismatch");
static_assert(offsetof(CRPTerrain, groupIds) == 0x28, "CRPTerrain.groupIds offset mismatch");
static_assert(offsetof(CRPTerrain, assignGroupId) == 0x30, "CRPTerrain.assignGroupId offset mismatch");
static_assert(offsetof(CRPTerrain, debugVizMode) == 0x34, "CRPTerrain.debugVizMode offset mismatch");
static_assert(offsetof(CRPTerrain, tintColorTexture) == 0x38, "CRPTerrain.tintColorTexture offset mismatch");
static_assert(offsetof(CRPTerrain, groupIdMap) == 0x40, "CRPTerrain.groupIdMap offset mismatch");
static_assert(offsetof(CRPTerrain, materialPropertyBlock) == 0x48, "CRPTerrain.materialPropertyBlock offset mismatch");
static_assert(offsetof(CRPTerrain, editGroupIds) == 0x50, "CRPTerrain.editGroupIds offset mismatch");
static_assert(offsetof(CRPTerrain, mouseHoveringUV) == 0x54, "CRPTerrain.mouseHoveringUV offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
