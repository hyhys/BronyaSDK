#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnchorVirtualCameraMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8C9EB0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_BIDAGFBEPEG_OFFSET UNITYSDK_OFFSET(0xD8C5C80)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_CNGLAJALPJH_OFFSET UNITYSDK_OFFSET(0xD8C5CD0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_EEGEMMDGLCE_OFFSET UNITYSDK_OFFSET(0xD8C5CE0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_FBKMCAICGAB_OFFSET UNITYSDK_OFFSET(0xD8C5CF0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8C5D00)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD8C6200)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_IMKFKHKDNDH_OFFSET UNITYSDK_OFFSET(0xD8C63E0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_DNCPBLLLHFF_OFFSET UNITYSDK_OFFSET(0xD8C6330)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NABPNKOJMLL_OFFSET UNITYSDK_OFFSET(0xD8C65A0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_DNHCDEFEAOD_OFFSET UNITYSDK_OFFSET(0xD8C65F0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_SETCENTERPOS_OFFSET UNITYSDK_OFFSET(0xD8C7850)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_BKGFKCNLOFO_OFFSET UNITYSDK_OFFSET(0xD8C78F0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_DFALAPMOJHN_OFFSET UNITYSDK_OFFSET(0xD8C67A0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_ACOOCANFNOG_OFFSET UNITYSDK_OFFSET(0xD8C7AB0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_FHGLFABOCOJ_OFFSET UNITYSDK_OFFSET(0xD8C7E00)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_STARTUPDATE_OFFSET UNITYSDK_OFFSET(0xD8C7EC0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NPJCJHBJLHA_OFFSET UNITYSDK_OFFSET(0xD8C87E0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_STOPUPDATE_OFFSET UNITYSDK_OFFSET(0xD8C8860)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_UPDATELOOKATPHONECAMERAPOSITIONANDDIRECTION_OFFSET UNITYSDK_OFFSET(0xD8C8A70)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NFHPPNNOJPP_OFFSET UNITYSDK_OFFSET(0xD8C7520)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_OHGNDHGILJB_OFFSET UNITYSDK_OFFSET(0xD8C95F0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NJFMNGHPFGI_OFFSET UNITYSDK_OFFSET(0xD8C93D0)
#define RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_UPDATELOOKATPROPCAMERAPOSITIONANDDIRECTION_OFFSET UNITYSDK_OFFSET(0xD8C97E0)

namespace RPG::Client {
namespace offsets {
struct AnchorVirtualCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71464u;
    static constexpr ::std::size_t kSize = 0x1D0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControllerMode = 0x18u;
    static constexpr ::std::size_t kField_PositionOffsetRatio = 0x1Cu;
    static constexpr ::std::size_t kField_AnchorName = 0x28u;
    static constexpr ::std::size_t kField_RotationMaxLimit = 0x30u;
    static constexpr ::std::size_t kField_RotationMinLimit = 0x3Cu;
    static constexpr ::std::size_t kField_MaxOffsetDistance = 0x48u;
    static constexpr ::std::size_t kField_RotationLerpDuration = 0x4Cu;
    static constexpr ::std::size_t kField_PositionLerpDuration = 0x50u;
    static constexpr ::std::size_t kField_MovingLerpCurve = 0x58u;
    static constexpr ::std::size_t kField_FollowTarget = 0x60u;
    static constexpr ::std::size_t kField_CameraActiveLerpDuration = 0x68u;
    static constexpr ::std::size_t kField_CameraDeactiveLerpDuration = 0x6Cu;
    static constexpr ::std::size_t kField_CameraRootOffset = 0x70u;
    static constexpr ::std::size_t kField_CameraRotateRatio = 0x7Cu;
    static constexpr ::std::size_t kField_OCMNNBJFNKB = 0x88u;
    static constexpr ::std::size_t kField_MICKHKGHGOB = 0x94u;
    static constexpr ::std::size_t kField_JLJELBEGEPG = 0xA4u;
    static constexpr ::std::size_t kField_EDHDOCKJIDG = 0xB0u;
    static constexpr ::std::size_t kField_ECCBHFLMJFF = 0xB8u;
    static constexpr ::std::size_t kField_PCGHJDPPAKC = 0xC4u;
    static constexpr ::std::size_t kField_KEEKAIOBPBH = 0xD0u;
    static constexpr ::std::size_t kField_BHKBPEAONKB = 0xD1u;
    static constexpr ::std::size_t kField_GMIHCNJFHKC = 0xD8u;
    static constexpr ::std::size_t kField_ELLGDCJCAJN = 0xE0u;
    static constexpr ::std::size_t kField_BLAFNEBDBCH = 0xF0u;
    static constexpr ::std::size_t kField_PHECJLCEMOP = 0xF8u;
    static constexpr ::std::size_t kField_PPPDLCDJDKD = 0x104u;
    static constexpr ::std::size_t kField_BDADOICANDC = 0x108u;
    static constexpr ::std::size_t kField_EKGIEIPJIJN = 0x10Cu;
    static constexpr ::std::size_t kField_BMFHKALOLIG = 0x118u;
    static constexpr ::std::size_t kField_BBMPPHGMLCH = 0x128u;
    static constexpr ::std::size_t kField_PMIFDALDCIB = 0x134u;
    static constexpr ::std::size_t kField_HDIDHIALGPE = 0x138u;
    static constexpr ::std::size_t kField_MCDEIAHMDOP = 0x140u;
    static constexpr ::std::size_t kField_FGOEAPAPHOB = 0x14Cu;
    static constexpr ::std::size_t kField_GOOCAGLNDJJ = 0x15Cu;
    static constexpr ::std::size_t kField_OMKPPIGCFDN = 0x160u;
    static constexpr ::std::size_t kField_BKDBJLOOFCL = 0x168u;
    static constexpr ::std::size_t kField_FollowOffsetDetect = 0x16Cu;
    static constexpr ::std::size_t kField_LookAtPhoneExtraConfigs = 0x178u;
    static constexpr ::std::size_t kField_BCGFEHLPENP = 0x180u;
    static constexpr ::std::size_t kField_OIMEEEMBDIH = 0x190u;
    static constexpr ::std::size_t kField_NOJIKPIMAHH = 0x198u;
    static constexpr ::std::size_t kField_HDJDFFLGDNF = 0x1A0u;
    static constexpr ::std::size_t kField_LJCKLBFDIJE = 0x1A8u;
    static constexpr ::std::size_t kField_LookAtPropExtraConfigs = 0x1B8u;
    static constexpr ::std::size_t kField_DetectPlayerRaycastLength = 0x1C0u;
    static constexpr ::std::size_t kField_FPFKGOIODHC = 0x1C4u;
    static constexpr ::std::size_t kField_OECOIEPPJGA = 0x1C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8C9EB0u;
    static constexpr ::std::uintptr_t kRva_BIDAGFBEPEG = 0xD8C5C80u;
    static constexpr ::std::uintptr_t kRva_CNGLAJALPJH = 0xD8C5CD0u;
    static constexpr ::std::uintptr_t kRva_EEGEMMDGLCE = 0xD8C5CE0u;
    static constexpr ::std::uintptr_t kRva_FBKMCAICGAB = 0xD8C5CF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD8C5D00u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD8C6200u;
    static constexpr ::std::uintptr_t kRva_IMKFKHKDNDH = 0xD8C63E0u;
    static constexpr ::std::uintptr_t kRva_DNCPBLLLHFF = 0xD8C6330u;
    static constexpr ::std::uintptr_t kRva_NABPNKOJMLL = 0xD8C65A0u;
    static constexpr ::std::uintptr_t kRva_DNHCDEFEAOD = 0xD8C65F0u;
    static constexpr ::std::uintptr_t kRva_SetCenterPos = 0xD8C7850u;
    static constexpr ::std::uintptr_t kRva_BKGFKCNLOFO = 0xD8C78F0u;
    static constexpr ::std::uintptr_t kRva_DFALAPMOJHN = 0xD8C67A0u;
    static constexpr ::std::uintptr_t kRva_ACOOCANFNOG = 0xD8C7AB0u;
    static constexpr ::std::uintptr_t kRva_FHGLFABOCOJ = 0xD8C7E00u;
    static constexpr ::std::uintptr_t kRva_StartUpdate = 0xD8C7EC0u;
    static constexpr ::std::uintptr_t kRva_NPJCJHBJLHA = 0xD8C87E0u;
    static constexpr ::std::uintptr_t kRva_StopUpdate = 0xD8C8860u;
    static constexpr ::std::uintptr_t kRva_UpdateLookAtPhoneCameraPositionAndDirection = 0xD8C8A70u;
    static constexpr ::std::uintptr_t kRva_NFHPPNNOJPP = 0xD8C7520u;
    static constexpr ::std::uintptr_t kRva_OHGNDHGILJB = 0xD8C95F0u;
    static constexpr ::std::uintptr_t kRva_NJFMNGHPFGI = 0xD8C93D0u;
    static constexpr ::std::uintptr_t kRva_UpdateLookAtPropCameraPositionAndDirection = 0xD8C97E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnchorVirtualCameraController_TypeDefinitionIndex = 71464u;
#pragma pack(push, 1)
class AnchorVirtualCameraController : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::AnchorVirtualCameraMode ControllerMode; // 0x18
    ::UnityEngine::Vector3 PositionOffsetRatio; // 0x1C
    ::System::String* AnchorName; // 0x28
    ::UnityEngine::Vector3 RotationMaxLimit; // 0x30
    ::UnityEngine::Vector3 RotationMinLimit; // 0x3C
    ::System::Single MaxOffsetDistance; // 0x48
    ::System::Single RotationLerpDuration; // 0x4C
    ::System::Single PositionLerpDuration; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::AnimationCurve* MovingLerpCurve; // 0x58
    ::UnityEngine::Transform* FollowTarget; // 0x60
    ::System::Single CameraActiveLerpDuration; // 0x68
    ::System::Single CameraDeactiveLerpDuration; // 0x6C
    ::UnityEngine::Vector3 CameraRootOffset; // 0x70
    ::UnityEngine::Vector3 CameraRotateRatio; // 0x7C
    ::UnityEngine::Vector3 OCMNNBJFNKB; // 0x88
    ::UnityEngine::Quaternion MICKHKGHGOB; // 0x94
    ::UnityEngine::Vector3 JLJELBEGEPG; // 0xA4
    ::Cinemachine::CinemachineVirtualCamera* EDHDOCKJIDG; // 0xB0
    ::UnityEngine::Vector3 ECCBHFLMJFF; // 0xB8
    ::UnityEngine::Vector3 PCGHJDPPAKC; // 0xC4
    ::System::Boolean KEEKAIOBPBH; // 0xD0
    ::System::Boolean BHKBPEAONKB; // 0xD1
    ::std::uint8_t _pad_0xD2[0x6];
    ::UnityEngine::Transform* GMIHCNJFHKC; // 0xD8
    ::UnityEngine::Vector3 ELLGDCJCAJN; // 0xE0
    ::std::uint8_t _pad_0xEC[0x4];
    ::RPG::Client::AdventurePhase* BLAFNEBDBCH; // 0xF0
    ::UnityEngine::Vector3 PHECJLCEMOP; // 0xF8
    ::System::Single PPPDLCDJDKD; // 0x104
    ::System::Single BDADOICANDC; // 0x108
    ::UnityEngine::Vector3 EKGIEIPJIJN; // 0x10C
    ::UnityEngine::Quaternion BMFHKALOLIG; // 0x118
    ::UnityEngine::Vector3 BBMPPHGMLCH; // 0x128
    ::System::Boolean PMIFDALDCIB; // 0x134
    ::std::uint8_t _pad_0x135[0x3];
    ::UnityEngine::AnimationCurve* HDIDHIALGPE; // 0x138
    ::UnityEngine::Vector3 MCDEIAHMDOP; // 0x140
    ::UnityEngine::Quaternion FGOEAPAPHOB; // 0x14C
    ::System::Boolean GOOCAGLNDJJ; // 0x15C
    ::std::uint8_t _pad_0x15D[0x3];
    ::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x160
    ::System::Boolean BKDBJLOOFCL; // 0x168
    ::std::uint8_t _pad_0x169[0x3];
    ::UnityEngine::Vector3 FollowOffsetDetect; // 0x16C
    ::Il2CppArray<::RPG::Client::LookAtExtraConfig>* LookAtPhoneExtraConfigs; // 0x178
    ::UnityEngine::Vector3 BCGFEHLPENP; // 0x180
    ::std::uint8_t _pad_0x18C[0x4];
    ::RPG::Client::CharacterMonoAvatar* OIMEEEMBDIH; // 0x190
    ::Cinemachine::CinemachineComposer* NOJIKPIMAHH; // 0x198
    ::RPG::Client::VirtualCameraAutoFitScreen* HDJDFFLGDNF; // 0x1A0
    ::UnityEngine::Vector3 LJCKLBFDIJE; // 0x1A8
    ::std::uint8_t _pad_0x1B4[0x4];
    ::Il2CppArray<::RPG::Client::LookAtExtraConfig>* LookAtPropExtraConfigs; // 0x1B8
    ::System::Single DetectPlayerRaycastLength; // 0x1C0
    ::System::Int32 FPFKGOIODHC; // 0x1C4
    ::RPG::Client::PipelineCameraEngine* OECOIEPPJGA; // 0x1C8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8C9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIDAGFBEPEG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BIDAGFBEPEG { static constexpr ::std::uintptr_t rva = 0xD8C5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDAGFBEPEG"; using Fn = Fn_BIDAGFBEPEG; };
    ::System::Boolean BIDAGFBEPEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_BIDAGFBEPEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_BIDAGFBEPEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNGLAJALPJH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNGLAJALPJH { static constexpr ::std::uintptr_t rva = 0xD8C5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNGLAJALPJH"; using Fn = Fn_CNGLAJALPJH; };
    ::System::Boolean CNGLAJALPJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_CNGLAJALPJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_CNGLAJALPJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEGEMMDGLCE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EEGEMMDGLCE { static constexpr ::std::uintptr_t rva = 0xD8C5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEGEMMDGLCE"; using Fn = Fn_EEGEMMDGLCE; };
    ::System::Boolean EEGEMMDGLCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_EEGEMMDGLCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_EEGEMMDGLCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBKMCAICGAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FBKMCAICGAB { static constexpr ::std::uintptr_t rva = 0xD8C5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBKMCAICGAB"; using Fn = Fn_FBKMCAICGAB; };
    ::System::Boolean FBKMCAICGAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_FBKMCAICGAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_FBKMCAICGAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD8C5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD8C6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMKFKHKDNDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMKFKHKDNDH { static constexpr ::std::uintptr_t rva = 0xD8C63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMKFKHKDNDH"; using Fn = Fn_IMKFKHKDNDH; };
    ::System::Void IMKFKHKDNDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_IMKFKHKDNDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_IMKFKHKDNDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNCPBLLLHFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNCPBLLLHFF { static constexpr ::std::uintptr_t rva = 0xD8C6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCPBLLLHFF"; using Fn = Fn_DNCPBLLLHFF; };
    ::System::Void DNCPBLLLHFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_DNCPBLLLHFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_DNCPBLLLHFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NABPNKOJMLL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NABPNKOJMLL { static constexpr ::std::uintptr_t rva = 0xD8C65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NABPNKOJMLL"; using Fn = Fn_NABPNKOJMLL; };
    ::System::Boolean NABPNKOJMLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NABPNKOJMLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NABPNKOJMLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNHCDEFEAOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNHCDEFEAOD { static constexpr ::std::uintptr_t rva = 0xD8C65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNHCDEFEAOD"; using Fn = Fn_DNHCDEFEAOD; };
    ::System::Void DNHCDEFEAOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_DNHCDEFEAOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_DNHCDEFEAOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCenterPos = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetCenterPos { static constexpr ::std::uintptr_t rva = 0xD8C7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCenterPos"; using Fn = Fn_SetCenterPos; };
    ::System::Void SetCenterPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_SETCENTERPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_SETCENTERPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKGFKCNLOFO = ::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*);
    struct Hook_BKGFKCNLOFO { static constexpr ::std::uintptr_t rva = 0xD8C78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGFKCNLOFO"; using Fn = Fn_BKGFKCNLOFO; };
    static ::UnityEngine::AnimationCurve* BKGFKCNLOFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_BKGFKCNLOFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_BKGFKCNLOFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DFALAPMOJHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFALAPMOJHN { static constexpr ::std::uintptr_t rva = 0xD8C67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFALAPMOJHN"; using Fn = Fn_DFALAPMOJHN; };
    ::System::Void DFALAPMOJHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_DFALAPMOJHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_DFALAPMOJHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACOOCANFNOG = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ACOOCANFNOG { static constexpr ::std::uintptr_t rva = 0xD8C7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOOCANFNOG"; using Fn = Fn_ACOOCANFNOG; };
    ::System::Single ACOOCANFNOG(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_ACOOCANFNOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_ACOOCANFNOG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FHGLFABOCOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHGLFABOCOJ { static constexpr ::std::uintptr_t rva = 0xD8C7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGLFABOCOJ"; using Fn = Fn_FHGLFABOCOJ; };
    ::System::Void FHGLFABOCOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_FHGLFABOCOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_FHGLFABOCOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartUpdate = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StartUpdate { static constexpr ::std::uintptr_t rva = 0xD8C7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartUpdate"; using Fn = Fn_StartUpdate; };
    ::System::Void StartUpdate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_STARTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_STARTUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPJCJHBJLHA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NPJCJHBJLHA { static constexpr ::std::uintptr_t rva = 0xD8C87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJCJHBJLHA"; using Fn = Fn_NPJCJHBJLHA; };
    ::System::Void NPJCJHBJLHA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NPJCJHBJLHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NPJCJHBJLHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopUpdate { static constexpr ::std::uintptr_t rva = 0xD8C8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopUpdate"; using Fn = Fn_StopUpdate; };
    ::System::Void StopUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_STOPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_STOPUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLookAtPhoneCameraPositionAndDirection = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateLookAtPhoneCameraPositionAndDirection { static constexpr ::std::uintptr_t rva = 0xD8C8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLookAtPhoneCameraPositionAndDirection"; using Fn = Fn_UpdateLookAtPhoneCameraPositionAndDirection; };
    ::System::Void UpdateLookAtPhoneCameraPositionAndDirection(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_UPDATELOOKATPHONECAMERAPOSITIONANDDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_UPDATELOOKATPHONECAMERAPOSITIONANDDIRECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFHPPNNOJPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFHPPNNOJPP { static constexpr ::std::uintptr_t rva = 0xD8C7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFHPPNNOJPP"; using Fn = Fn_NFHPPNNOJPP; };
    ::System::Void NFHPPNNOJPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NFHPPNNOJPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NFHPPNNOJPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHGNDHGILJB = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OHGNDHGILJB { static constexpr ::std::uintptr_t rva = 0xD8C95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHGNDHGILJB"; using Fn = Fn_OHGNDHGILJB; };
    ::System::Boolean OHGNDHGILJB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_OHGNDHGILJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_OHGNDHGILJB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJFMNGHPFGI = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NJFMNGHPFGI { static constexpr ::std::uintptr_t rva = 0xD8C93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJFMNGHPFGI"; using Fn = Fn_NJFMNGHPFGI; };
    ::UnityEngine::Vector3 NJFMNGHPFGI(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NJFMNGHPFGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_NJFMNGHPFGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLookAtPropCameraPositionAndDirection = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_UpdateLookAtPropCameraPositionAndDirection { static constexpr ::std::uintptr_t rva = 0xD8C97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLookAtPropCameraPositionAndDirection"; using Fn = Fn_UpdateLookAtPropCameraPositionAndDirection; };
    ::System::Void UpdateLookAtPropCameraPositionAndDirection(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_UPDATELOOKATPROPCAMERAPOSITIONANDDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANCHORVIRTUALCAMERACONTROLLER_UPDATELOOKATPROPCAMERAPOSITIONANDDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnchorVirtualCameraController) == 0x1D0, "AnchorVirtualCameraController size mismatch");
static_assert(offsetof(AnchorVirtualCameraController, ControllerMode) == 0x18, "AnchorVirtualCameraController.ControllerMode offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, PositionOffsetRatio) == 0x1C, "AnchorVirtualCameraController.PositionOffsetRatio offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, AnchorName) == 0x28, "AnchorVirtualCameraController.AnchorName offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, RotationMaxLimit) == 0x30, "AnchorVirtualCameraController.RotationMaxLimit offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, RotationMinLimit) == 0x3C, "AnchorVirtualCameraController.RotationMinLimit offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, MaxOffsetDistance) == 0x48, "AnchorVirtualCameraController.MaxOffsetDistance offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, RotationLerpDuration) == 0x4C, "AnchorVirtualCameraController.RotationLerpDuration offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, PositionLerpDuration) == 0x50, "AnchorVirtualCameraController.PositionLerpDuration offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, MovingLerpCurve) == 0x58, "AnchorVirtualCameraController.MovingLerpCurve offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, FollowTarget) == 0x60, "AnchorVirtualCameraController.FollowTarget offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, CameraActiveLerpDuration) == 0x68, "AnchorVirtualCameraController.CameraActiveLerpDuration offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, CameraDeactiveLerpDuration) == 0x6C, "AnchorVirtualCameraController.CameraDeactiveLerpDuration offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, CameraRootOffset) == 0x70, "AnchorVirtualCameraController.CameraRootOffset offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, CameraRotateRatio) == 0x7C, "AnchorVirtualCameraController.CameraRotateRatio offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, OCMNNBJFNKB) == 0x88, "AnchorVirtualCameraController.OCMNNBJFNKB offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, MICKHKGHGOB) == 0x94, "AnchorVirtualCameraController.MICKHKGHGOB offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, JLJELBEGEPG) == 0xA4, "AnchorVirtualCameraController.JLJELBEGEPG offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, EDHDOCKJIDG) == 0xB0, "AnchorVirtualCameraController.EDHDOCKJIDG offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, ECCBHFLMJFF) == 0xB8, "AnchorVirtualCameraController.ECCBHFLMJFF offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, PCGHJDPPAKC) == 0xC4, "AnchorVirtualCameraController.PCGHJDPPAKC offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, KEEKAIOBPBH) == 0xD0, "AnchorVirtualCameraController.KEEKAIOBPBH offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, BHKBPEAONKB) == 0xD1, "AnchorVirtualCameraController.BHKBPEAONKB offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, GMIHCNJFHKC) == 0xD8, "AnchorVirtualCameraController.GMIHCNJFHKC offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, ELLGDCJCAJN) == 0xE0, "AnchorVirtualCameraController.ELLGDCJCAJN offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, BLAFNEBDBCH) == 0xF0, "AnchorVirtualCameraController.BLAFNEBDBCH offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, PHECJLCEMOP) == 0xF8, "AnchorVirtualCameraController.PHECJLCEMOP offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, PPPDLCDJDKD) == 0x104, "AnchorVirtualCameraController.PPPDLCDJDKD offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, BDADOICANDC) == 0x108, "AnchorVirtualCameraController.BDADOICANDC offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, EKGIEIPJIJN) == 0x10C, "AnchorVirtualCameraController.EKGIEIPJIJN offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, BMFHKALOLIG) == 0x118, "AnchorVirtualCameraController.BMFHKALOLIG offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, BBMPPHGMLCH) == 0x128, "AnchorVirtualCameraController.BBMPPHGMLCH offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, PMIFDALDCIB) == 0x134, "AnchorVirtualCameraController.PMIFDALDCIB offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, HDIDHIALGPE) == 0x138, "AnchorVirtualCameraController.HDIDHIALGPE offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, MCDEIAHMDOP) == 0x140, "AnchorVirtualCameraController.MCDEIAHMDOP offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, FGOEAPAPHOB) == 0x14C, "AnchorVirtualCameraController.FGOEAPAPHOB offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, GOOCAGLNDJJ) == 0x15C, "AnchorVirtualCameraController.GOOCAGLNDJJ offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, OMKPPIGCFDN) == 0x160, "AnchorVirtualCameraController.OMKPPIGCFDN offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, BKDBJLOOFCL) == 0x168, "AnchorVirtualCameraController.BKDBJLOOFCL offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, FollowOffsetDetect) == 0x16C, "AnchorVirtualCameraController.FollowOffsetDetect offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, LookAtPhoneExtraConfigs) == 0x178, "AnchorVirtualCameraController.LookAtPhoneExtraConfigs offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, BCGFEHLPENP) == 0x180, "AnchorVirtualCameraController.BCGFEHLPENP offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, OIMEEEMBDIH) == 0x190, "AnchorVirtualCameraController.OIMEEEMBDIH offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, NOJIKPIMAHH) == 0x198, "AnchorVirtualCameraController.NOJIKPIMAHH offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, HDJDFFLGDNF) == 0x1A0, "AnchorVirtualCameraController.HDJDFFLGDNF offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, LJCKLBFDIJE) == 0x1A8, "AnchorVirtualCameraController.LJCKLBFDIJE offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, LookAtPropExtraConfigs) == 0x1B8, "AnchorVirtualCameraController.LookAtPropExtraConfigs offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, DetectPlayerRaycastLength) == 0x1C0, "AnchorVirtualCameraController.DetectPlayerRaycastLength offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, FPFKGOIODHC) == 0x1C4, "AnchorVirtualCameraController.FPFKGOIODHC offset mismatch");
static_assert(offsetof(AnchorVirtualCameraController, OECOIEPPJGA) == 0x1C8, "AnchorVirtualCameraController.OECOIEPPJGA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
