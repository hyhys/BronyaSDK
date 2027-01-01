#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CARCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF314A00)
#define CARCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0xF314A60)
#define CARCONTROL_INITCARLICENSE_OFFSET UNITYSDK_OFFSET(0xF310810)
#define CARCONTROL_UPDATECARLICENSEPOSITION_OFFSET UNITYSDK_OFFSET(0xF310850)
#define CARCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xF310890)
#define CARCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF310900)
#define CARCONTROL_GAHCGCIMNOG_OFFSET UNITYSDK_OFFSET(0xF310970)
#define CARCONTROL_TRIGGERDANCE_OFFSET UNITYSDK_OFFSET(0xF310FD0)
#define CARCONTROL_NINCPNNBMDM_OFFSET UNITYSDK_OFFSET(0xF311030)
#define CARCONTROL_GETTRANSFORMREF_OFFSET UNITYSDK_OFFSET(0xF311880)
#define CARCONTROL_MANUALSTART_OFFSET UNITYSDK_OFFSET(0xF3109E0)
#define CARCONTROL_MANUALEND_OFFSET UNITYSDK_OFFSET(0xF312170)
#define CARCONTROL_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xF3122F0)
#define CARCONTROL_SETCARSTATE_OFFSET UNITYSDK_OFFSET(0xF313FA0)
#define CARCONTROL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF311980)
#define CARCONTROL_DKHEBGCPFKB_OFFSET UNITYSDK_OFFSET(0xF3136B0)
#define CARCONTROL_CGEKMGECAII_OFFSET UNITYSDK_OFFSET(0xF313C50)
#define CARCONTROL_EPEJGCGAEDC_OFFSET UNITYSDK_OFFSET(0xF312700)
#define CARCONTROL_LAEMEAIPKNA_OFFSET UNITYSDK_OFFSET(0xF314160)
#define CARCONTROL_KNGABMGGOGA_OFFSET UNITYSDK_OFFSET(0xF314300)
#define CARCONTROL_GKAKAPOFCOF_OFFSET UNITYSDK_OFFSET(0xF3143E0)
#define CARCONTROL_BDALPBHJOOJ_OFFSET UNITYSDK_OFFSET(0xF311380)
#define CARCONTROL_JDKAPDGIJBD_OFFSET UNITYSDK_OFFSET(0xF3140E0)
#define CARCONTROL_SETIRICAR_OFFSET UNITYSDK_OFFSET(0xF3145F0)
#define CARCONTROL_UPDATELIGHTS_OFFSET UNITYSDK_OFFSET(0xF314640)
#define CARCONTROL_GENERATERANDOMPLATENUMBER_OFFSET UNITYSDK_OFFSET(0xF311E50)

namespace offsets {
struct CarControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48941u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_wheels = 0x18u;
    static constexpr ::std::size_t kField_carBody = 0x20u;
    static constexpr ::std::size_t kField_DayEmissionStrength = 0x28u;
    static constexpr ::std::size_t kField_NightEmissionStrength = 0x2Cu;
    static constexpr ::std::size_t kField_HeadLightID = 0x30u;
    static constexpr ::std::size_t kField_RearLightID = 0x34u;
    static constexpr ::std::size_t kField_TailLightID = 0x38u;
    static constexpr ::std::size_t kField_TurnLightRightID = 0x3Cu;
    static constexpr ::std::size_t kField_TurnLightLeftID = 0x40u;
    static constexpr ::std::size_t kField_PoliceCarLightOn = 0x44u;
    static constexpr ::std::size_t kField_PoliceCarLightID = 0x48u;
    static constexpr ::std::size_t kField_Lights = 0x50u;
    static constexpr ::std::size_t kField_CarLicense = 0x58u;
    static constexpr ::std::size_t kField_wheelRotationSpeed = 0x60u;
    static constexpr ::std::size_t kField_acceleration = 0x64u;
    static constexpr ::std::size_t kField_DLJMOKNCIPG = 0x68u;
    static constexpr ::std::size_t kField_accelerationSmoothSpeed = 0x6Cu;
    static constexpr ::std::size_t kField_steeringCurveTangent = 0x70u;
    static constexpr ::std::size_t kField_maxSteeringAngle = 0x7Cu;
    static constexpr ::std::size_t kField_wheelBase = 0x80u;
    static constexpr ::std::size_t kField_rearTrack = 0x84u;
    static constexpr ::std::size_t kField_suspensionHeight = 0x88u;
    static constexpr ::std::size_t kField_suspensionDamping = 0x8Cu;
    static constexpr ::std::size_t kField_suspensionCentripetalForceFactor = 0x90u;
    static constexpr ::std::size_t kField_bodyPitchFactor = 0x94u;
    static constexpr ::std::size_t kField_slopePitchFactor = 0x98u;
    static constexpr ::std::size_t kField_enableTesting = 0x9Cu;
    static constexpr ::std::size_t kField_testSpeed = 0xA0u;
    static constexpr ::std::size_t kField_testAcceleration = 0xA4u;
    static constexpr ::std::size_t kField_testTangent = 0xA8u;
    static constexpr ::std::size_t kField_PCAJNGAKFPE = 0xB4u;
    static constexpr ::std::size_t kField_JEFDPPELNMJ = 0xB8u;
    static constexpr ::std::size_t kField_NPMICDHMPDC = 0xBCu;
    static constexpr ::std::size_t kField_POAHLDHEPOC = 0xBDu;
    static constexpr ::std::size_t kField_ALMIBCEGMGF = 0xC0u;
    static constexpr ::std::size_t kField_IPDMJEBFKAL = 0xC4u;
    static constexpr ::std::size_t kField_KPPEOEKGCIL = 0xD0u;
    static constexpr ::std::size_t kField_PEOEIJDMMDF = 0xE0u;
    static constexpr ::std::size_t kField_DFKHAKPDGLO = 0xECu;
    static constexpr ::std::size_t kField_ENKEEDBNKIO = 0x100u;
    static constexpr ::std::size_t kField_KBFEODKNFDD = 0x108u;
    static constexpr ::std::size_t kField_JJAEMBOHPAB = 0x110u;
    static constexpr ::std::size_t kField_NPEMEJNNJDG = 0x114u;
    static constexpr ::std::size_t kField_enableDancing = 0x118u;
    static constexpr ::std::size_t kField_danceAmplitudeCurve = 0x120u;
    static constexpr ::std::size_t kField_danceFrequency = 0x128u;
    static constexpr ::std::size_t kField_danceIntensity = 0x12Cu;
    static constexpr ::std::size_t kField_useAdvancedMotion = 0x130u;
    static constexpr ::std::size_t kField_EDEMFDGCKAA = 0x134u;
    static constexpr ::std::size_t kField_HCAHCMKGEDO = 0x138u;
    static constexpr ::std::size_t kField_AHLFCJGGNAM = 0x13Cu;
    static constexpr ::std::size_t kField_FFOKKLLFAFM = 0x140u;
    static constexpr ::std::size_t kField_MCFBFENIOKE = 0x148u;
    static constexpr ::std::size_t kField_MHHNLBMLPNK = 0x150u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x158u;
    static constexpr ::std::size_t kField_JOHFAIACCGK = 0x160u;
    static constexpr ::std::size_t kField_GJNLOONGCAF = 0x170u;
    static constexpr ::std::size_t kField_NLCHMGOIJOJ = 0x178u;
    static constexpr ::std::size_t kField_LAKHBMGNAFM = 0x180u;
    static constexpr ::std::size_t kField_GKHPLJAAPBP = 0x184u;
    static constexpr ::std::uint32_t kStatic_GLODMJNHNBB = 0x1A4B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF314A00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF314A60u;
    static constexpr ::std::uintptr_t kRva_InitCarLicense = 0xF310810u;
    static constexpr ::std::uintptr_t kRva_UpdateCarLicensePosition = 0xF310850u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF310890u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF310900u;
    static constexpr ::std::uintptr_t kRva_GAHCGCIMNOG = 0xF310970u;
    static constexpr ::std::uintptr_t kRva_TriggerDance = 0xF310FD0u;
    static constexpr ::std::uintptr_t kRva_NINCPNNBMDM = 0xF311030u;
    static constexpr ::std::uintptr_t kRva_GetTransformRef = 0xF311880u;
    static constexpr ::std::uintptr_t kRva_ManualStart = 0xF3109E0u;
    static constexpr ::std::uintptr_t kRva_ManualEnd = 0xF312170u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xF3122F0u;
    static constexpr ::std::uintptr_t kRva_SetCarState = 0xF313FA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF311980u;
    static constexpr ::std::uintptr_t kRva_DKHEBGCPFKB = 0xF3136B0u;
    static constexpr ::std::uintptr_t kRva_CGEKMGECAII = 0xF313C50u;
    static constexpr ::std::uintptr_t kRva_EPEJGCGAEDC = 0xF312700u;
    static constexpr ::std::uintptr_t kRva_LAEMEAIPKNA = 0xF314160u;
    static constexpr ::std::uintptr_t kRva_KNGABMGGOGA = 0xF314300u;
    static constexpr ::std::uintptr_t kRva_GKAKAPOFCOF = 0xF3143E0u;
    static constexpr ::std::uintptr_t kRva_BDALPBHJOOJ = 0xF311380u;
    static constexpr ::std::uintptr_t kRva_JDKAPDGIJBD = 0xF3140E0u;
    static constexpr ::std::uintptr_t kRva_SetIRICar = 0xF3145F0u;
    static constexpr ::std::uintptr_t kRva_UpdateLights = 0xF314640u;
    static constexpr ::std::uintptr_t kRva_GenerateRandomPlateNumber = 0xF311E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CarControl_TypeDefinitionIndex = 48941u;
#pragma pack(push, 1)
class CarControl : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* wheels; // 0x18
    ::UnityEngine::Transform* carBody; // 0x20
    ::System::Single DayEmissionStrength; // 0x28
    ::System::Single NightEmissionStrength; // 0x2C
    ::System::Int32 HeadLightID; // 0x30
    ::System::Int32 RearLightID; // 0x34
    ::System::Int32 TailLightID; // 0x38
    ::System::Int32 TurnLightRightID; // 0x3C
    ::System::Int32 TurnLightLeftID; // 0x40
    ::System::Boolean PoliceCarLightOn; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Int32 PoliceCarLightID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Transform* Lights; // 0x50
    ::Il2CppArray<::UnityEngine::Transform*>* CarLicense; // 0x58
    ::System::Single wheelRotationSpeed; // 0x60
    ::System::Single acceleration; // 0x64
    ::System::Single DLJMOKNCIPG; // 0x68
    ::System::Single accelerationSmoothSpeed; // 0x6C
    ::UnityEngine::Vector3 steeringCurveTangent; // 0x70
    ::System::Single maxSteeringAngle; // 0x7C
    ::System::Single wheelBase; // 0x80
    ::System::Single rearTrack; // 0x84
    ::System::Single suspensionHeight; // 0x88
    ::System::Single suspensionDamping; // 0x8C
    ::System::Single suspensionCentripetalForceFactor; // 0x90
    ::System::Single bodyPitchFactor; // 0x94
    ::System::Single slopePitchFactor; // 0x98
    ::System::Boolean enableTesting; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::System::Single testSpeed; // 0xA0
    ::System::Single testAcceleration; // 0xA4
    ::UnityEngine::Vector3 testTangent; // 0xA8
    ::System::Single PCAJNGAKFPE; // 0xB4
    ::System::Single JEFDPPELNMJ; // 0xB8
    ::System::Boolean NPMICDHMPDC; // 0xBC
    ::System::Boolean POAHLDHEPOC; // 0xBD
    ::std::uint8_t _pad_0xBE[0x2];
    ::System::Int32 ALMIBCEGMGF; // 0xC0
    ::UnityEngine::Vector3 IPDMJEBFKAL; // 0xC4
    ::UnityEngine::Quaternion KPPEOEKGCIL; // 0xD0
    ::UnityEngine::Vector3 PEOEIJDMMDF; // 0xE0
    ::UnityEngine::Quaternion DFKHAKPDGLO; // 0xEC
    ::std::uint8_t _pad_0xFC[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* ENKEEDBNKIO; // 0x100
    ::Il2CppArray<::UnityEngine::Vector3>* KBFEODKNFDD; // 0x108
    ::System::Boolean JJAEMBOHPAB; // 0x110
    ::std::uint8_t _pad_0x111[0x3];
    ::System::Single NPEMEJNNJDG; // 0x114
    ::System::Boolean enableDancing; // 0x118
    ::std::uint8_t _pad_0x119[0x7];
    ::UnityEngine::AnimationCurve* danceAmplitudeCurve; // 0x120
    ::System::Single danceFrequency; // 0x128
    ::System::Single danceIntensity; // 0x12C
    ::System::Boolean useAdvancedMotion; // 0x130
    ::std::uint8_t _pad_0x131[0x3];
    ::System::Int32 EDEMFDGCKAA; // 0x134
    ::System::Single HCAHCMKGEDO; // 0x138
    ::System::Single AHLFCJGGNAM; // 0x13C
    ::RPG::Client::DialogEmitterMonoPlugin* FFOKKLLFAFM; // 0x140
    ::Il2CppList<::RPG::Client::DialogEmitterBehavior__DialogData*>* MCFBFENIOKE; // 0x148
    ::HBFIBDGJLHE__GCFHCBGOEKN* MHHNLBMLPNK; // 0x150
    ::RootMotion::IKJob::IKThreadProxyContext* EEFMDEHLLFI; // 0x158
    ::RootMotion::IKJob::IKTransformRef JOHFAIACCGK; // 0x160
    ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>* GJNLOONGCAF; // 0x170
    ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>* NLCHMGOIJOJ; // 0x178
    ::System::Single LAKHBMGNAFM; // 0x180
    ::System::Single GKHPLJAAPBP; // 0x184
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Transform*>** StaticGet_GLODMJNHNBB() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>**>(::Il2CppClass::GetStaticFieldFromIndex(CarControl_TypeDefinitionIndex, 0x1A4B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF314A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF314A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitCarLicense = ::Il2CppArray<::RPG::Client::DialogEmitterBehavior__DialogData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_InitCarLicense { static constexpr ::std::uintptr_t rva = 0xF310810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCarLicense"; using Fn = Fn_InitCarLicense; };
    ::Il2CppArray<::RPG::Client::DialogEmitterBehavior__DialogData*>* InitCarLicense(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_INITCARLICENSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::DialogEmitterBehavior__DialogData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_INITCARLICENSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCarLicensePosition = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCarLicensePosition { static constexpr ::std::uintptr_t rva = 0xF310850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCarLicensePosition"; using Fn = Fn_UpdateCarLicensePosition; };
    ::Il2CppArray<::UnityEngine::Vector3>* UpdateCarLicensePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_UPDATECARLICENSEPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_UPDATECARLICENSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF310890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF310900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAHCGCIMNOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAHCGCIMNOG { static constexpr ::std::uintptr_t rva = 0xF310970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAHCGCIMNOG"; using Fn = Fn_GAHCGCIMNOG; };
    ::System::Void GAHCGCIMNOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_GAHCGCIMNOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_GAHCGCIMNOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerDance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TriggerDance { static constexpr ::std::uintptr_t rva = 0xF310FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerDance"; using Fn = Fn_TriggerDance; };
    ::System::Void TriggerDance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_TRIGGERDANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_TRIGGERDANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINCPNNBMDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NINCPNNBMDM { static constexpr ::std::uintptr_t rva = 0xF311030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINCPNNBMDM"; using Fn = Fn_NINCPNNBMDM; };
    ::System::Void NINCPNNBMDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_NINCPNNBMDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_NINCPNNBMDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTransformRef = ::RootMotion::IKJob::IKTransformRef (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetTransformRef { static constexpr ::std::uintptr_t rva = 0xF311880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformRef"; using Fn = Fn_GetTransformRef; };
    ::RootMotion::IKJob::IKTransformRef GetTransformRef(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_GETTRANSFORMREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::IKJob::IKTransformRef (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_GETTRANSFORMREF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ManualStart = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ManualStart { static constexpr ::std::uintptr_t rva = 0xF3109E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualStart"; using Fn = Fn_ManualStart; };
    ::System::Void ManualStart(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_MANUALSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_MANUALSTART_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ManualEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualEnd { static constexpr ::std::uintptr_t rva = 0xF312170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualEnd"; using Fn = Fn_ManualEnd; };
    ::System::Void ManualEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_MANUALEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_MANUALEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xF3122F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_MANUALUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCarState = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetCarState { static constexpr ::std::uintptr_t rva = 0xF313FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCarState"; using Fn = Fn_SetCarState; };
    ::System::Void SetCarState(::System::Single a1, ::System::Single a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_SETCARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_SETCARSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF311980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKHEBGCPFKB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DKHEBGCPFKB { static constexpr ::std::uintptr_t rva = 0xF3136B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKHEBGCPFKB"; using Fn = Fn_DKHEBGCPFKB; };
    ::System::Void DKHEBGCPFKB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_DKHEBGCPFKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_DKHEBGCPFKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGEKMGECAII = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CGEKMGECAII { static constexpr ::std::uintptr_t rva = 0xF313C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEKMGECAII"; using Fn = Fn_CGEKMGECAII; };
    ::System::Void CGEKMGECAII(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_CGEKMGECAII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_CGEKMGECAII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPEJGCGAEDC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EPEJGCGAEDC { static constexpr ::std::uintptr_t rva = 0xF312700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPEJGCGAEDC"; using Fn = Fn_EPEJGCGAEDC; };
    ::System::Void EPEJGCGAEDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_EPEJGCGAEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_EPEJGCGAEDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAEMEAIPKNA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LAEMEAIPKNA { static constexpr ::std::uintptr_t rva = 0xF314160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAEMEAIPKNA"; using Fn = Fn_LAEMEAIPKNA; };
    ::System::Single LAEMEAIPKNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_LAEMEAIPKNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_LAEMEAIPKNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNGABMGGOGA = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KNGABMGGOGA { static constexpr ::std::uintptr_t rva = 0xF314300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNGABMGGOGA"; using Fn = Fn_KNGABMGGOGA; };
    ::System::Single KNGABMGGOGA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_KNGABMGGOGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_KNGABMGGOGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKAKAPOFCOF = ::System::Void (*)(void*, ::RootMotion::IKJob::IKTransformRef, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GKAKAPOFCOF { static constexpr ::std::uintptr_t rva = 0xF3143E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKAKAPOFCOF"; using Fn = Fn_GKAKAPOFCOF; };
    ::System::Void GKAKAPOFCOF(::RootMotion::IKJob::IKTransformRef a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_GKAKAPOFCOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKTransformRef, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_GKAKAPOFCOF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BDALPBHJOOJ = ::System::Void (*)(void*, ::RootMotion::IKJob::IKTransformRef, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BDALPBHJOOJ { static constexpr ::std::uintptr_t rva = 0xF311380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDALPBHJOOJ"; using Fn = Fn_BDALPBHJOOJ; };
    ::System::Void BDALPBHJOOJ(::RootMotion::IKJob::IKTransformRef a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_BDALPBHJOOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKTransformRef, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_BDALPBHJOOJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JDKAPDGIJBD = ::System::Single (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JDKAPDGIJBD { static constexpr ::std::uintptr_t rva = 0xF3140E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKAPDGIJBD"; using Fn = Fn_JDKAPDGIJBD; };
    ::System::Single JDKAPDGIJBD(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_JDKAPDGIJBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_JDKAPDGIJBD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIRICar = ::System::Void (*)(void*, ::HBFIBDGJLHE__GCFHCBGOEKN*, const ::MethodInfo*);
    struct Hook_SetIRICar { static constexpr ::std::uintptr_t rva = 0xF3145F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIRICar"; using Fn = Fn_SetIRICar; };
    ::System::Void SetIRICar(::HBFIBDGJLHE__GCFHCBGOEKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_SETIRICAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE__GCFHCBGOEKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_SETIRICAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLights = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLights { static constexpr ::std::uintptr_t rva = 0xF314640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLights"; using Fn = Fn_UpdateLights; };
    ::System::Void UpdateLights(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_UPDATELIGHTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_UPDATELIGHTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateRandomPlateNumber = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateRandomPlateNumber { static constexpr ::std::uintptr_t rva = 0xF311E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateRandomPlateNumber"; using Fn = Fn_GenerateRandomPlateNumber; };
    ::System::String* GenerateRandomPlateNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARCONTROL_GENERATERANDOMPLATENUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARCONTROL_GENERATERANDOMPLATENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CarControl) == 0x188, "CarControl size mismatch");
static_assert(offsetof(CarControl, wheels) == 0x18, "CarControl.wheels offset mismatch");
static_assert(offsetof(CarControl, carBody) == 0x20, "CarControl.carBody offset mismatch");
static_assert(offsetof(CarControl, DayEmissionStrength) == 0x28, "CarControl.DayEmissionStrength offset mismatch");
static_assert(offsetof(CarControl, NightEmissionStrength) == 0x2C, "CarControl.NightEmissionStrength offset mismatch");
static_assert(offsetof(CarControl, HeadLightID) == 0x30, "CarControl.HeadLightID offset mismatch");
static_assert(offsetof(CarControl, RearLightID) == 0x34, "CarControl.RearLightID offset mismatch");
static_assert(offsetof(CarControl, TailLightID) == 0x38, "CarControl.TailLightID offset mismatch");
static_assert(offsetof(CarControl, TurnLightRightID) == 0x3C, "CarControl.TurnLightRightID offset mismatch");
static_assert(offsetof(CarControl, TurnLightLeftID) == 0x40, "CarControl.TurnLightLeftID offset mismatch");
static_assert(offsetof(CarControl, PoliceCarLightOn) == 0x44, "CarControl.PoliceCarLightOn offset mismatch");
static_assert(offsetof(CarControl, PoliceCarLightID) == 0x48, "CarControl.PoliceCarLightID offset mismatch");
static_assert(offsetof(CarControl, Lights) == 0x50, "CarControl.Lights offset mismatch");
static_assert(offsetof(CarControl, CarLicense) == 0x58, "CarControl.CarLicense offset mismatch");
static_assert(offsetof(CarControl, wheelRotationSpeed) == 0x60, "CarControl.wheelRotationSpeed offset mismatch");
static_assert(offsetof(CarControl, acceleration) == 0x64, "CarControl.acceleration offset mismatch");
static_assert(offsetof(CarControl, DLJMOKNCIPG) == 0x68, "CarControl.DLJMOKNCIPG offset mismatch");
static_assert(offsetof(CarControl, accelerationSmoothSpeed) == 0x6C, "CarControl.accelerationSmoothSpeed offset mismatch");
static_assert(offsetof(CarControl, steeringCurveTangent) == 0x70, "CarControl.steeringCurveTangent offset mismatch");
static_assert(offsetof(CarControl, maxSteeringAngle) == 0x7C, "CarControl.maxSteeringAngle offset mismatch");
static_assert(offsetof(CarControl, wheelBase) == 0x80, "CarControl.wheelBase offset mismatch");
static_assert(offsetof(CarControl, rearTrack) == 0x84, "CarControl.rearTrack offset mismatch");
static_assert(offsetof(CarControl, suspensionHeight) == 0x88, "CarControl.suspensionHeight offset mismatch");
static_assert(offsetof(CarControl, suspensionDamping) == 0x8C, "CarControl.suspensionDamping offset mismatch");
static_assert(offsetof(CarControl, suspensionCentripetalForceFactor) == 0x90, "CarControl.suspensionCentripetalForceFactor offset mismatch");
static_assert(offsetof(CarControl, bodyPitchFactor) == 0x94, "CarControl.bodyPitchFactor offset mismatch");
static_assert(offsetof(CarControl, slopePitchFactor) == 0x98, "CarControl.slopePitchFactor offset mismatch");
static_assert(offsetof(CarControl, enableTesting) == 0x9C, "CarControl.enableTesting offset mismatch");
static_assert(offsetof(CarControl, testSpeed) == 0xA0, "CarControl.testSpeed offset mismatch");
static_assert(offsetof(CarControl, testAcceleration) == 0xA4, "CarControl.testAcceleration offset mismatch");
static_assert(offsetof(CarControl, testTangent) == 0xA8, "CarControl.testTangent offset mismatch");
static_assert(offsetof(CarControl, PCAJNGAKFPE) == 0xB4, "CarControl.PCAJNGAKFPE offset mismatch");
static_assert(offsetof(CarControl, JEFDPPELNMJ) == 0xB8, "CarControl.JEFDPPELNMJ offset mismatch");
static_assert(offsetof(CarControl, NPMICDHMPDC) == 0xBC, "CarControl.NPMICDHMPDC offset mismatch");
static_assert(offsetof(CarControl, POAHLDHEPOC) == 0xBD, "CarControl.POAHLDHEPOC offset mismatch");
static_assert(offsetof(CarControl, ALMIBCEGMGF) == 0xC0, "CarControl.ALMIBCEGMGF offset mismatch");
static_assert(offsetof(CarControl, IPDMJEBFKAL) == 0xC4, "CarControl.IPDMJEBFKAL offset mismatch");
static_assert(offsetof(CarControl, KPPEOEKGCIL) == 0xD0, "CarControl.KPPEOEKGCIL offset mismatch");
static_assert(offsetof(CarControl, PEOEIJDMMDF) == 0xE0, "CarControl.PEOEIJDMMDF offset mismatch");
static_assert(offsetof(CarControl, DFKHAKPDGLO) == 0xEC, "CarControl.DFKHAKPDGLO offset mismatch");
static_assert(offsetof(CarControl, ENKEEDBNKIO) == 0x100, "CarControl.ENKEEDBNKIO offset mismatch");
static_assert(offsetof(CarControl, KBFEODKNFDD) == 0x108, "CarControl.KBFEODKNFDD offset mismatch");
static_assert(offsetof(CarControl, JJAEMBOHPAB) == 0x110, "CarControl.JJAEMBOHPAB offset mismatch");
static_assert(offsetof(CarControl, NPEMEJNNJDG) == 0x114, "CarControl.NPEMEJNNJDG offset mismatch");
static_assert(offsetof(CarControl, enableDancing) == 0x118, "CarControl.enableDancing offset mismatch");
static_assert(offsetof(CarControl, danceAmplitudeCurve) == 0x120, "CarControl.danceAmplitudeCurve offset mismatch");
static_assert(offsetof(CarControl, danceFrequency) == 0x128, "CarControl.danceFrequency offset mismatch");
static_assert(offsetof(CarControl, danceIntensity) == 0x12C, "CarControl.danceIntensity offset mismatch");
static_assert(offsetof(CarControl, useAdvancedMotion) == 0x130, "CarControl.useAdvancedMotion offset mismatch");
static_assert(offsetof(CarControl, EDEMFDGCKAA) == 0x134, "CarControl.EDEMFDGCKAA offset mismatch");
static_assert(offsetof(CarControl, HCAHCMKGEDO) == 0x138, "CarControl.HCAHCMKGEDO offset mismatch");
static_assert(offsetof(CarControl, AHLFCJGGNAM) == 0x13C, "CarControl.AHLFCJGGNAM offset mismatch");
static_assert(offsetof(CarControl, FFOKKLLFAFM) == 0x140, "CarControl.FFOKKLLFAFM offset mismatch");
static_assert(offsetof(CarControl, MCFBFENIOKE) == 0x148, "CarControl.MCFBFENIOKE offset mismatch");
static_assert(offsetof(CarControl, MHHNLBMLPNK) == 0x150, "CarControl.MHHNLBMLPNK offset mismatch");
static_assert(offsetof(CarControl, EEFMDEHLLFI) == 0x158, "CarControl.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(CarControl, JOHFAIACCGK) == 0x160, "CarControl.JOHFAIACCGK offset mismatch");
static_assert(offsetof(CarControl, GJNLOONGCAF) == 0x170, "CarControl.GJNLOONGCAF offset mismatch");
static_assert(offsetof(CarControl, NLCHMGOIJOJ) == 0x178, "CarControl.NLCHMGOIJOJ offset mismatch");
static_assert(offsetof(CarControl, LAKHBMGNAFM) == 0x180, "CarControl.LAKHBMGNAFM offset mismatch");
static_assert(offsetof(CarControl, GKHPLJAAPBP) == 0x184, "CarControl.GKHPLJAAPBP offset mismatch");
UNITYSDK_DIAG_POP
