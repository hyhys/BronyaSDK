#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ERAFLIPPERUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0xE17C350)
#define RPG_CLIENT_ERAFLIPPERUTIL_GETFLOORCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xE17AB70)
#define RPG_CLIENT_ERAFLIPPERUTIL_REVERSESTATE_OFFSET UNITYSDK_OFFSET(0xE175C00)
#define RPG_CLIENT_ERAFLIPPERUTIL_CURRENTERASTATETOTSCSTATE_OFFSET UNITYSDK_OFFSET(0xE17A2C0)
#define RPG_CLIENT_ERAFLIPPERUTIL_RUNTIMEPARTIALDEVICEPOINTATMAPPINGPROPS_OFFSET UNITYSDK_OFFSET(0xE17AC20)
#define RPG_CLIENT_ERAFLIPPERUTIL_FILLPARTIALDEVICEPOINTATINFO_OFFSET UNITYSDK_OFFSET(0xE17ACB0)
#define RPG_CLIENT_ERAFLIPPERUTIL_HASANYFOLLOWPLAYERDEVICE_OFFSET UNITYSDK_OFFSET(0xE17AF60)
#define RPG_CLIENT_ERAFLIPPERUTIL_HASFOLLOWPLAYERDEVICE_OFFSET UNITYSDK_OFFSET(0xE17B030)
#define RPG_CLIENT_ERAFLIPPERUTIL_FILLFOLLOWINGPLAYERLIGHTCONEINFO_OFFSET UNITYSDK_OFFSET(0xE17B100)
#define RPG_CLIENT_ERAFLIPPERUTIL_ISPARTIALDEVICEACTIVE_OFFSET UNITYSDK_OFFSET(0xE17B220)
#define RPG_CLIENT_ERAFLIPPERUTIL_ISMAPINFOVISIBLE_OFFSET UNITYSDK_OFFSET(0xE17B2B0)
#define RPG_CLIENT_ERAFLIPPERUTIL_ISVISIBLEALWAYS_OFFSET UNITYSDK_OFFSET(0xE17B3D0)
#define RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPVISIBLE_OFFSET UNITYSDK_OFFSET(0xE177A20)
#define RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPVISIBLE_OFFSET_2 UNITYSDK_OFFSET(0xE17B620)
#define RPG_CLIENT_ERAFLIPPERUTIL_COMPAREENTITYERATAG_OFFSET UNITYSDK_OFFSET(0xE17B790)
#define RPG_CLIENT_ERAFLIPPERUTIL_COMPAREGROUPTAG_OFFSET UNITYSDK_OFFSET(0xE179E20)
#define RPG_CLIENT_ERAFLIPPERUTIL_COMPARECONFIGTAG_OFFSET UNITYSDK_OFFSET(0xE17B8B0)
#define RPG_CLIENT_ERAFLIPPERUTIL_COMPARETAG_OFFSET UNITYSDK_OFFSET(0xE17B920)
#define RPG_CLIENT_ERAFLIPPERUTIL_COMPARETAG_OFFSET_2 UNITYSDK_OFFSET(0xE17B5A0)
#define RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPVISIBLEALWAYS_OFFSET UNITYSDK_OFFSET(0xE179F90)
#define RPG_CLIENT_ERAFLIPPERUTIL_ISFLIPSTATESAMEWITHFLOORDEFAULT_OFFSET UNITYSDK_OFFSET(0xE17BA00)
#define RPG_CLIENT_ERAFLIPPERUTIL_ISCURRENTREGION_OFFSET UNITYSDK_OFFSET(0xE17BAD0)
#define RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPCOLLIDERACTIVE_OFFSET UNITYSDK_OFFSET(0xE17A310)
#define RPG_CLIENT_ERAFLIPPERUTIL_SETTARGETNAVANDCOLLIDERSTATE_OFFSET UNITYSDK_OFFSET(0xE17BD80)

namespace RPG::Client {
namespace offsets {
struct EraFlipperUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62957u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_TempNavMeshObstacleList = 0x50090u;
    static constexpr ::std::uint32_t kStatic_m_TempNavMeshLinkList = 0x50098u;
    static constexpr ::std::uint32_t kStatic_m_TempNavMeshSurfaceList = 0x500A0u;
    static constexpr ::std::uint32_t kStatic_m_TempColliderList = 0x500A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE17C350u;
    static constexpr ::std::uintptr_t kRva_GetFloorConfigPath = 0xE17AB70u;
    static constexpr ::std::uintptr_t kRva_ReverseState = 0xE175C00u;
    static constexpr ::std::uintptr_t kRva_CurrentEraStateToTscState = 0xE17A2C0u;
    static constexpr ::std::uintptr_t kRva_RuntimePartialDevicePointAtMappingProps = 0xE17AC20u;
    static constexpr ::std::uintptr_t kRva_FillPartialDevicePointAtInfo = 0xE17ACB0u;
    static constexpr ::std::uintptr_t kRva_HasAnyFollowPlayerDevice = 0xE17AF60u;
    static constexpr ::std::uintptr_t kRva_HasFollowPlayerDevice = 0xE17B030u;
    static constexpr ::std::uintptr_t kRva_FillFollowingPlayerLightConeInfo = 0xE17B100u;
    static constexpr ::std::uintptr_t kRva_IsPartialDeviceActive = 0xE17B220u;
    static constexpr ::std::uintptr_t kRva_IsMapInfoVisible = 0xE17B2B0u;
    static constexpr ::std::uintptr_t kRva_IsVisibleAlways = 0xE17B3D0u;
    static constexpr ::std::uintptr_t kRva_IsGroupVisible = 0xE177A20u;
    static constexpr ::std::uintptr_t kRva_IsGroupVisible_2 = 0xE17B620u;
    static constexpr ::std::uintptr_t kRva_CompareEntityEraTag = 0xE17B790u;
    static constexpr ::std::uintptr_t kRva_CompareGroupTag = 0xE179E20u;
    static constexpr ::std::uintptr_t kRva_CompareConfigTag = 0xE17B8B0u;
    static constexpr ::std::uintptr_t kRva_CompareTag = 0xE17B920u;
    static constexpr ::std::uintptr_t kRva_CompareTag_2 = 0xE17B5A0u;
    static constexpr ::std::uintptr_t kRva_IsGroupVisibleAlways = 0xE179F90u;
    static constexpr ::std::uintptr_t kRva_IsFlipStateSameWithFloorDefault = 0xE17BA00u;
    static constexpr ::std::uintptr_t kRva_IsCurrentRegion = 0xE17BAD0u;
    static constexpr ::std::uintptr_t kRva_IsGroupColliderActive = 0xE17A310u;
    static constexpr ::std::uintptr_t kRva_SetTargetNavAndColliderState = 0xE17BD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EraFlipperUtil_TypeDefinitionIndex = 62957u;
#pragma pack(push, 1)
class EraFlipperUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::AI::NavMeshObstacle*>** StaticGet_m_TempNavMeshObstacleList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::AI::NavMeshObstacle*>**>(::Il2CppClass::GetStaticFieldFromIndex(EraFlipperUtil_TypeDefinitionIndex, 0x50090u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::AI::NavMeshLink*>** StaticGet_m_TempNavMeshLinkList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::AI::NavMeshLink*>**>(::Il2CppClass::GetStaticFieldFromIndex(EraFlipperUtil_TypeDefinitionIndex, 0x50098u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::AI::NavMeshSurface*>** StaticGet_m_TempNavMeshSurfaceList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::AI::NavMeshSurface*>**>(::Il2CppClass::GetStaticFieldFromIndex(EraFlipperUtil_TypeDefinitionIndex, 0x500A0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Collider*>** StaticGet_m_TempColliderList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(EraFlipperUtil_TypeDefinitionIndex, 0x500A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE17C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetFloorConfigPath = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFloorConfigPath { static constexpr ::std::uintptr_t rva = 0xE17AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloorConfigPath"; using Fn = Fn_GetFloorConfigPath; };
    static ::System::String* GetFloorConfigPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_GETFLOORCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_GETFLOORCONFIGPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReverseState = ::RPG::GameCore::EraStateType (*)(::RPG::GameCore::EraStateType, const ::MethodInfo*);
    struct Hook_ReverseState { static constexpr ::std::uintptr_t rva = 0xE175C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReverseState"; using Fn = Fn_ReverseState; };
    static ::RPG::GameCore::EraStateType ReverseState(::RPG::GameCore::EraStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_REVERSESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(::RPG::GameCore::EraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_REVERSESTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentEraStateToTscState = ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState (*)(::RPG::GameCore::EraStateType, const ::MethodInfo*);
    struct Hook_CurrentEraStateToTscState { static constexpr ::std::uintptr_t rva = 0xE17A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentEraStateToTscState"; using Fn = Fn_CurrentEraStateToTscState; };
    static ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState CurrentEraStateToTscState(::RPG::GameCore::EraStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_CURRENTERASTATETOTSCSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState (*)(::RPG::GameCore::EraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_CURRENTERASTATETOTSCSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RuntimePartialDevicePointAtMappingProps = ::Il2CppList<::Il2CppObject*>* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RuntimePartialDevicePointAtMappingProps { static constexpr ::std::uintptr_t rva = 0xE17AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RuntimePartialDevicePointAtMappingProps"; using Fn = Fn_RuntimePartialDevicePointAtMappingProps; };
    static ::Il2CppList<::Il2CppObject*>* RuntimePartialDevicePointAtMappingProps(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_RUNTIMEPARTIALDEVICEPOINTATMAPPINGPROPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_RUNTIMEPARTIALDEVICEPOINTATMAPPINGPROPS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FillPartialDevicePointAtInfo = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_FillPartialDevicePointAtInfo { static constexpr ::std::uintptr_t rva = 0xE17ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillPartialDevicePointAtInfo"; using Fn = Fn_FillPartialDevicePointAtInfo; };
    static ::System::Void FillPartialDevicePointAtInfo(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_FILLPARTIALDEVICEPOINTATINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_FILLPARTIALDEVICEPOINTATINFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HasAnyFollowPlayerDevice = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasAnyFollowPlayerDevice { static constexpr ::std::uintptr_t rva = 0xE17AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyFollowPlayerDevice"; using Fn = Fn_HasAnyFollowPlayerDevice; };
    static ::System::Boolean HasAnyFollowPlayerDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_HASANYFOLLOWPLAYERDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_HASANYFOLLOWPLAYERDEVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasFollowPlayerDevice = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasFollowPlayerDevice { static constexpr ::std::uintptr_t rva = 0xE17B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFollowPlayerDevice"; using Fn = Fn_HasFollowPlayerDevice; };
    static ::System::Boolean HasFollowPlayerDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_HASFOLLOWPLAYERDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_HASFOLLOWPLAYERDEVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FillFollowingPlayerLightConeInfo = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FillFollowingPlayerLightConeInfo { static constexpr ::std::uintptr_t rva = 0xE17B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillFollowingPlayerLightConeInfo"; using Fn = Fn_FillFollowingPlayerLightConeInfo; };
    static ::Il2CppObject* FillFollowingPlayerLightConeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_FILLFOLLOWINGPLAYERLIGHTCONEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_FILLFOLLOWINGPLAYERLIGHTCONEINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPartialDeviceActive = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPartialDeviceActive { static constexpr ::std::uintptr_t rva = 0xE17B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPartialDeviceActive"; using Fn = Fn_IsPartialDeviceActive; };
    static ::System::Boolean IsPartialDeviceActive(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_ISPARTIALDEVICEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_ISPARTIALDEVICEACTIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMapInfoVisible = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMapInfoVisible { static constexpr ::std::uintptr_t rva = 0xE17B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMapInfoVisible"; using Fn = Fn_IsMapInfoVisible; };
    static ::System::Boolean IsMapInfoVisible(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_ISMAPINFOVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_ISMAPINFOVISIBLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsVisibleAlways = ::System::Boolean (*)(::RPG::GameCore::RuntimeGroupInfo*, ::RPG::GameCore::EraStateType, const ::MethodInfo*);
    struct Hook_IsVisibleAlways { static constexpr ::std::uintptr_t rva = 0xE17B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVisibleAlways"; using Fn = Fn_IsVisibleAlways; };
    static ::System::Boolean IsVisibleAlways(::RPG::GameCore::RuntimeGroupInfo* a1, ::RPG::GameCore::EraStateType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_ISVISIBLEALWAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RuntimeGroupInfo*, ::RPG::GameCore::EraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_ISVISIBLEALWAYS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsGroupVisible = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGroupVisible { static constexpr ::std::uintptr_t rva = 0xE177A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupVisible"; using Fn = Fn_IsGroupVisible; };
    static ::System::Boolean IsGroupVisible(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGroupVisible_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsGroupVisible_2 { static constexpr ::std::uintptr_t rva = 0xE17B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupVisible"; using Fn = Fn_IsGroupVisible_2; };
    static ::System::Boolean IsGroupVisible_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPVISIBLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPVISIBLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareEntityEraTag = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CompareEntityEraTag { static constexpr ::std::uintptr_t rva = 0xE17B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareEntityEraTag"; using Fn = Fn_CompareEntityEraTag; };
    static ::System::Boolean CompareEntityEraTag(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_COMPAREENTITYERATAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_COMPAREENTITYERATAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareGroupTag = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CompareGroupTag { static constexpr ::std::uintptr_t rva = 0xE179E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareGroupTag"; using Fn = Fn_CompareGroupTag; };
    static ::System::Boolean CompareGroupTag(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_COMPAREGROUPTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_COMPAREGROUPTAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareConfigTag = ::System::Boolean (*)(::RPG::GameCore::HoyoTagContainer*, ::RPG::GameCore::EraStateType, const ::MethodInfo*);
    struct Hook_CompareConfigTag { static constexpr ::std::uintptr_t rva = 0xE17B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareConfigTag"; using Fn = Fn_CompareConfigTag; };
    static ::System::Boolean CompareConfigTag(::RPG::GameCore::HoyoTagContainer* a1, ::RPG::GameCore::EraStateType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_COMPARECONFIGTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::HoyoTagContainer*, ::RPG::GameCore::EraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_COMPARECONFIGTAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareTag = ::System::Boolean (*)(::RPG::GameCore::HoyoTagContainer*, ::RPG::GameCore::EraStateType, const ::MethodInfo*);
    struct Hook_CompareTag { static constexpr ::std::uintptr_t rva = 0xE17B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareTag"; using Fn = Fn_CompareTag; };
    static ::System::Boolean CompareTag(::RPG::GameCore::HoyoTagContainer* a1, ::RPG::GameCore::EraStateType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_COMPARETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::HoyoTagContainer*, ::RPG::GameCore::EraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_COMPARETAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareTag_2 = ::System::Boolean (*)(::RPG::GameCore::HoyoTagContainer*, ::RPG::Client::EraFlipperManager*, const ::MethodInfo*);
    struct Hook_CompareTag_2 { static constexpr ::std::uintptr_t rva = 0xE17B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareTag"; using Fn = Fn_CompareTag_2; };
    static ::System::Boolean CompareTag_2(::RPG::GameCore::HoyoTagContainer* a1, ::RPG::Client::EraFlipperManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_COMPARETAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::HoyoTagContainer*, ::RPG::Client::EraFlipperManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_COMPARETAG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsGroupVisibleAlways = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGroupVisibleAlways { static constexpr ::std::uintptr_t rva = 0xE179F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupVisibleAlways"; using Fn = Fn_IsGroupVisibleAlways; };
    static ::System::Boolean IsGroupVisibleAlways(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPVISIBLEALWAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPVISIBLEALWAYS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFlipStateSameWithFloorDefault = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFlipStateSameWithFloorDefault { static constexpr ::std::uintptr_t rva = 0xE17BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFlipStateSameWithFloorDefault"; using Fn = Fn_IsFlipStateSameWithFloorDefault; };
    static ::System::Boolean IsFlipStateSameWithFloorDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_ISFLIPSTATESAMEWITHFLOORDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_ISFLIPSTATESAMEWITHFLOORDEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsCurrentRegion = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsCurrentRegion { static constexpr ::std::uintptr_t rva = 0xE17BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentRegion"; using Fn = Fn_IsCurrentRegion; };
    static ::System::Boolean IsCurrentRegion(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_ISCURRENTREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_ISCURRENTREGION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsGroupColliderActive = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsGroupColliderActive { static constexpr ::std::uintptr_t rva = 0xE17A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupColliderActive"; using Fn = Fn_IsGroupColliderActive; };
    static ::System::Boolean IsGroupColliderActive(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPCOLLIDERACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_ISGROUPCOLLIDERACTIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetTargetNavAndColliderState = ::System::Void (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTargetNavAndColliderState { static constexpr ::std::uintptr_t rva = 0xE17BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetNavAndColliderState"; using Fn = Fn_SetTargetNavAndColliderState; };
    static ::System::Void SetTargetNavAndColliderState(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERUTIL_SETTARGETNAVANDCOLLIDERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERUTIL_SETTARGETNAVANDCOLLIDERSTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EraFlipperUtil) == 0x10, "EraFlipperUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
