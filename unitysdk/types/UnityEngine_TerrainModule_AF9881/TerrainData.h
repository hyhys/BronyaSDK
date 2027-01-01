#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_TERRAINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x216482F0)
#define UNITYENGINE_TERRAINDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x21649230)
#define UNITYENGINE_TERRAINDATA_GETBOUNDARYVALUE_OFFSET UNITYSDK_OFFSET(0x216482E0)
#define UNITYENGINE_TERRAINDATA_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x21648350)
#define UNITYENGINE_TERRAINDATA_GET_HEIGHTMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x21648360)
#define UNITYENGINE_TERRAINDATA_SET_HEIGHTMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x21648380)
#define UNITYENGINE_TERRAINDATA_GET_INTERNALHEIGHTMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x21648370)
#define UNITYENGINE_TERRAINDATA_SET_INTERNALHEIGHTMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x216484E0)
#define UNITYENGINE_TERRAINDATA_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x21646A80)
#define UNITYENGINE_TERRAINDATA_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x21648500)
#define UNITYENGINE_TERRAINDATA_GETHEIGHTS_OFFSET UNITYSDK_OFFSET(0x21648520)
#define UNITYENGINE_TERRAINDATA_INTERNAL_GETHEIGHTS_OFFSET UNITYSDK_OFFSET(0x216485E0)
#define UNITYENGINE_TERRAINDATA_SETHEIGHTS_OFFSET UNITYSDK_OFFSET(0x216485F0)
#define UNITYENGINE_TERRAINDATA_INTERNAL_SETHEIGHTS_OFFSET UNITYSDK_OFFSET(0x21648860)
#define UNITYENGINE_TERRAINDATA_SETDETAILRESOLUTION_OFFSET UNITYSDK_OFFSET(0x21648870)
#define UNITYENGINE_TERRAINDATA_INTERNAL_SETDETAILRESOLUTION_OFFSET UNITYSDK_OFFSET(0x21648C50)
#define UNITYENGINE_TERRAINDATA_GET_DETAILRESOLUTIONPERPATCH_OFFSET UNITYSDK_OFFSET(0x21648C60)
#define UNITYENGINE_TERRAINDATA_REFRESHPROTOTYPES_OFFSET UNITYSDK_OFFSET(0x21648C70)
#define UNITYENGINE_TERRAINDATA_SET_DETAILPROTOTYPES_OFFSET UNITYSDK_OFFSET(0x21648C80)
#define UNITYENGINE_TERRAINDATA_SETDETAILLAYER_OFFSET UNITYSDK_OFFSET(0x21648C90)
#define UNITYENGINE_TERRAINDATA_INTERNAL_SETDETAILLAYER_OFFSET UNITYSDK_OFFSET(0x21648D00)
#define UNITYENGINE_TERRAINDATA_GET_TREEINSTANCES_OFFSET UNITYSDK_OFFSET(0x21648D10)
#define UNITYENGINE_TERRAINDATA_INTERNAL_GETTREEINSTANCES_OFFSET UNITYSDK_OFFSET(0x21648D20)
#define UNITYENGINE_TERRAINDATA_SETTREEINSTANCES_OFFSET UNITYSDK_OFFSET(0x21648D30)
#define UNITYENGINE_TERRAINDATA_GET_TREEPROTOTYPES_OFFSET UNITYSDK_OFFSET(0x21648D40)
#define UNITYENGINE_TERRAINDATA_SET_TREEPROTOTYPES_OFFSET UNITYSDK_OFFSET(0x21648D50)
#define UNITYENGINE_TERRAINDATA_GET_ALPHAMAPLAYERS_OFFSET UNITYSDK_OFFSET(0x21648D60)
#define UNITYENGINE_TERRAINDATA_GETALPHAMAPS_OFFSET UNITYSDK_OFFSET(0x21648D70)
#define UNITYENGINE_TERRAINDATA_INTERNAL_GETALPHAMAPS_OFFSET UNITYSDK_OFFSET(0x21648E00)
#define UNITYENGINE_TERRAINDATA_GET_ALPHAMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x21648E10)
#define UNITYENGINE_TERRAINDATA_SET_ALPHAMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x21648E30)
#define UNITYENGINE_TERRAINDATA_GETALPHAMAPRESOLUTIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x21649070)
#define UNITYENGINE_TERRAINDATA_GET_INTERNAL_ALPHAMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x21648E20)
#define UNITYENGINE_TERRAINDATA_SET_INTERNAL_ALPHAMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x21649060)
#define UNITYENGINE_TERRAINDATA_GET_ALPHAMAPWIDTH_OFFSET UNITYSDK_OFFSET(0x21649080)
#define UNITYENGINE_TERRAINDATA_GET_ALPHAMAPHEIGHT_OFFSET UNITYSDK_OFFSET(0x21649090)
#define UNITYENGINE_TERRAINDATA_SETALPHAMAPS_OFFSET UNITYSDK_OFFSET(0x216490A0)
#define UNITYENGINE_TERRAINDATA_INTERNAL_SETALPHAMAPS_OFFSET UNITYSDK_OFFSET(0x21649210)
#define UNITYENGINE_TERRAINDATA_GET_TERRAINLAYERS_OFFSET UNITYSDK_OFFSET(0x216482C0)
#define UNITYENGINE_TERRAINDATA_SET_TERRAINLAYERS_OFFSET UNITYSDK_OFFSET(0x21649220)
#define UNITYENGINE_TERRAINDATA_GET_USERS_OFFSET UNITYSDK_OFFSET(0x216456F0)
#define UNITYENGINE_TERRAINDATA_GET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x216484F0)
#define UNITYENGINE_TERRAINDATA_SET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21648510)

namespace UnityEngine {
namespace offsets {
struct TerrainData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5350u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_k_MaximumDetailsPerRes = 0x1B0u;
    static constexpr ::std::uint32_t kStatic_k_MaximumAlphamapResolution = 0x1B4u;
    static constexpr ::std::uint32_t kStatic_k_MinimumDetailResolutionPerPatch = 0x1B8u;
    static constexpr ::std::uint32_t kStatic_k_MaximumResolution = 0x1BCu;
    static constexpr ::std::uint32_t kStatic_k_MinimumBaseMapResolution = 0x1C0u;
    static constexpr ::std::uint32_t kStatic_k_MinimumAlphamapResolution = 0x1C4u;
    static constexpr ::std::uint32_t kStatic_k_MaximumDetailResolutionPerPatch = 0x1C8u;
    static constexpr ::std::uint32_t kStatic_k_MaximumBaseMapResolution = 0x1CCu;
    static constexpr ::std::uint32_t kStatic_k_MaximumDetailPatchCount = 0x1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216482F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21649230u;
    static constexpr ::std::uintptr_t kRva_GetBoundaryValue = 0x216482E0u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x21648350u;
    static constexpr ::std::uintptr_t kRva_get_heightmapResolution = 0x21648360u;
    static constexpr ::std::uintptr_t kRva_set_heightmapResolution = 0x21648380u;
    static constexpr ::std::uintptr_t kRva_get_internalHeightmapResolution = 0x21648370u;
    static constexpr ::std::uintptr_t kRva_set_internalHeightmapResolution = 0x216484E0u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x21646A80u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x21648500u;
    static constexpr ::std::uintptr_t kRva_GetHeights = 0x21648520u;
    static constexpr ::std::uintptr_t kRva_Internal_GetHeights = 0x216485E0u;
    static constexpr ::std::uintptr_t kRva_SetHeights = 0x216485F0u;
    static constexpr ::std::uintptr_t kRva_Internal_SetHeights = 0x21648860u;
    static constexpr ::std::uintptr_t kRva_SetDetailResolution = 0x21648870u;
    static constexpr ::std::uintptr_t kRva_Internal_SetDetailResolution = 0x21648C50u;
    static constexpr ::std::uintptr_t kRva_get_detailResolutionPerPatch = 0x21648C60u;
    static constexpr ::std::uintptr_t kRva_RefreshPrototypes = 0x21648C70u;
    static constexpr ::std::uintptr_t kRva_set_detailPrototypes = 0x21648C80u;
    static constexpr ::std::uintptr_t kRva_SetDetailLayer = 0x21648C90u;
    static constexpr ::std::uintptr_t kRva_Internal_SetDetailLayer = 0x21648D00u;
    static constexpr ::std::uintptr_t kRva_get_treeInstances = 0x21648D10u;
    static constexpr ::std::uintptr_t kRva_Internal_GetTreeInstances = 0x21648D20u;
    static constexpr ::std::uintptr_t kRva_SetTreeInstances = 0x21648D30u;
    static constexpr ::std::uintptr_t kRva_get_treePrototypes = 0x21648D40u;
    static constexpr ::std::uintptr_t kRva_set_treePrototypes = 0x21648D50u;
    static constexpr ::std::uintptr_t kRva_get_alphamapLayers = 0x21648D60u;
    static constexpr ::std::uintptr_t kRva_GetAlphamaps = 0x21648D70u;
    static constexpr ::std::uintptr_t kRva_Internal_GetAlphamaps = 0x21648E00u;
    static constexpr ::std::uintptr_t kRva_get_alphamapResolution = 0x21648E10u;
    static constexpr ::std::uintptr_t kRva_set_alphamapResolution = 0x21648E30u;
    static constexpr ::std::uintptr_t kRva_GetAlphamapResolutionInternal = 0x21649070u;
    static constexpr ::std::uintptr_t kRva_get_Internal_alphamapResolution = 0x21648E20u;
    static constexpr ::std::uintptr_t kRva_set_Internal_alphamapResolution = 0x21649060u;
    static constexpr ::std::uintptr_t kRva_get_alphamapWidth = 0x21649080u;
    static constexpr ::std::uintptr_t kRva_get_alphamapHeight = 0x21649090u;
    static constexpr ::std::uintptr_t kRva_SetAlphamaps = 0x216490A0u;
    static constexpr ::std::uintptr_t kRva_Internal_SetAlphamaps = 0x21649210u;
    static constexpr ::std::uintptr_t kRva_get_terrainLayers = 0x216482C0u;
    static constexpr ::std::uintptr_t kRva_set_terrainLayers = 0x21649220u;
    static constexpr ::std::uintptr_t kRva_get_users = 0x216456F0u;
    static constexpr ::std::uintptr_t kRva_get_size_Injected = 0x216484F0u;
    static constexpr ::std::uintptr_t kRva_set_size_Injected = 0x21648510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainData_TypeDefinitionIndex = 5350u;
#pragma pack(push, 1)
class TerrainData : public ::UnityEngine::Object {
public:
    using BoundaryValueType = ::UnityEngine::TerrainData__BoundaryValueType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_k_MaximumDetailsPerRes() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainData_TypeDefinitionIndex, 0x1B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_k_MaximumAlphamapResolution() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainData_TypeDefinitionIndex, 0x1B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_k_MinimumDetailResolutionPerPatch() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainData_TypeDefinitionIndex, 0x1B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_k_MaximumResolution() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainData_TypeDefinitionIndex, 0x1BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_k_MinimumBaseMapResolution() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainData_TypeDefinitionIndex, 0x1C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_k_MinimumAlphamapResolution() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainData_TypeDefinitionIndex, 0x1C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_k_MaximumDetailResolutionPerPatch() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainData_TypeDefinitionIndex, 0x1C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_k_MaximumBaseMapResolution() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainData_TypeDefinitionIndex, 0x1CCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_k_MaximumDetailPatchCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainData_TypeDefinitionIndex, 0x1D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216482F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21649230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetBoundaryValue = ::System::Int32 (*)(::UnityEngine::TerrainData__BoundaryValueType, const ::MethodInfo*);
    struct Hook_GetBoundaryValue { static constexpr ::std::uintptr_t rva = 0x216482E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoundaryValue"; using Fn = Fn_GetBoundaryValue; };
    static ::System::Int32 GetBoundaryValue(::UnityEngine::TerrainData__BoundaryValueType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GETBOUNDARYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::TerrainData__BoundaryValueType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GETBOUNDARYVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::TerrainData*, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x21648350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::TerrainData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::TerrainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_heightmapResolution = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_heightmapResolution { static constexpr ::std::uintptr_t rva = 0x21648360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_heightmapResolution"; using Fn = Fn_get_heightmapResolution; };
    ::System::Int32 get_heightmapResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_HEIGHTMAPRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_HEIGHTMAPRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_heightmapResolution = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_heightmapResolution { static constexpr ::std::uintptr_t rva = 0x21648380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_heightmapResolution"; using Fn = Fn_set_heightmapResolution; };
    ::System::Void set_heightmapResolution(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SET_HEIGHTMAPRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SET_HEIGHTMAPRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_internalHeightmapResolution = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_internalHeightmapResolution { static constexpr ::std::uintptr_t rva = 0x21648370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_internalHeightmapResolution"; using Fn = Fn_get_internalHeightmapResolution; };
    ::System::Int32 get_internalHeightmapResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_INTERNALHEIGHTMAPRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_INTERNALHEIGHTMAPRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_internalHeightmapResolution = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_internalHeightmapResolution { static constexpr ::std::uintptr_t rva = 0x216484E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_internalHeightmapResolution"; using Fn = Fn_set_internalHeightmapResolution; };
    ::System::Void set_internalHeightmapResolution(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SET_INTERNALHEIGHTMAPRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SET_INTERNALHEIGHTMAPRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x21646A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector3 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x21648500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHeights = ::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetHeights { static constexpr ::std::uintptr_t rva = 0x21648520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeights"; using Fn = Fn_GetHeights; };
    ::Il2CppArray<::System::Single>* GetHeights(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GETHEIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GETHEIGHTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_GetHeights = ::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_GetHeights { static constexpr ::std::uintptr_t rva = 0x216485E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetHeights"; using Fn = Fn_Internal_GetHeights; };
    ::Il2CppArray<::System::Single>* Internal_GetHeights(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_INTERNAL_GETHEIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_INTERNAL_GETHEIGHTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetHeights = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetHeights { static constexpr ::std::uintptr_t rva = 0x216485F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHeights"; using Fn = Fn_SetHeights; };
    ::System::Void SetHeights(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SETHEIGHTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SETHEIGHTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_SetHeights = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_Internal_SetHeights { static constexpr ::std::uintptr_t rva = 0x21648860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetHeights"; using Fn = Fn_Internal_SetHeights; };
    ::System::Void Internal_SetHeights(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::System::Single>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_INTERNAL_SETHEIGHTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_INTERNAL_SETHEIGHTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetDetailResolution = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetDetailResolution { static constexpr ::std::uintptr_t rva = 0x21648870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDetailResolution"; using Fn = Fn_SetDetailResolution; };
    ::System::Void SetDetailResolution(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SETDETAILRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SETDETAILRESOLUTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Internal_SetDetailResolution = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_SetDetailResolution { static constexpr ::std::uintptr_t rva = 0x21648C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetDetailResolution"; using Fn = Fn_Internal_SetDetailResolution; };
    ::System::Void Internal_SetDetailResolution(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_INTERNAL_SETDETAILRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_INTERNAL_SETDETAILRESOLUTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_detailResolutionPerPatch = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_detailResolutionPerPatch { static constexpr ::std::uintptr_t rva = 0x21648C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_detailResolutionPerPatch"; using Fn = Fn_get_detailResolutionPerPatch; };
    ::System::Int32 get_detailResolutionPerPatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_DETAILRESOLUTIONPERPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_DETAILRESOLUTIONPERPATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshPrototypes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPrototypes { static constexpr ::std::uintptr_t rva = 0x21648C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPrototypes"; using Fn = Fn_RefreshPrototypes; };
    ::System::Void RefreshPrototypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_REFRESHPROTOTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_REFRESHPROTOTYPES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_detailPrototypes = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::DetailPrototype*>*, const ::MethodInfo*);
    struct Hook_set_detailPrototypes { static constexpr ::std::uintptr_t rva = 0x21648C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_detailPrototypes"; using Fn = Fn_set_detailPrototypes; };
    ::System::Void set_detailPrototypes(::Il2CppArray<::UnityEngine::DetailPrototype*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SET_DETAILPROTOTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::DetailPrototype*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SET_DETAILPROTOTYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDetailLayer = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetDetailLayer { static constexpr ::std::uintptr_t rva = 0x21648C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDetailLayer"; using Fn = Fn_SetDetailLayer; };
    ::System::Void SetDetailLayer(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Int32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SETDETAILLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SETDETAILLAYER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_SetDetailLayer = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_Internal_SetDetailLayer { static constexpr ::std::uintptr_t rva = 0x21648D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetDetailLayer"; using Fn = Fn_Internal_SetDetailLayer; };
    ::System::Void Internal_SetDetailLayer(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::Il2CppArray<::System::Int32>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_INTERNAL_SETDETAILLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_INTERNAL_SETDETAILLAYER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_treeInstances = ::Il2CppArray<::UnityEngine::TreeInstance>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_treeInstances { static constexpr ::std::uintptr_t rva = 0x21648D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_treeInstances"; using Fn = Fn_get_treeInstances; };
    ::Il2CppArray<::UnityEngine::TreeInstance>* get_treeInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_TREEINSTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::TreeInstance>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_TREEINSTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_GetTreeInstances = ::Il2CppArray<::UnityEngine::TreeInstance>* (*)(void*, const ::MethodInfo*);
    struct Hook_Internal_GetTreeInstances { static constexpr ::std::uintptr_t rva = 0x21648D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetTreeInstances"; using Fn = Fn_Internal_GetTreeInstances; };
    ::Il2CppArray<::UnityEngine::TreeInstance>* Internal_GetTreeInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_INTERNAL_GETTREEINSTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::TreeInstance>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_INTERNAL_GETTREEINSTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTreeInstances = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::TreeInstance>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTreeInstances { static constexpr ::std::uintptr_t rva = 0x21648D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTreeInstances"; using Fn = Fn_SetTreeInstances; };
    ::System::Void SetTreeInstances(::Il2CppArray<::UnityEngine::TreeInstance>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SETTREEINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::TreeInstance>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SETTREEINSTANCES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_treePrototypes = ::Il2CppArray<::UnityEngine::TreePrototype*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_treePrototypes { static constexpr ::std::uintptr_t rva = 0x21648D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_treePrototypes"; using Fn = Fn_get_treePrototypes; };
    ::Il2CppArray<::UnityEngine::TreePrototype*>* get_treePrototypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_TREEPROTOTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::TreePrototype*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_TREEPROTOTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_treePrototypes = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::TreePrototype*>*, const ::MethodInfo*);
    struct Hook_set_treePrototypes { static constexpr ::std::uintptr_t rva = 0x21648D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_treePrototypes"; using Fn = Fn_set_treePrototypes; };
    ::System::Void set_treePrototypes(::Il2CppArray<::UnityEngine::TreePrototype*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SET_TREEPROTOTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::TreePrototype*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SET_TREEPROTOTYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alphamapLayers = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_alphamapLayers { static constexpr ::std::uintptr_t rva = 0x21648D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alphamapLayers"; using Fn = Fn_get_alphamapLayers; };
    ::System::Int32 get_alphamapLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_ALPHAMAPLAYERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_ALPHAMAPLAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAlphamaps = ::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAlphamaps { static constexpr ::std::uintptr_t rva = 0x21648D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlphamaps"; using Fn = Fn_GetAlphamaps; };
    ::Il2CppArray<::System::Single>* GetAlphamaps(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GETALPHAMAPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GETALPHAMAPS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_GetAlphamaps = ::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_GetAlphamaps { static constexpr ::std::uintptr_t rva = 0x21648E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetAlphamaps"; using Fn = Fn_Internal_GetAlphamaps; };
    ::Il2CppArray<::System::Single>* Internal_GetAlphamaps(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_INTERNAL_GETALPHAMAPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_INTERNAL_GETALPHAMAPS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_alphamapResolution = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_alphamapResolution { static constexpr ::std::uintptr_t rva = 0x21648E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alphamapResolution"; using Fn = Fn_get_alphamapResolution; };
    ::System::Int32 get_alphamapResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_ALPHAMAPRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_ALPHAMAPRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alphamapResolution = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_alphamapResolution { static constexpr ::std::uintptr_t rva = 0x21648E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alphamapResolution"; using Fn = Fn_set_alphamapResolution; };
    ::System::Void set_alphamapResolution(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SET_ALPHAMAPRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SET_ALPHAMAPRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAlphamapResolutionInternal = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetAlphamapResolutionInternal { static constexpr ::std::uintptr_t rva = 0x21649070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlphamapResolutionInternal"; using Fn = Fn_GetAlphamapResolutionInternal; };
    ::System::Single GetAlphamapResolutionInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GETALPHAMAPRESOLUTIONINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GETALPHAMAPRESOLUTIONINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Internal_alphamapResolution = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Internal_alphamapResolution { static constexpr ::std::uintptr_t rva = 0x21648E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Internal_alphamapResolution"; using Fn = Fn_get_Internal_alphamapResolution; };
    ::System::Int32 get_Internal_alphamapResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_INTERNAL_ALPHAMAPRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_INTERNAL_ALPHAMAPRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Internal_alphamapResolution = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Internal_alphamapResolution { static constexpr ::std::uintptr_t rva = 0x21649060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Internal_alphamapResolution"; using Fn = Fn_set_Internal_alphamapResolution; };
    ::System::Void set_Internal_alphamapResolution(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SET_INTERNAL_ALPHAMAPRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SET_INTERNAL_ALPHAMAPRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alphamapWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_alphamapWidth { static constexpr ::std::uintptr_t rva = 0x21649080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alphamapWidth"; using Fn = Fn_get_alphamapWidth; };
    ::System::Int32 get_alphamapWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_ALPHAMAPWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_ALPHAMAPWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_alphamapHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_alphamapHeight { static constexpr ::std::uintptr_t rva = 0x21649090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alphamapHeight"; using Fn = Fn_get_alphamapHeight; };
    ::System::Int32 get_alphamapHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_ALPHAMAPHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_ALPHAMAPHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAlphamaps = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetAlphamaps { static constexpr ::std::uintptr_t rva = 0x216490A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlphamaps"; using Fn = Fn_SetAlphamaps; };
    ::System::Void SetAlphamaps(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SETALPHAMAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SETALPHAMAPS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_SetAlphamaps = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_Internal_SetAlphamaps { static constexpr ::std::uintptr_t rva = 0x21649210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetAlphamaps"; using Fn = Fn_Internal_SetAlphamaps; };
    ::System::Void Internal_SetAlphamaps(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::System::Single>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_INTERNAL_SETALPHAMAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_INTERNAL_SETALPHAMAPS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_terrainLayers = ::Il2CppArray<::UnityEngine::TerrainLayer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_terrainLayers { static constexpr ::std::uintptr_t rva = 0x216482C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_terrainLayers"; using Fn = Fn_get_terrainLayers; };
    ::Il2CppArray<::UnityEngine::TerrainLayer*>* get_terrainLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_TERRAINLAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::TerrainLayer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_TERRAINLAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_terrainLayers = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::TerrainLayer*>*, const ::MethodInfo*);
    struct Hook_set_terrainLayers { static constexpr ::std::uintptr_t rva = 0x21649220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_terrainLayers"; using Fn = Fn_set_terrainLayers; };
    ::System::Void set_terrainLayers(::Il2CppArray<::UnityEngine::TerrainLayer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SET_TERRAINLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::TerrainLayer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SET_TERRAINLAYERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_users = ::Il2CppArray<::UnityEngine::Terrain*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_users { static constexpr ::std::uintptr_t rva = 0x216456F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_users"; using Fn = Fn_get_users; };
    ::Il2CppArray<::UnityEngine::Terrain*>* get_users(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_USERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Terrain*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_USERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_size_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_size_Injected { static constexpr ::std::uintptr_t rva = 0x216484F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size_Injected"; using Fn = Fn_get_size_Injected; };
    ::System::Void get_size_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_GET_SIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_GET_SIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_size_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_size_Injected { static constexpr ::std::uintptr_t rva = 0x21648510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size_Injected"; using Fn = Fn_set_size_Injected; };
    ::System::Void set_size_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINDATA_SET_SIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINDATA_SET_SIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainData) == 0x18, "TerrainData size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
