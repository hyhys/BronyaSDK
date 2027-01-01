#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ph/PhotoGraphIdentifyState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF04C30)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_START_OFFSET UNITYSDK_OFFSET(0xEEFF460)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEEFF6E0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEEFF8F0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SELECTIDENTIFYPENDINGTARGET_OFFSET UNITYSDK_OFFSET(0xEF002E0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETIDENTIFYCUSTOMTIP_OFFSET UNITYSDK_OFFSET(0xEF019C0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETUPOWNERPHOTOGRAPHSYS_OFFSET UNITYSDK_OFFSET(0xEF01A60)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_STARTIDENTIFYMODE_OFFSET UNITYSDK_OFFSET(0xEF01AB0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_EXITIDENTIFYMODE_OFFSET UNITYSDK_OFFSET(0xEF01B00)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_IDENTIFYMANUALAIMENTITYINRANGE_OFFSET UNITYSDK_OFFSET(0xEF01CE0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GETMANUALAIMENTITYINRANGE_OFFSET UNITYSDK_OFFSET(0xEF01D50)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_REFRESH_OFFSET UNITYSDK_OFFSET(0xEF01DA0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_DISPOSEALLAIMS_OFFSET UNITYSDK_OFFSET(0xEF02E10)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CLEARALLAIMS_OFFSET UNITYSDK_OFFSET(0xEF03070)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SHOWIDENTIFYRESULTSTATUS_OFFSET UNITYSDK_OFFSET(0xEF03250)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_REFRESHPENDINGAIMANISTATE_OFFSET UNITYSDK_OFFSET(0xEF033B0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CHECKFIRSTTARGETINPHOTORATIO_OFFSET UNITYSDK_OFFSET(0xEF034E0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CLEARAIMS_OFFSET UNITYSDK_OFFSET(0xEF030D0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ACQUIREAIM_OFFSET UNITYSDK_OFFSET(0xEF02410)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_RELEASEAIM_OFFSET UNITYSDK_OFFSET(0xEF01C70)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_RESETAIM_OFFSET UNITYSDK_OFFSET(0xEF007B0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_DESTORYAIM_OFFSET UNITYSDK_OFFSET(0xEF02FE0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_UPDATEAIMINFOBYAIMUNION_OFFSET UNITYSDK_OFFSET(0xEF02DA0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_UPDATEAIMINFOWORLDPOS_OFFSET UNITYSDK_OFFSET(0xEF02A60)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CHECKCAMERAATAIMFORWARD_OFFSET UNITYSDK_OFFSET(0xEF03E70)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GETIDENTIFYAREA_OFFSET UNITYSDK_OFFSET(0xEF04040)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETAIMPOS_OFFSET UNITYSDK_OFFSET(0xEF00910)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GETLOCALPOSINIDENTIFYAREA_OFFSET UNITYSDK_OFFSET(0xEF04080)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ISLOCALPOSINIDENTIFYAREA_OFFSET UNITYSDK_OFFSET(0xEF04B70)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ISINIDENTIFYAREA_OFFSET UNITYSDK_OFFSET(0xEF01810)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SWITCHIDENTIFYSTATE_OFFSET UNITYSDK_OFFSET(0xEF005B0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_RESETTIMER_OFFSET UNITYSDK_OFFSET(0xEF00640)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETUPCONFIG_OFFSET UNITYSDK_OFFSET(0xEEFF4B0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETUPHINTMASK_OFFSET UNITYSDK_OFFSET(0xEEFF5A0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SHOWHINTMASK_OFFSET UNITYSDK_OFFSET(0xEEFF740)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SHOWAIMRESULTSTATUS_OFFSET UNITYSDK_OFFSET(0xEF01390)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GET_IDENTIFYSTATE_OFFSET UNITYSDK_OFFSET(0xEF04C20)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphAimContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72587u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AimPrefab = 0x18u;
    static constexpr ::std::size_t kField_m_AimPendingPrefab = 0x20u;
    static constexpr ::std::size_t kField_m_IdentifyArea = 0x28u;
    static constexpr ::std::size_t kField_m_InverseMask = 0x30u;
    static constexpr ::std::size_t kField_m_OwnerPhotoGraphSys = 0x38u;
    static constexpr ::std::size_t kField_m_StateChangeParam = 0x40u;
    static constexpr ::std::size_t kField_m_IdentifyState = 0x48u;
    static constexpr ::std::size_t kField_m_IdentifyPendingTarget = 0x50u;
    static constexpr ::std::size_t kField_m_AppearDuration = 0x58u;
    static constexpr ::std::size_t kField_m_PendingDurationDefault = 0x5Cu;
    static constexpr ::std::size_t kField_m_ShowResultDuration = 0x60u;
    static constexpr ::std::size_t kField_m_IsUpdating = 0x64u;
    static constexpr ::std::size_t kField_m_AppearTimer = 0x68u;
    static constexpr ::std::size_t kField_m_PendingTimer = 0x70u;
    static constexpr ::std::size_t kField_m_ShowResultTimer = 0x78u;
    static constexpr ::std::size_t kField_m_CachedPhotoGraphAims = 0x80u;
    static constexpr ::std::size_t kField_m_ActivePhotoGraphAims = 0x88u;
    static constexpr ::std::size_t kField_m_ManualAimsInRange = 0x90u;
    static constexpr ::std::size_t kField_m_ShowResultPhotoGraphAims = 0x98u;
    static constexpr ::std::size_t kField_m_IsShowSuccessResult = 0xA0u;
    static constexpr ::std::size_t kField_m_UIMaskPath = 0xA8u;
    static constexpr ::std::size_t kField_m_HollowIndex = 0xB0u;
    static constexpr ::std::size_t kField_m_PendingDurationSteal = 0xB4u;
    static constexpr ::std::size_t kField_m_MaxDistanceSteal = 0xB8u;
    static constexpr ::std::size_t kField_m_MinSizeScaleSteal = 0xBCu;
    static constexpr ::std::size_t kField_m_MaxSizeScaleSteal = 0xC0u;
    static constexpr ::std::size_t kField_m_IdentifyAreaInitSize = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF04C30u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEEFF460u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEEFF6E0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEEFF8F0u;
    static constexpr ::std::uintptr_t kRva_SelectIdentifyPendingTarget = 0xEF002E0u;
    static constexpr ::std::uintptr_t kRva_SetIdentifyCustomTip = 0xEF019C0u;
    static constexpr ::std::uintptr_t kRva_SetupOwnerPhotoGraphSys = 0xEF01A60u;
    static constexpr ::std::uintptr_t kRva_StartIdentifyMode = 0xEF01AB0u;
    static constexpr ::std::uintptr_t kRva_ExitIdentifyMode = 0xEF01B00u;
    static constexpr ::std::uintptr_t kRva_IdentifyManualAimEntityInRange = 0xEF01CE0u;
    static constexpr ::std::uintptr_t kRva_GetManualAimEntityInRange = 0xEF01D50u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEF01DA0u;
    static constexpr ::std::uintptr_t kRva_DisposeAllAims = 0xEF02E10u;
    static constexpr ::std::uintptr_t kRva_ClearAllAims = 0xEF03070u;
    static constexpr ::std::uintptr_t kRva_ShowIdentifyResultStatus = 0xEF03250u;
    static constexpr ::std::uintptr_t kRva_RefreshPendingAimAniState = 0xEF033B0u;
    static constexpr ::std::uintptr_t kRva_CheckFirstTargetInPhotoRatio = 0xEF034E0u;
    static constexpr ::std::uintptr_t kRva_m_ClearAims = 0xEF030D0u;
    static constexpr ::std::uintptr_t kRva_m_AcquireAim = 0xEF02410u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseAim = 0xEF01C70u;
    static constexpr ::std::uintptr_t kRva_m_ResetAim = 0xEF007B0u;
    static constexpr ::std::uintptr_t kRva_m_DestoryAim = 0xEF02FE0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAimInfoByAimUnion = 0xEF02DA0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAimInfoWorldPos = 0xEF02A60u;
    static constexpr ::std::uintptr_t kRva_CheckCameraAtAimForward = 0xEF03E70u;
    static constexpr ::std::uintptr_t kRva_GetIdentifyArea = 0xEF04040u;
    static constexpr ::std::uintptr_t kRva_m_SetAimPos = 0xEF00910u;
    static constexpr ::std::uintptr_t kRva_m_GetLocalPosInIdentifyArea = 0xEF04080u;
    static constexpr ::std::uintptr_t kRva_m_IsLocalPosInIdentifyArea = 0xEF04B70u;
    static constexpr ::std::uintptr_t kRva_m_IsInIdentifyArea = 0xEF01810u;
    static constexpr ::std::uintptr_t kRva_m_SwitchIdentifyState = 0xEF005B0u;
    static constexpr ::std::uintptr_t kRva_m_ResetTimer = 0xEF00640u;
    static constexpr ::std::uintptr_t kRva_m_SetupConfig = 0xEEFF4B0u;
    static constexpr ::std::uintptr_t kRva_m_SetupHintMask = 0xEEFF5A0u;
    static constexpr ::std::uintptr_t kRva_m_ShowHintMask = 0xEEFF740u;
    static constexpr ::std::uintptr_t kRva_m_ShowAimResultStatus = 0xEF01390u;
    static constexpr ::std::uintptr_t kRva_get_IdentifyState = 0xEF04C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphAimContainer_TypeDefinitionIndex = 72587u;
#pragma pack(push, 1)
class PhotoGraphAimContainer : public ::UnityEngine::MonoBehaviour {
public:
    using PhotoGraphAim = ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim;
    using u_u_c = ::RPG::Client::PhotoGraphAimContainer__u_u_c;
    ::UnityEngine::GameObject* m_AimPrefab; // 0x18
    ::UnityEngine::GameObject* m_AimPendingPrefab; // 0x20
    ::UnityEngine::RectTransform* m_IdentifyArea; // 0x28
    ::RPG::Client::InverseMask* m_InverseMask; // 0x30
    ::RPG::Client::PhotoGraphSystem* m_OwnerPhotoGraphSys; // 0x38
    ::RPG::Client::PhotoGraphIdentifyStateChangeParam* m_StateChangeParam; // 0x40
    ::RPG::Client::PhotoGraphIdentifyState m_IdentifyState; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::GameEntity* m_IdentifyPendingTarget; // 0x50
    ::System::Single m_AppearDuration; // 0x58
    ::System::Single m_PendingDurationDefault; // 0x5C
    ::System::Single m_ShowResultDuration; // 0x60
    ::System::Boolean m_IsUpdating; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::KNKPLOGICFO* m_AppearTimer; // 0x68
    ::KNKPLOGICFO* m_PendingTimer; // 0x70
    ::KNKPLOGICFO* m_ShowResultTimer; // 0x78
    ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* m_CachedPhotoGraphAims; // 0x80
    ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* m_ActivePhotoGraphAims; // 0x88
    ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* m_ManualAimsInRange; // 0x90
    ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* m_ShowResultPhotoGraphAims; // 0x98
    ::System::Boolean m_IsShowSuccessResult; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::System::String* m_UIMaskPath; // 0xA8
    ::System::Int32 m_HollowIndex; // 0xB0
    ::System::Single m_PendingDurationSteal; // 0xB4
    ::System::Single m_MaxDistanceSteal; // 0xB8
    ::System::Single m_MinSizeScaleSteal; // 0xBC
    ::System::Single m_MaxSizeScaleSteal; // 0xC0
    ::std::uint8_t m_IdentifyAreaInitSize[0xC]; // 0xC4 (opaque: System.Nullable<UnityEngine.Vector2>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF04C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEEFF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEEFF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEEFF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectIdentifyPendingTarget = ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* (*)(void*, const ::MethodInfo*);
    struct Hook_SelectIdentifyPendingTarget { static constexpr ::std::uintptr_t rva = 0xEF002E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectIdentifyPendingTarget"; using Fn = Fn_SelectIdentifyPendingTarget; };
    ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* SelectIdentifyPendingTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SELECTIDENTIFYPENDINGTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SELECTIDENTIFYPENDINGTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIdentifyCustomTip = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIdentifyCustomTip { static constexpr ::std::uintptr_t rva = 0xEF019C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIdentifyCustomTip"; using Fn = Fn_SetIdentifyCustomTip; };
    ::System::Void SetIdentifyCustomTip(::RPG::Client::TextID a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETIDENTIFYCUSTOMTIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETIDENTIFYCUSTOMTIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetupOwnerPhotoGraphSys = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphSystem*, const ::MethodInfo*);
    struct Hook_SetupOwnerPhotoGraphSys { static constexpr ::std::uintptr_t rva = 0xEF01A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupOwnerPhotoGraphSys"; using Fn = Fn_SetupOwnerPhotoGraphSys; };
    ::System::Void SetupOwnerPhotoGraphSys(::RPG::Client::PhotoGraphSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETUPOWNERPHOTOGRAPHSYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETUPOWNERPHOTOGRAPHSYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartIdentifyMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartIdentifyMode { static constexpr ::std::uintptr_t rva = 0xEF01AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartIdentifyMode"; using Fn = Fn_StartIdentifyMode; };
    ::System::Void StartIdentifyMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_STARTIDENTIFYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_STARTIDENTIFYMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitIdentifyMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitIdentifyMode { static constexpr ::std::uintptr_t rva = 0xEF01B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitIdentifyMode"; using Fn = Fn_ExitIdentifyMode; };
    ::System::Void ExitIdentifyMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_EXITIDENTIFYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_EXITIDENTIFYMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IdentifyManualAimEntityInRange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IdentifyManualAimEntityInRange { static constexpr ::std::uintptr_t rva = 0xEF01CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IdentifyManualAimEntityInRange"; using Fn = Fn_IdentifyManualAimEntityInRange; };
    ::System::Void IdentifyManualAimEntityInRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_IDENTIFYMANUALAIMENTITYINRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_IDENTIFYMANUALAIMENTITYINRANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetManualAimEntityInRange = ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetManualAimEntityInRange { static constexpr ::std::uintptr_t rva = 0xEF01D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManualAimEntityInRange"; using Fn = Fn_GetManualAimEntityInRange; };
    ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* GetManualAimEntityInRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GETMANUALAIMENTITYINRANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GETMANUALAIMENTITYINRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::Il2CppList<::OBALPFEHAAK*>*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEF01DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::Il2CppList<::OBALPFEHAAK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::OBALPFEHAAK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisposeAllAims = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeAllAims { static constexpr ::std::uintptr_t rva = 0xEF02E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeAllAims"; using Fn = Fn_DisposeAllAims; };
    ::System::Void DisposeAllAims(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_DISPOSEALLAIMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_DISPOSEALLAIMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllAims = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllAims { static constexpr ::std::uintptr_t rva = 0xEF03070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllAims"; using Fn = Fn_ClearAllAims; };
    ::System::Void ClearAllAims(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CLEARALLAIMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CLEARALLAIMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowIdentifyResultStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowIdentifyResultStatus { static constexpr ::std::uintptr_t rva = 0xEF03250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowIdentifyResultStatus"; using Fn = Fn_ShowIdentifyResultStatus; };
    ::System::Void ShowIdentifyResultStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SHOWIDENTIFYRESULTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SHOWIDENTIFYRESULTSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPendingAimAniState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPendingAimAniState { static constexpr ::std::uintptr_t rva = 0xEF033B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPendingAimAniState"; using Fn = Fn_RefreshPendingAimAniState; };
    ::System::Void RefreshPendingAimAniState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_REFRESHPENDINGAIMANISTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_REFRESHPENDINGAIMANISTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckFirstTargetInPhotoRatio = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::RPG::GameCore::PhotoGraphTargetSize*, ::System::Single, const ::MethodInfo*);
    struct Hook_CheckFirstTargetInPhotoRatio { static constexpr ::std::uintptr_t rva = 0xEF034E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFirstTargetInPhotoRatio"; using Fn = Fn_CheckFirstTargetInPhotoRatio; };
    ::System::Boolean CheckFirstTargetInPhotoRatio(::UnityEngine::Vector3 a1, ::RPG::GameCore::PhotoGraphTargetSize* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CHECKFIRSTTARGETINPHOTORATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::RPG::GameCore::PhotoGraphTargetSize*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CHECKFIRSTTARGETINPHOTORATIO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ClearAims = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>**, const ::MethodInfo*);
    struct Hook_m_ClearAims { static constexpr ::std::uintptr_t rva = 0xEF030D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAims"; using Fn = Fn_m_ClearAims; };
    ::System::Void m_ClearAims(::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CLEARAIMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CLEARAIMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AcquireAim = ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* (*)(void*, const ::MethodInfo*);
    struct Hook_m_AcquireAim { static constexpr ::std::uintptr_t rva = 0xEF02410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireAim"; using Fn = Fn_m_AcquireAim; };
    ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* m_AcquireAim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ACQUIREAIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ACQUIREAIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseAim = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*);
    struct Hook_m_ReleaseAim { static constexpr ::std::uintptr_t rva = 0xEF01C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseAim"; using Fn = Fn_m_ReleaseAim; };
    ::System::Void m_ReleaseAim(::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_RELEASEAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_RELEASEAIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetAim = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*);
    struct Hook_m_ResetAim { static constexpr ::std::uintptr_t rva = 0xEF007B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAim"; using Fn = Fn_m_ResetAim; };
    ::System::Void m_ResetAim(::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_RESETAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_RESETAIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DestoryAim = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*);
    struct Hook_m_DestoryAim { static constexpr ::std::uintptr_t rva = 0xEF02FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestoryAim"; using Fn = Fn_m_DestoryAim; };
    ::System::Void m_DestoryAim(::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_DESTORYAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_DESTORYAIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAimInfoByAimUnion = ::System::Int32 (*)(void*, ::System::Int32, ::CIEHGAHJDFN*, const ::MethodInfo*);
    struct Hook_m_UpdateAimInfoByAimUnion { static constexpr ::std::uintptr_t rva = 0xEF02DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAimInfoByAimUnion"; using Fn = Fn_m_UpdateAimInfoByAimUnion; };
    ::System::Int32 m_UpdateAimInfoByAimUnion(::System::Int32 a1, ::CIEHGAHJDFN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_UPDATEAIMINFOBYAIMUNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::CIEHGAHJDFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_UPDATEAIMINFOBYAIMUNION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateAimInfoWorldPos = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*);
    struct Hook_m_UpdateAimInfoWorldPos { static constexpr ::std::uintptr_t rva = 0xEF02A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAimInfoWorldPos"; using Fn = Fn_m_UpdateAimInfoWorldPos; };
    ::System::Void m_UpdateAimInfoWorldPos(::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_UPDATEAIMINFOWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_UPDATEAIMINFOWORLDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckCameraAtAimForward = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CheckCameraAtAimForward { static constexpr ::std::uintptr_t rva = 0xEF03E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCameraAtAimForward"; using Fn = Fn_CheckCameraAtAimForward; };
    static ::System::Boolean CheckCameraAtAimForward(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CHECKCAMERAATAIMFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_CHECKCAMERAATAIMFORWARD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetIdentifyArea = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIdentifyArea { static constexpr ::std::uintptr_t rva = 0xEF04040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIdentifyArea"; using Fn = Fn_GetIdentifyArea; };
    ::UnityEngine::RectTransform* GetIdentifyArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GETIDENTIFYAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GETIDENTIFYAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetAimPos = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, ::System::Boolean, ::UnityEngine::Vector3, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_SetAimPos { static constexpr ::std::uintptr_t rva = 0xEF00910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAimPos"; using Fn = Fn_m_SetAimPos; };
    ::System::Void m_SetAimPos(::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* a1, ::System::Boolean a2, ::UnityEngine::Vector3 a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETAIMPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, ::System::Boolean, ::UnityEngine::Vector3, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETAIMPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetLocalPosInIdentifyArea = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_GetLocalPosInIdentifyArea { static constexpr ::std::uintptr_t rva = 0xEF04080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLocalPosInIdentifyArea"; using Fn = Fn_m_GetLocalPosInIdentifyArea; };
    ::UnityEngine::Vector3 m_GetLocalPosInIdentifyArea(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GETLOCALPOSINIDENTIFYAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GETLOCALPOSINIDENTIFYAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsLocalPosInIdentifyArea = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_IsLocalPosInIdentifyArea { static constexpr ::std::uintptr_t rva = 0xEF04B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLocalPosInIdentifyArea"; using Fn = Fn_m_IsLocalPosInIdentifyArea; };
    ::System::Boolean m_IsLocalPosInIdentifyArea(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ISLOCALPOSINIDENTIFYAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ISLOCALPOSINIDENTIFYAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsInIdentifyArea = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_IsInIdentifyArea { static constexpr ::std::uintptr_t rva = 0xEF01810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInIdentifyArea"; using Fn = Fn_m_IsInIdentifyArea; };
    ::System::Boolean m_IsInIdentifyArea(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ISINIDENTIFYAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_ISINIDENTIFYAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchIdentifyState = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphIdentifyState, const ::MethodInfo*);
    struct Hook_m_SwitchIdentifyState { static constexpr ::std::uintptr_t rva = 0xEF005B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchIdentifyState"; using Fn = Fn_m_SwitchIdentifyState; };
    ::System::Void m_SwitchIdentifyState(::RPG::Client::PhotoGraphIdentifyState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SWITCHIDENTIFYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphIdentifyState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SWITCHIDENTIFYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetTimer = ::System::Void (*)(void*, ::KNKPLOGICFO*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ResetTimer { static constexpr ::std::uintptr_t rva = 0xEF00640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetTimer"; using Fn = Fn_m_ResetTimer; };
    ::System::Void m_ResetTimer(::KNKPLOGICFO* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_RESETTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNKPLOGICFO*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_RESETTIMER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupConfig { static constexpr ::std::uintptr_t rva = 0xEEFF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupConfig"; using Fn = Fn_m_SetupConfig; };
    ::System::Void m_SetupConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETUPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETUPCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupHintMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupHintMask { static constexpr ::std::uintptr_t rva = 0xEEFF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupHintMask"; using Fn = Fn_m_SetupHintMask; };
    ::System::Void m_SetupHintMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETUPHINTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SETUPHINTMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowHintMask = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowHintMask { static constexpr ::std::uintptr_t rva = 0xEEFF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowHintMask"; using Fn = Fn_m_ShowHintMask; };
    ::System::Void m_ShowHintMask(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SHOWHINTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SHOWHINTMASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowAimResultStatus = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ShowAimResultStatus { static constexpr ::std::uintptr_t rva = 0xEF01390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowAimResultStatus"; using Fn = Fn_m_ShowAimResultStatus; };
    ::System::Void m_ShowAimResultStatus(::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SHOWAIMRESULTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_SHOWAIMRESULTSTATUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IdentifyState = ::RPG::Client::PhotoGraphIdentifyState (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdentifyState { static constexpr ::std::uintptr_t rva = 0xEF04C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdentifyState"; using Fn = Fn_get_IdentifyState; };
    ::RPG::Client::PhotoGraphIdentifyState get_IdentifyState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GET_IDENTIFYSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhotoGraphIdentifyState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_GET_IDENTIFYSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphAimContainer) == 0xD0, "PhotoGraphAimContainer size mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_AimPrefab) == 0x18, "PhotoGraphAimContainer.m_AimPrefab offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_AimPendingPrefab) == 0x20, "PhotoGraphAimContainer.m_AimPendingPrefab offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_IdentifyArea) == 0x28, "PhotoGraphAimContainer.m_IdentifyArea offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_InverseMask) == 0x30, "PhotoGraphAimContainer.m_InverseMask offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_OwnerPhotoGraphSys) == 0x38, "PhotoGraphAimContainer.m_OwnerPhotoGraphSys offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_StateChangeParam) == 0x40, "PhotoGraphAimContainer.m_StateChangeParam offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_IdentifyState) == 0x48, "PhotoGraphAimContainer.m_IdentifyState offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_IdentifyPendingTarget) == 0x50, "PhotoGraphAimContainer.m_IdentifyPendingTarget offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_AppearDuration) == 0x58, "PhotoGraphAimContainer.m_AppearDuration offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_PendingDurationDefault) == 0x5C, "PhotoGraphAimContainer.m_PendingDurationDefault offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_ShowResultDuration) == 0x60, "PhotoGraphAimContainer.m_ShowResultDuration offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_IsUpdating) == 0x64, "PhotoGraphAimContainer.m_IsUpdating offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_AppearTimer) == 0x68, "PhotoGraphAimContainer.m_AppearTimer offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_PendingTimer) == 0x70, "PhotoGraphAimContainer.m_PendingTimer offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_ShowResultTimer) == 0x78, "PhotoGraphAimContainer.m_ShowResultTimer offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_CachedPhotoGraphAims) == 0x80, "PhotoGraphAimContainer.m_CachedPhotoGraphAims offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_ActivePhotoGraphAims) == 0x88, "PhotoGraphAimContainer.m_ActivePhotoGraphAims offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_ManualAimsInRange) == 0x90, "PhotoGraphAimContainer.m_ManualAimsInRange offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_ShowResultPhotoGraphAims) == 0x98, "PhotoGraphAimContainer.m_ShowResultPhotoGraphAims offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_IsShowSuccessResult) == 0xA0, "PhotoGraphAimContainer.m_IsShowSuccessResult offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_UIMaskPath) == 0xA8, "PhotoGraphAimContainer.m_UIMaskPath offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_HollowIndex) == 0xB0, "PhotoGraphAimContainer.m_HollowIndex offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_PendingDurationSteal) == 0xB4, "PhotoGraphAimContainer.m_PendingDurationSteal offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_MaxDistanceSteal) == 0xB8, "PhotoGraphAimContainer.m_MaxDistanceSteal offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_MinSizeScaleSteal) == 0xBC, "PhotoGraphAimContainer.m_MinSizeScaleSteal offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_MaxSizeScaleSteal) == 0xC0, "PhotoGraphAimContainer.m_MaxSizeScaleSteal offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer, m_IdentifyAreaInitSize) == 0xC4, "PhotoGraphAimContainer.m_IdentifyAreaInitSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
