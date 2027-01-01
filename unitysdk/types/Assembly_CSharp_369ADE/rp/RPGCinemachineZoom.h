#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_RPGCINEMACHINEZOOM_CTOR_OFFSET UNITYSDK_OFFSET(0xF2377F0)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_RESETZOOMDISTANCEIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xF234A50)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF234B10)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0xF234BD0)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_STOPUPDATE_OFFSET UNITYSDK_OFFSET(0xF234C20)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_ENABLEUPDATE_OFFSET UNITYSDK_OFFSET(0xF234C70)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_RELOADMODULECONFIG_OFFSET UNITYSDK_OFFSET(0xF234CC0)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_LOCKFOV_OFFSET UNITYSDK_OFFSET(0xF234DE0)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_UNLOCKFOV_OFFSET UNITYSDK_OFFSET(0xF234EB0)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_SETLOCKEDFIELDOFVIEWRATIO_OFFSET UNITYSDK_OFFSET(0xF234F70)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_CLEARLOCKEDFIELDOFVIEWRATIO_OFFSET UNITYSDK_OFFSET(0xF234FD0)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_AWAKE_OFFSET UNITYSDK_OFFSET(0xF235020)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0xF2351F0)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_MNBGMKIIBNI_OFFSET UNITYSDK_OFFSET(0xF235B30)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_KICAJKEGDED_OFFSET UNITYSDK_OFFSET(0xF236300)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_AAFMKHALBJE_OFFSET UNITYSDK_OFFSET(0xF237320)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_ANMGNCEDAMD_OFFSET UNITYSDK_OFFSET(0xF237200)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_GMCBFKEMGNI_OFFSET UNITYSDK_OFFSET(0xF236920)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_NEKFLOKJMBH_OFFSET UNITYSDK_OFFSET(0xF2375B0)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_JJPBAOOIPEK_OFFSET UNITYSDK_OFFSET(0xF237050)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_MNPKJIJFMME_OFFSET UNITYSDK_OFFSET(0xF237620)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_LADMFNMJBBA_OFFSET UNITYSDK_OFFSET(0xF237670)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_ENLIIIBNBGH_OFFSET UNITYSDK_OFFSET(0xF236C00)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_OJMAAHDKKNE_OFFSET UNITYSDK_OFFSET(0xF236EE0)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_NCAAPNAKLCA_OFFSET UNITYSDK_OFFSET(0xF237720)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_ELNGDKIBBIK_OFFSET UNITYSDK_OFFSET(0xF2370C0)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_GJCPBBACOAF_OFFSET UNITYSDK_OFFSET(0xF237110)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_OEAAMLFOCIP_OFFSET UNITYSDK_OFFSET(0xF237190)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_CCIMLGABCDG_OFFSET UNITYSDK_OFFSET(0xF236FD0)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_NEBAOBGPAAM_OFFSET UNITYSDK_OFFSET(0xF236980)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_NNKGGHEPLCD_OFFSET UNITYSDK_OFFSET(0xF236A60)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_CGOIKMGOLIK_OFFSET UNITYSDK_OFFSET(0xF235A50)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_BFIAMMHMBII_OFFSET UNITYSDK_OFFSET(0xF236F30)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_GET_ENABLEZOOMCHANGEDATA_OFFSET UNITYSDK_OFFSET(0xF237770)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_SET_ENABLEZOOMCHANGEDATA_OFFSET UNITYSDK_OFFSET(0xF237780)
#define RPG_CLIENT_RPGCINEMACHINEZOOM_GET_FIELDOFVIEWRATIO_OFFSET UNITYSDK_OFFSET(0xF237790)

namespace RPG::Client {
namespace offsets {
struct RPGCinemachineZoom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72877u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ZoomSensitive = 0x28u;
    static constexpr ::std::size_t kField_m_Damping = 0x2Cu;
    static constexpr ::std::size_t kField_KGABOELBDFI = 0x30u;
    static constexpr ::std::size_t kField_ACHCADLBGHB = 0x38u;
    static constexpr ::std::size_t kField_GFFODDDOJCL = 0x3Cu;
    static constexpr ::std::size_t kField_AGLOGGODABF = 0x40u;
    static constexpr ::std::size_t kField_JJJMDDBOJGA = 0x44u;
    static constexpr ::std::size_t kField_BCCHKOFHHIG = 0x48u;
    static constexpr ::std::size_t kField_EGIIBCLDKBA = 0x50u;
    static constexpr ::std::size_t kField_IAALGINAHEI = 0x54u;
    static constexpr ::std::size_t kField_IHJCLMFJCFI = 0x58u;
    static constexpr ::std::size_t kField_BEBNHKJCBLL = 0x5Cu;
    static constexpr ::std::size_t kField_BAJDACPIKJI = 0x64u;
    static constexpr ::std::size_t kField_MGMKAEJAEOE = 0x70u;
    static constexpr ::std::size_t kField_EGBDJHPFMCD = 0x78u;
    static constexpr ::std::size_t kField_OEPENBEJDCN = 0x80u;
    static constexpr ::std::size_t kField_OECNIGBFPLI = 0x88u;
    static constexpr ::std::size_t kField_HEGMHCKPMHE = 0x90u;
    static constexpr ::std::size_t kField_ODIDIJIBJKK = 0x98u;
    static constexpr ::std::size_t kField_IMKFKHKDNDH = 0xA0u;
    static constexpr ::std::size_t kField_FENLCMOEDMP = 0xA4u;
    static constexpr ::std::size_t kField_JJNLIEIDEGK = 0xB0u;
    static constexpr ::std::size_t kField_IAHELHLIFND = 0xB4u;
    static constexpr ::std::size_t kField_GJECNDIGFMD = 0xB8u;
    static constexpr ::std::size_t kField_KIOADONMNJM = 0xBCu;
    static constexpr ::std::size_t kField_IHKMAPCDELD = 0xC0u;
    static constexpr ::std::size_t kField_DDMMDBKCHJE = 0xC4u;
    static constexpr ::std::size_t kField_JAKNBHFCHNN = 0xC8u;
    static constexpr ::std::size_t kField_DLAKLIOGHFJ = 0xCCu;
    static constexpr ::std::size_t kField_IBNGJNPOMAF = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2377F0u;
    static constexpr ::std::uintptr_t kRva_ResetZoomDistanceImmediately = 0xF234A50u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF234B10u;
    static constexpr int kSlot_OnDestroy = 6;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0xF234BD0u;
    static constexpr int kSlot_GetMaxDampTime = 14;
    static constexpr ::std::uintptr_t kRva_StopUpdate = 0xF234C20u;
    static constexpr ::std::uintptr_t kRva_EnableUpdate = 0xF234C70u;
    static constexpr ::std::uintptr_t kRva_ReloadModuleConfig = 0xF234CC0u;
    static constexpr ::std::uintptr_t kRva_LockFov = 0xF234DE0u;
    static constexpr ::std::uintptr_t kRva_UnlockFov = 0xF234EB0u;
    static constexpr ::std::uintptr_t kRva_SetLockedFieldOfViewRatio = 0xF234F70u;
    static constexpr ::std::uintptr_t kRva_ClearLockedFieldOfViewRatio = 0xF234FD0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF235020u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0xF2351F0u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
    static constexpr ::std::uintptr_t kRva_MNBGMKIIBNI = 0xF235B30u;
    static constexpr ::std::uintptr_t kRva_KICAJKEGDED = 0xF236300u;
    static constexpr ::std::uintptr_t kRva_AAFMKHALBJE = 0xF237320u;
    static constexpr ::std::uintptr_t kRva_ANMGNCEDAMD = 0xF237200u;
    static constexpr ::std::uintptr_t kRva_GMCBFKEMGNI = 0xF236920u;
    static constexpr ::std::uintptr_t kRva_NEKFLOKJMBH = 0xF2375B0u;
    static constexpr ::std::uintptr_t kRva_JJPBAOOIPEK = 0xF237050u;
    static constexpr ::std::uintptr_t kRva_MNPKJIJFMME = 0xF237620u;
    static constexpr ::std::uintptr_t kRva_LADMFNMJBBA = 0xF237670u;
    static constexpr ::std::uintptr_t kRva_ENLIIIBNBGH = 0xF236C00u;
    static constexpr ::std::uintptr_t kRva_OJMAAHDKKNE = 0xF236EE0u;
    static constexpr ::std::uintptr_t kRva_NCAAPNAKLCA = 0xF237720u;
    static constexpr ::std::uintptr_t kRva_ELNGDKIBBIK = 0xF2370C0u;
    static constexpr ::std::uintptr_t kRva_GJCPBBACOAF = 0xF237110u;
    static constexpr ::std::uintptr_t kRva_OEAAMLFOCIP = 0xF237190u;
    static constexpr ::std::uintptr_t kRva_CCIMLGABCDG = 0xF236FD0u;
    static constexpr ::std::uintptr_t kRva_NEBAOBGPAAM = 0xF236980u;
    static constexpr ::std::uintptr_t kRva_NNKGGHEPLCD = 0xF236A60u;
    static constexpr ::std::uintptr_t kRva_CGOIKMGOLIK = 0xF235A50u;
    static constexpr ::std::uintptr_t kRva_BFIAMMHMBII = 0xF236F30u;
    static constexpr ::std::uintptr_t kRva_get_EnableZoomChangeData = 0xF237770u;
    static constexpr ::std::uintptr_t kRva_set_EnableZoomChangeData = 0xF237780u;
    static constexpr ::std::uintptr_t kRva_get_FieldOfViewRatio = 0xF237790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGCinemachineZoom_TypeDefinitionIndex = 72877u;
#pragma pack(push, 1)
class RPGCinemachineZoom : public ::Cinemachine::CinemachineExtension {
public:
    using GGKDJILKLIK = ::RPG::Client::RPGCinemachineZoom__GGKDJILKLIK;
    ::System::Single m_ZoomSensitive; // 0x28
    ::System::Single m_Damping; // 0x2C
    ::std::uint8_t KGABOELBDFI[0x8]; // 0x30 (opaque: System.Nullable<System.Single>)
    ::System::Single ACHCADLBGHB; // 0x38
    ::System::Single GFFODDDOJCL; // 0x3C
    ::System::Boolean AGLOGGODABF; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single JJJMDDBOJGA; // 0x44
    ::std::uint8_t BCCHKOFHHIG[0x8]; // 0x48 (opaque: System.Nullable<System.Single>)
    ::System::Single EGIIBCLDKBA; // 0x50
    ::System::Single IAALGINAHEI; // 0x54
    ::System::Single IHJCLMFJCFI; // 0x58
    ::std::uint8_t BEBNHKJCBLL[0x8]; // 0x5C (opaque: System.Nullable<System.Single>)
    ::std::uint8_t BAJDACPIKJI[0x8]; // 0x64 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t _pad_0x6C[0x4];
    ::NEOCEOCDEAF* MGMKAEJAEOE; // 0x70
    ::RPG::Client::PipelineCameraEngine* EGBDJHPFMCD; // 0x78
    ::RPG::Client::CameraDataAndFlags* OEPENBEJDCN; // 0x80
    ::RPG::Client::ZoomModuleConfig* OECNIGBFPLI; // 0x88
    ::RPG::Client::Freelook3rdModuleConfig* HEGMHCKPMHE; // 0x90
    ::Cinemachine::CinemachineFreeLook* ODIDIJIBJKK; // 0x98
    ::System::Boolean IMKFKHKDNDH; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::UnityEngine::Vector3 FENLCMOEDMP; // 0xA4
    ::System::Single JJNLIEIDEGK; // 0xB0
    ::System::Int32 IAHELHLIFND; // 0xB4
    ::System::Single GJECNDIGFMD; // 0xB8
    ::System::Boolean KIOADONMNJM; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::System::Single IHKMAPCDELD; // 0xC0
    ::System::Single DDMMDBKCHJE; // 0xC4
    ::System::Single JAKNBHFCHNN; // 0xC8
    ::System::Single DLAKLIOGHFJ; // 0xCC
    ::System::Boolean IBNGJNPOMAF; // 0xD0
    ::std::uint8_t _tail_pad_0xD1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2377F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetZoomDistanceImmediately = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraDataAndFlags*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ResetZoomDistanceImmediately { static constexpr ::std::uintptr_t rva = 0xF234A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetZoomDistanceImmediately"; using Fn = Fn_ResetZoomDistanceImmediately; };
    ::System::Void ResetZoomDistanceImmediately(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraDataAndFlags* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_RESETZOOMDISTANCEIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraDataAndFlags*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_RESETZOOMDISTANCEIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF234B10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0xF234BD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_StopUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopUpdate { static constexpr ::std::uintptr_t rva = 0xF234C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopUpdate"; using Fn = Fn_StopUpdate; };
    ::System::Void StopUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_STOPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_STOPUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableUpdate { static constexpr ::std::uintptr_t rva = 0xF234C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableUpdate"; using Fn = Fn_EnableUpdate; };
    ::System::Void EnableUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_ENABLEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_ENABLEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReloadModuleConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReloadModuleConfig { static constexpr ::std::uintptr_t rva = 0xF234CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadModuleConfig"; using Fn = Fn_ReloadModuleConfig; };
    ::System::Void ReloadModuleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_RELOADMODULECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_RELOADMODULECONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LockFov = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags__LockFovReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LockFov { static constexpr ::std::uintptr_t rva = 0xF234DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockFov"; using Fn = Fn_LockFov; };
    ::System::Void LockFov(::RPG::Client::CameraDataAndFlags__LockFovReason a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_LOCKFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags__LockFovReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_LOCKFOV_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnlockFov = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags__LockFovReason, const ::MethodInfo*);
    struct Hook_UnlockFov { static constexpr ::std::uintptr_t rva = 0xF234EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockFov"; using Fn = Fn_UnlockFov; };
    ::System::Void UnlockFov(::RPG::Client::CameraDataAndFlags__LockFovReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_UNLOCKFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags__LockFovReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_UNLOCKFOV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLockedFieldOfViewRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLockedFieldOfViewRatio { static constexpr ::std::uintptr_t rva = 0xF234F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLockedFieldOfViewRatio"; using Fn = Fn_SetLockedFieldOfViewRatio; };
    ::System::Void SetLockedFieldOfViewRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_SETLOCKEDFIELDOFVIEWRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_SETLOCKEDFIELDOFVIEWRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearLockedFieldOfViewRatio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLockedFieldOfViewRatio { static constexpr ::std::uintptr_t rva = 0xF234FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLockedFieldOfViewRatio"; using Fn = Fn_ClearLockedFieldOfViewRatio; };
    ::System::Void ClearLockedFieldOfViewRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_CLEARLOCKEDFIELDOFVIEWRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_CLEARLOCKEDFIELDOFVIEWRATIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF235020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0xF2351F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_MNBGMKIIBNI = ::System::Single (*)(void*, ::Cinemachine::CameraState*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_MNBGMKIIBNI { static constexpr ::std::uintptr_t rva = 0xF235B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBGMKIIBNI"; using Fn = Fn_MNBGMKIIBNI; };
    ::System::Single MNBGMKIIBNI(::Cinemachine::CameraState* a1, ::System::Single a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_MNBGMKIIBNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Cinemachine::CameraState*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_MNBGMKIIBNI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KICAJKEGDED = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_KICAJKEGDED { static constexpr ::std::uintptr_t rva = 0xF236300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KICAJKEGDED"; using Fn = Fn_KICAJKEGDED; };
    ::System::Void KICAJKEGDED(::Cinemachine::CameraState* a1, ::System::Single a2, ::UnityEngine::Vector3* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_KICAJKEGDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_KICAJKEGDED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AAFMKHALBJE = ::System::Single (*)(void*, ::RPG::Client::Freelook3rdModuleConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook_AAFMKHALBJE { static constexpr ::std::uintptr_t rva = 0xF237320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFMKHALBJE"; using Fn = Fn_AAFMKHALBJE; };
    ::System::Single AAFMKHALBJE(::RPG::Client::Freelook3rdModuleConfig* a1, ::RPG::Client::CameraDataAndFlags* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_AAFMKHALBJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::Freelook3rdModuleConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_AAFMKHALBJE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ANMGNCEDAMD = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::RPG::Client::CameraDataAndFlags*, ::System::Single, const ::MethodInfo*);
    struct Hook_ANMGNCEDAMD { static constexpr ::std::uintptr_t rva = 0xF237200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANMGNCEDAMD"; using Fn = Fn_ANMGNCEDAMD; };
    ::System::Void ANMGNCEDAMD(::Cinemachine::CameraState* a1, ::RPG::Client::CameraDataAndFlags* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_ANMGNCEDAMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::RPG::Client::CameraDataAndFlags*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_ANMGNCEDAMD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GMCBFKEMGNI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GMCBFKEMGNI { static constexpr ::std::uintptr_t rva = 0xF236920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCBFKEMGNI"; using Fn = Fn_GMCBFKEMGNI; };
    ::System::Single GMCBFKEMGNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_GMCBFKEMGNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_GMCBFKEMGNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NEKFLOKJMBH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NEKFLOKJMBH { static constexpr ::std::uintptr_t rva = 0xF2375B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKFLOKJMBH"; using Fn = Fn_NEKFLOKJMBH; };
    ::System::Single NEKFLOKJMBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_NEKFLOKJMBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_NEKFLOKJMBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJPBAOOIPEK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JJPBAOOIPEK { static constexpr ::std::uintptr_t rva = 0xF237050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJPBAOOIPEK"; using Fn = Fn_JJPBAOOIPEK; };
    ::System::Single JJPBAOOIPEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_JJPBAOOIPEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_JJPBAOOIPEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNPKJIJFMME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNPKJIJFMME { static constexpr ::std::uintptr_t rva = 0xF237620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPKJIJFMME"; using Fn = Fn_MNPKJIJFMME; };
    ::System::Boolean MNPKJIJFMME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_MNPKJIJFMME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_MNPKJIJFMME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LADMFNMJBBA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LADMFNMJBBA { static constexpr ::std::uintptr_t rva = 0xF237670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADMFNMJBBA"; using Fn = Fn_LADMFNMJBBA; };
    ::System::Boolean LADMFNMJBBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_LADMFNMJBBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_LADMFNMJBBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENLIIIBNBGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENLIIIBNBGH { static constexpr ::std::uintptr_t rva = 0xF236C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENLIIIBNBGH"; using Fn = Fn_ENLIIIBNBGH; };
    ::System::Void ENLIIIBNBGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_ENLIIIBNBGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_ENLIIIBNBGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJMAAHDKKNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJMAAHDKKNE { static constexpr ::std::uintptr_t rva = 0xF236EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJMAAHDKKNE"; using Fn = Fn_OJMAAHDKKNE; };
    ::System::Void OJMAAHDKKNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_OJMAAHDKKNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_OJMAAHDKKNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCAAPNAKLCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCAAPNAKLCA { static constexpr ::std::uintptr_t rva = 0xF237720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCAAPNAKLCA"; using Fn = Fn_NCAAPNAKLCA; };
    ::System::Void NCAAPNAKLCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_NCAAPNAKLCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_NCAAPNAKLCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELNGDKIBBIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELNGDKIBBIK { static constexpr ::std::uintptr_t rva = 0xF2370C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNGDKIBBIK"; using Fn = Fn_ELNGDKIBBIK; };
    ::System::Void ELNGDKIBBIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_ELNGDKIBBIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_ELNGDKIBBIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJCPBBACOAF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GJCPBBACOAF { static constexpr ::std::uintptr_t rva = 0xF237110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJCPBBACOAF"; using Fn = Fn_GJCPBBACOAF; };
    ::System::Boolean GJCPBBACOAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_GJCPBBACOAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_GJCPBBACOAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEAAMLFOCIP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OEAAMLFOCIP { static constexpr ::std::uintptr_t rva = 0xF237190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEAAMLFOCIP"; using Fn = Fn_OEAAMLFOCIP; };
    ::System::Boolean OEAAMLFOCIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_OEAAMLFOCIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_OEAAMLFOCIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCIMLGABCDG = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CCIMLGABCDG { static constexpr ::std::uintptr_t rva = 0xF236FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCIMLGABCDG"; using Fn = Fn_CCIMLGABCDG; };
    ::System::Single CCIMLGABCDG(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_CCIMLGABCDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_CCIMLGABCDG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NEBAOBGPAAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEBAOBGPAAM { static constexpr ::std::uintptr_t rva = 0xF236980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEBAOBGPAAM"; using Fn = Fn_NEBAOBGPAAM; };
    ::System::Void NEBAOBGPAAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_NEBAOBGPAAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_NEBAOBGPAAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNKGGHEPLCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNKGGHEPLCD { static constexpr ::std::uintptr_t rva = 0xF236A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNKGGHEPLCD"; using Fn = Fn_NNKGGHEPLCD; };
    ::System::Void NNKGGHEPLCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_NNKGGHEPLCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_NNKGGHEPLCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGOIKMGOLIK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CGOIKMGOLIK { static constexpr ::std::uintptr_t rva = 0xF235A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGOIKMGOLIK"; using Fn = Fn_CGOIKMGOLIK; };
    ::System::Void CGOIKMGOLIK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_CGOIKMGOLIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_CGOIKMGOLIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFIAMMHMBII = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BFIAMMHMBII { static constexpr ::std::uintptr_t rva = 0xF236F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFIAMMHMBII"; using Fn = Fn_BFIAMMHMBII; };
    ::System::Single BFIAMMHMBII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_BFIAMMHMBII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_BFIAMMHMBII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableZoomChangeData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableZoomChangeData { static constexpr ::std::uintptr_t rva = 0xF237770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableZoomChangeData"; using Fn = Fn_get_EnableZoomChangeData; };
    ::System::Boolean get_EnableZoomChangeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_GET_ENABLEZOOMCHANGEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_GET_ENABLEZOOMCHANGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableZoomChangeData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableZoomChangeData { static constexpr ::std::uintptr_t rva = 0xF237780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableZoomChangeData"; using Fn = Fn_set_EnableZoomChangeData; };
    ::System::Void set_EnableZoomChangeData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_SET_ENABLEZOOMCHANGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_SET_ENABLEZOOMCHANGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FieldOfViewRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldOfViewRatio { static constexpr ::std::uintptr_t rva = 0xF237790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldOfViewRatio"; using Fn = Fn_get_FieldOfViewRatio; };
    ::System::Single get_FieldOfViewRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEZOOM_GET_FIELDOFVIEWRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEZOOM_GET_FIELDOFVIEWRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGCinemachineZoom) == 0xD8, "RPGCinemachineZoom size mismatch");
static_assert(offsetof(RPGCinemachineZoom, m_ZoomSensitive) == 0x28, "RPGCinemachineZoom.m_ZoomSensitive offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, m_Damping) == 0x2C, "RPGCinemachineZoom.m_Damping offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, KGABOELBDFI) == 0x30, "RPGCinemachineZoom.KGABOELBDFI offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, ACHCADLBGHB) == 0x38, "RPGCinemachineZoom.ACHCADLBGHB offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, GFFODDDOJCL) == 0x3C, "RPGCinemachineZoom.GFFODDDOJCL offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, AGLOGGODABF) == 0x40, "RPGCinemachineZoom.AGLOGGODABF offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, JJJMDDBOJGA) == 0x44, "RPGCinemachineZoom.JJJMDDBOJGA offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, BCCHKOFHHIG) == 0x48, "RPGCinemachineZoom.BCCHKOFHHIG offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, EGIIBCLDKBA) == 0x50, "RPGCinemachineZoom.EGIIBCLDKBA offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, IAALGINAHEI) == 0x54, "RPGCinemachineZoom.IAALGINAHEI offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, IHJCLMFJCFI) == 0x58, "RPGCinemachineZoom.IHJCLMFJCFI offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, BEBNHKJCBLL) == 0x5C, "RPGCinemachineZoom.BEBNHKJCBLL offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, BAJDACPIKJI) == 0x64, "RPGCinemachineZoom.BAJDACPIKJI offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, MGMKAEJAEOE) == 0x70, "RPGCinemachineZoom.MGMKAEJAEOE offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, EGBDJHPFMCD) == 0x78, "RPGCinemachineZoom.EGBDJHPFMCD offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, OEPENBEJDCN) == 0x80, "RPGCinemachineZoom.OEPENBEJDCN offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, OECNIGBFPLI) == 0x88, "RPGCinemachineZoom.OECNIGBFPLI offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, HEGMHCKPMHE) == 0x90, "RPGCinemachineZoom.HEGMHCKPMHE offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, ODIDIJIBJKK) == 0x98, "RPGCinemachineZoom.ODIDIJIBJKK offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, IMKFKHKDNDH) == 0xA0, "RPGCinemachineZoom.IMKFKHKDNDH offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, FENLCMOEDMP) == 0xA4, "RPGCinemachineZoom.FENLCMOEDMP offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, JJNLIEIDEGK) == 0xB0, "RPGCinemachineZoom.JJNLIEIDEGK offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, IAHELHLIFND) == 0xB4, "RPGCinemachineZoom.IAHELHLIFND offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, GJECNDIGFMD) == 0xB8, "RPGCinemachineZoom.GJECNDIGFMD offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, KIOADONMNJM) == 0xBC, "RPGCinemachineZoom.KIOADONMNJM offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, IHKMAPCDELD) == 0xC0, "RPGCinemachineZoom.IHKMAPCDELD offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, DDMMDBKCHJE) == 0xC4, "RPGCinemachineZoom.DDMMDBKCHJE offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, JAKNBHFCHNN) == 0xC8, "RPGCinemachineZoom.JAKNBHFCHNN offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, DLAKLIOGHFJ) == 0xCC, "RPGCinemachineZoom.DLAKLIOGHFJ offset mismatch");
static_assert(offsetof(RPGCinemachineZoom, IBNGJNPOMAF) == 0xD0, "RPGCinemachineZoom.IBNGJNPOMAF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
