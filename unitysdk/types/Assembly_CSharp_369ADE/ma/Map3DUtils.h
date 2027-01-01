#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAP3DUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE93FCA0)
#define RPG_CLIENT_MAP3DUTILS_ISINCURFLOOR3DAREA_OFFSET UNITYSDK_OFFSET(0xE93BDD0)
#define RPG_CLIENT_MAP3DUTILS_SHOULDSHOW3DMAP_OFFSET UNITYSDK_OFFSET(0xE93C0F0)
#define RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMOPACITY_OFFSET UNITYSDK_OFFSET(0xE93C240)
#define RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONCIRCLEOPACITY_OFFSET UNITYSDK_OFFSET(0xE93CFC0)
#define RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMICONOPACITY_OFFSET UNITYSDK_OFFSET(0xE93D040)
#define RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDROTATION_OFFSET UNITYSDK_OFFSET(0xE93D190)
#define RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE93D3B0)
#define RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDPOSITION_OFFSET_2 UNITYSDK_OFFSET(0xE93D530)
#define RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDPOSITIONWITHOFFSET_OFFSET UNITYSDK_OFFSET(0xE93D680)
#define RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMCIRCLESCALE_OFFSET UNITYSDK_OFFSET(0xE93DA60)
#define RPG_CLIENT_MAP3DUTILS_SMOOTHLYSETOPACITY_OFFSET UNITYSDK_OFFSET(0xE93DF70)
#define RPG_CLIENT_MAP3DUTILS_COMPUTEPLAYERWORLDROTATION_OFFSET UNITYSDK_OFFSET(0xE93E440)
#define RPG_CLIENT_MAP3DUTILS_GETMAINCAMERAWORLDROTATION_OFFSET UNITYSDK_OFFSET(0xE93EAB0)
#define RPG_CLIENT_MAP3DUTILS_GETMAPROTATIONVOLUMEMINIMAPICON_OFFSET UNITYSDK_OFFSET(0xE93ECC0)
#define RPG_CLIENT_MAP3DUTILS_GETMAPROTATIONCHARGERMINIMAPICON_OFFSET UNITYSDK_OFFSET(0xE93F2A0)
#define RPG_CLIENT_MAP3DUTILS_GETBYATTACH_OFFSET UNITYSDK_OFFSET(0xE93F750)
#define RPG_CLIENT_MAP3DUTILS_GETRAWOPACITY_OFFSET UNITYSDK_OFFSET(0xE93C410)
#define RPG_CLIENT_MAP3DUTILS_SHOULDOPACITYIGNOREPOSE_OFFSET UNITYSDK_OFFSET(0xE93F9C0)
#define RPG_CLIENT_MAP3DUTILS_GETPROPID_OFFSET UNITYSDK_OFFSET(0xE93F920)
#define RPG_CLIENT_MAP3DUTILS_SMOOTHLYSETOPACITY_OFFSET_2 UNITYSDK_OFFSET(0xE93E390)
#define RPG_CLIENT_MAP3DUTILS_GETOBJECTOPACITY_OFFSET UNITYSDK_OFFSET(0xE93FA90)
#define RPG_CLIENT_MAP3DUTILS_SETOBJECTOPACITY_OFFSET UNITYSDK_OFFSET(0xE93E100)

namespace RPG::Client {
namespace offsets {
struct Map3DUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72198u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_RayHits = 0x1700u;
    static constexpr ::std::uint32_t kStatic_s_Map3DTransform = 0x1708u;
    static constexpr ::std::uint32_t kStatic_s_MonoMap3DTouch = 0x1710u;
    static constexpr ::std::uint32_t kStatic_s_Map3DContainer = 0x1718u;
    static constexpr ::std::uint32_t kStatic_s_Opacity = 0x7B0u;
    static constexpr ::std::uint32_t kStatic_s_Color = 0x7B4u;
    static constexpr ::std::uint32_t kStatic_s_ScreenPosOffset = 0x7B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE93FCA0u;
    static constexpr ::std::uintptr_t kRva_IsInCurFloor3DArea = 0xE93BDD0u;
    static constexpr ::std::uintptr_t kRva_ShouldShow3DMap = 0xE93C0F0u;
    static constexpr ::std::uintptr_t kRva_GetRotatableRegionItemOpacity = 0xE93C240u;
    static constexpr ::std::uintptr_t kRva_GetRotatableRegionCircleOpacity = 0xE93CFC0u;
    static constexpr ::std::uintptr_t kRva_GetRotatableRegionItemIconOpacity = 0xE93D040u;
    static constexpr ::std::uintptr_t kRva_GetRotatableRegionItemWorldRotation = 0xE93D190u;
    static constexpr ::std::uintptr_t kRva_GetRotatableRegionItemWorldPosition = 0xE93D3B0u;
    static constexpr ::std::uintptr_t kRva_GetRotatableRegionItemWorldPosition_2 = 0xE93D530u;
    static constexpr ::std::uintptr_t kRva_GetRotatableRegionItemWorldPositionWithOffset = 0xE93D680u;
    static constexpr ::std::uintptr_t kRva_GetRotatableRegionItemCircleScale = 0xE93DA60u;
    static constexpr ::std::uintptr_t kRva_SmoothlySetOpacity = 0xE93DF70u;
    static constexpr ::std::uintptr_t kRva_ComputePlayerWorldRotation = 0xE93E440u;
    static constexpr ::std::uintptr_t kRva_GetMainCameraWorldRotation = 0xE93EAB0u;
    static constexpr ::std::uintptr_t kRva_GetMapRotationVolumeMiniMapIcon = 0xE93ECC0u;
    static constexpr ::std::uintptr_t kRva_GetMapRotationChargerMiniMapIcon = 0xE93F2A0u;
    static constexpr ::std::uintptr_t kRva_GetByAttach = 0xE93F750u;
    static constexpr ::std::uintptr_t kRva_m_GetRawOpacity = 0xE93C410u;
    static constexpr ::std::uintptr_t kRva_m_ShouldOpacityIgnorePose = 0xE93F9C0u;
    static constexpr ::std::uintptr_t kRva_m_GetPropID = 0xE93F920u;
    static constexpr ::std::uintptr_t kRva_m_SmoothlySetOpacity = 0xE93E390u;
    static constexpr ::std::uintptr_t kRva_m_GetObjectOpacity = 0xE93FA90u;
    static constexpr ::std::uintptr_t kRva_m_SetObjectOpacity = 0xE93E100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Map3DUtils_TypeDefinitionIndex = 72198u;
#pragma pack(push, 1)
class Map3DUtils : public ::Il2CppObject {
public:
    using u_u_SmoothlySetOpacity_d_u_19 = ::RPG::Client::Map3DUtils__u_u_SmoothlySetOpacity_d_u_19;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_s_RayHits() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(Map3DUtils_TypeDefinitionIndex, 0x1700u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_Map3DTransform() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(Map3DUtils_TypeDefinitionIndex, 0x1708u));
    }
    [[nodiscard]] static ::RPG::Client::MonoMap3DTouch** StaticGet_s_MonoMap3DTouch() noexcept {
        return reinterpret_cast<::RPG::Client::MonoMap3DTouch**>(::Il2CppClass::GetStaticFieldFromIndex(Map3DUtils_TypeDefinitionIndex, 0x1710u));
    }
    [[nodiscard]] static ::RPG::Client::UIMap3DContainer** StaticGet_s_Map3DContainer() noexcept {
        return reinterpret_cast<::RPG::Client::UIMap3DContainer**>(::Il2CppClass::GetStaticFieldFromIndex(Map3DUtils_TypeDefinitionIndex, 0x1718u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_Opacity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Map3DUtils_TypeDefinitionIndex, 0x7B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_Color() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Map3DUtils_TypeDefinitionIndex, 0x7B4u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_s_ScreenPosOffset() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Map3DUtils_TypeDefinitionIndex, 0x7B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE93FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsInCurFloor3DArea = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsInCurFloor3DArea { static constexpr ::std::uintptr_t rva = 0xE93BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInCurFloor3DArea"; using Fn = Fn_IsInCurFloor3DArea; };
    static ::System::Boolean IsInCurFloor3DArea(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_ISINCURFLOOR3DAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_ISINCURFLOOR3DAREA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldShow3DMap = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ShouldShow3DMap { static constexpr ::std::uintptr_t rva = 0xE93C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShow3DMap"; using Fn = Fn_ShouldShow3DMap; };
    static ::System::Boolean ShouldShow3DMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_SHOULDSHOW3DMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_SHOULDSHOW3DMAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRotatableRegionItemOpacity = ::System::Single (*)(::RPG::Client::NavMap::NavMap3DIconData*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetRotatableRegionItemOpacity { static constexpr ::std::uintptr_t rva = 0xE93C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotatableRegionItemOpacity"; using Fn = Fn_GetRotatableRegionItemOpacity; };
    static ::System::Single GetRotatableRegionItemOpacity(::RPG::Client::NavMap::NavMap3DIconData* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMOPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::NavMap::NavMap3DIconData*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMOPACITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRotatableRegionCircleOpacity = ::System::Single (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_GetRotatableRegionCircleOpacity { static constexpr ::std::uintptr_t rva = 0xE93CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotatableRegionCircleOpacity"; using Fn = Fn_GetRotatableRegionCircleOpacity; };
    static ::System::Single GetRotatableRegionCircleOpacity(::RPG::Client::NavMap::NavMap3DIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONCIRCLEOPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONCIRCLEOPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRotatableRegionItemIconOpacity = ::System::Single (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_GetRotatableRegionItemIconOpacity { static constexpr ::std::uintptr_t rva = 0xE93D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotatableRegionItemIconOpacity"; using Fn = Fn_GetRotatableRegionItemIconOpacity; };
    static ::System::Single GetRotatableRegionItemIconOpacity(::RPG::Client::NavMap::NavMap3DIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMICONOPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMICONOPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRotatableRegionItemWorldRotation = ::UnityEngine::Quaternion (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_GetRotatableRegionItemWorldRotation { static constexpr ::std::uintptr_t rva = 0xE93D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotatableRegionItemWorldRotation"; using Fn = Fn_GetRotatableRegionItemWorldRotation; };
    static ::UnityEngine::Quaternion GetRotatableRegionItemWorldRotation(::RPG::Client::NavMap::NavMap3DIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRotatableRegionItemWorldPosition = ::UnityEngine::Vector3 (*)(::RPG::Client::NavMap::ICartography3D*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetRotatableRegionItemWorldPosition { static constexpr ::std::uintptr_t rva = 0xE93D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotatableRegionItemWorldPosition"; using Fn = Fn_GetRotatableRegionItemWorldPosition; };
    static ::UnityEngine::Vector3 GetRotatableRegionItemWorldPosition(::RPG::Client::NavMap::ICartography3D* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::NavMap::ICartography3D*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDPOSITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRotatableRegionItemWorldPosition_2 = ::UnityEngine::Vector3 (*)(::RPG::Client::NavMap::NavMap3DIconData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRotatableRegionItemWorldPosition_2 { static constexpr ::std::uintptr_t rva = 0xE93D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotatableRegionItemWorldPosition"; using Fn = Fn_GetRotatableRegionItemWorldPosition_2; };
    static ::UnityEngine::Vector3 GetRotatableRegionItemWorldPosition_2(::RPG::Client::NavMap::NavMap3DIconData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDPOSITION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::NavMap::NavMap3DIconData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDPOSITION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRotatableRegionItemWorldPositionWithOffset = ::UnityEngine::Vector3 (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_GetRotatableRegionItemWorldPositionWithOffset { static constexpr ::std::uintptr_t rva = 0xE93D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotatableRegionItemWorldPositionWithOffset"; using Fn = Fn_GetRotatableRegionItemWorldPositionWithOffset; };
    static ::UnityEngine::Vector3 GetRotatableRegionItemWorldPositionWithOffset(::RPG::Client::NavMap::NavMap3DIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDPOSITIONWITHOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMWORLDPOSITIONWITHOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRotatableRegionItemCircleScale = ::UnityEngine::Vector3 (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_GetRotatableRegionItemCircleScale { static constexpr ::std::uintptr_t rva = 0xE93DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotatableRegionItemCircleScale"; using Fn = Fn_GetRotatableRegionItemCircleScale; };
    static ::UnityEngine::Vector3 GetRotatableRegionItemCircleScale(::RPG::Client::NavMap::NavMap3DIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMCIRCLESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETROTATABLEREGIONITEMCIRCLESCALE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SmoothlySetOpacity = ::UnityEngine::Coroutine* (*)(::UnityEngine::GameObject*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SmoothlySetOpacity { static constexpr ::std::uintptr_t rva = 0xE93DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothlySetOpacity"; using Fn = Fn_SmoothlySetOpacity; };
    static ::UnityEngine::Coroutine* SmoothlySetOpacity(::UnityEngine::GameObject* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_SMOOTHLYSETOPACITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(::UnityEngine::GameObject*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_SMOOTHLYSETOPACITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ComputePlayerWorldRotation = ::UnityEngine::Quaternion (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_ComputePlayerWorldRotation { static constexpr ::std::uintptr_t rva = 0xE93E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputePlayerWorldRotation"; using Fn = Fn_ComputePlayerWorldRotation; };
    static ::UnityEngine::Quaternion ComputePlayerWorldRotation(::RPG::Client::NavMap::NavMap3DIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_COMPUTEPLAYERWORLDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_COMPUTEPLAYERWORLDROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMainCameraWorldRotation = ::UnityEngine::Quaternion (*)(::RPG::Client::NavMap::Cartography3DBase*, const ::MethodInfo*);
    struct Hook_GetMainCameraWorldRotation { static constexpr ::std::uintptr_t rva = 0xE93EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainCameraWorldRotation"; using Fn = Fn_GetMainCameraWorldRotation; };
    static ::UnityEngine::Quaternion GetMainCameraWorldRotation(::RPG::Client::NavMap::Cartography3DBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETMAINCAMERAWORLDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::RPG::Client::NavMap::Cartography3DBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETMAINCAMERAWORLDROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMapRotationVolumeMiniMapIcon = ::System::UInt32 (*)(::System::UInt32, ::RPG::Client::NavMap::IMapDataSource*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_GetMapRotationVolumeMiniMapIcon { static constexpr ::std::uintptr_t rva = 0xE93ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapRotationVolumeMiniMapIcon"; using Fn = Fn_GetMapRotationVolumeMiniMapIcon; };
    static ::System::UInt32 GetMapRotationVolumeMiniMapIcon(::System::UInt32 a1, ::RPG::Client::NavMap::IMapDataSource* a2, ::RPG::Client::MapPropDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETMAPROTATIONVOLUMEMINIMAPICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::RPG::Client::NavMap::IMapDataSource*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETMAPROTATIONVOLUMEMINIMAPICON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMapRotationChargerMiniMapIcon = ::System::UInt32 (*)(::System::UInt32, ::RPG::Client::NavMap::IMapDataSource*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_GetMapRotationChargerMiniMapIcon { static constexpr ::std::uintptr_t rva = 0xE93F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapRotationChargerMiniMapIcon"; using Fn = Fn_GetMapRotationChargerMiniMapIcon; };
    static ::System::UInt32 GetMapRotationChargerMiniMapIcon(::System::UInt32 a1, ::RPG::Client::NavMap::IMapDataSource* a2, ::RPG::Client::MapPropDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETMAPROTATIONCHARGERMINIMAPICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::RPG::Client::NavMap::IMapDataSource*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETMAPROTATIONCHARGERMINIMAPICON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetByAttach = ::Il2CppObject* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetByAttach { static constexpr ::std::uintptr_t rva = 0xE93F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByAttach"; using Fn = Fn_GetByAttach; };
    static ::Il2CppObject* GetByAttach(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETBYATTACH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETBYATTACH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetRawOpacity = ::System::Boolean (*)(::RPG::Client::NavMap::NavMap3DIconData*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_GetRawOpacity { static constexpr ::std::uintptr_t rva = 0xE93C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRawOpacity"; using Fn = Fn_m_GetRawOpacity; };
    static ::System::Boolean m_GetRawOpacity(::RPG::Client::NavMap::NavMap3DIconData* a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETRAWOPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::NavMap3DIconData*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETRAWOPACITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ShouldOpacityIgnorePose = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ShouldOpacityIgnorePose { static constexpr ::std::uintptr_t rva = 0xE93F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldOpacityIgnorePose"; using Fn = Fn_m_ShouldOpacityIgnorePose; };
    static ::System::Boolean m_ShouldOpacityIgnorePose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_SHOULDOPACITYIGNOREPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_SHOULDOPACITYIGNOREPOSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetPropID = ::System::UInt32 (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_m_GetPropID { static constexpr ::std::uintptr_t rva = 0xE93F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPropID"; using Fn = Fn_m_GetPropID; };
    static ::System::UInt32 m_GetPropID(::RPG::Client::NavMap::NavMap3DIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETPROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETPROPID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SmoothlySetOpacity = ::System::Collections::IEnumerator* (*)(::UnityEngine::GameObject*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SmoothlySetOpacity { static constexpr ::std::uintptr_t rva = 0xE93E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SmoothlySetOpacity"; using Fn = Fn_m_SmoothlySetOpacity; };
    static ::System::Collections::IEnumerator* m_SmoothlySetOpacity(::UnityEngine::GameObject* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_SMOOTHLYSETOPACITY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::UnityEngine::GameObject*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_SMOOTHLYSETOPACITY_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetObjectOpacity = ::System::Single (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_GetObjectOpacity { static constexpr ::std::uintptr_t rva = 0xE93FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetObjectOpacity"; using Fn = Fn_m_GetObjectOpacity; };
    static ::System::Single m_GetObjectOpacity(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_GETOBJECTOPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_GETOBJECTOPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SetObjectOpacity = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetObjectOpacity { static constexpr ::std::uintptr_t rva = 0xE93E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetObjectOpacity"; using Fn = Fn_m_SetObjectOpacity; };
    static ::System::Void m_SetObjectOpacity(::UnityEngine::GameObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP3DUTILS_SETOBJECTOPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP3DUTILS_SETOBJECTOPACITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Map3DUtils) == 0x10, "Map3DUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
