#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOCITYTRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEB7E020)
#define RPG_CLIENT_MONOCITYTRAIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB7E180)
#define RPG_CLIENT_MONOCITYTRAIN_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xEB7A3B0)
#define RPG_CLIENT_MONOCITYTRAIN_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xEB7A450)
#define RPG_CLIENT_MONOCITYTRAIN_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB7A460)
#define RPG_CLIENT_MONOCITYTRAIN_JNIBNDILCAE_OFFSET UNITYSDK_OFFSET(0xEB7A690)
#define RPG_CLIENT_MONOCITYTRAIN_KAJMEHPJHJM_OFFSET UNITYSDK_OFFSET(0xEB7A720)
#define RPG_CLIENT_MONOCITYTRAIN_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB7A7B0)
#define RPG_CLIENT_MONOCITYTRAIN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB7A900)
#define RPG_CLIENT_MONOCITYTRAIN_START_OFFSET UNITYSDK_OFFSET(0xEB7AA90)
#define RPG_CLIENT_MONOCITYTRAIN_IMKJAHDEPPM_OFFSET UNITYSDK_OFFSET(0xEB7ACF0)
#define RPG_CLIENT_MONOCITYTRAIN_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB7B000)
#define RPG_CLIENT_MONOCITYTRAIN_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEB7B2F0)
#define RPG_CLIENT_MONOCITYTRAIN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB7C4D0)
#define RPG_CLIENT_MONOCITYTRAIN_SETWHEELVIEWDISTANCE_OFFSET UNITYSDK_OFFSET(0xEB7C7F0)
#define RPG_CLIENT_MONOCITYTRAIN_SHOWHARDBRAKEEFFECT_OFFSET UNITYSDK_OFFSET(0xEB7C850)
#define RPG_CLIENT_MONOCITYTRAIN_HIDEHARDBRAKEEFFECT_OFFSET UNITYSDK_OFFSET(0xEB7CC80)
#define RPG_CLIENT_MONOCITYTRAIN_BOOST_OFFSET UNITYSDK_OFFSET(0xEB7CE60)
#define RPG_CLIENT_MONOCITYTRAIN_BRAKE_OFFSET UNITYSDK_OFFSET(0xEB7D000)
#define RPG_CLIENT_MONOCITYTRAIN_HARDBRAKE_OFFSET UNITYSDK_OFFSET(0xEB7D050)
#define RPG_CLIENT_MONOCITYTRAIN_TRAVELTOSTATION_OFFSET UNITYSDK_OFFSET(0xEB7D0B0)
#define RPG_CLIENT_MONOCITYTRAIN_STOPLOOPSOUND_OFFSET UNITYSDK_OFFSET(0xEB7D100)
#define RPG_CLIENT_MONOCITYTRAIN_ALERT_OFFSET UNITYSDK_OFFSET(0xEB7D150)
#define RPG_CLIENT_MONOCITYTRAIN_PLAYOPENDOOR_OFFSET UNITYSDK_OFFSET(0xEB7D1A0)
#define RPG_CLIENT_MONOCITYTRAIN_PLAYCLOSEDOOR_OFFSET UNITYSDK_OFFSET(0xEB7D2B0)
#define RPG_CLIENT_MONOCITYTRAIN_GETSLIDEMAXSPEED_OFFSET UNITYSDK_OFFSET(0xEB7D3A0)
#define RPG_CLIENT_MONOCITYTRAIN_PKPMAJDLMNI_OFFSET UNITYSDK_OFFSET(0xEB7B6B0)
#define RPG_CLIENT_MONOCITYTRAIN_MNECAADDALC_OFFSET UNITYSDK_OFFSET(0xEB7B930)
#define RPG_CLIENT_MONOCITYTRAIN_CGEGPLKPINJ_OFFSET UNITYSDK_OFFSET(0xEB7D410)
#define RPG_CLIENT_MONOCITYTRAIN_IBILKKICCHO_OFFSET UNITYSDK_OFFSET(0xEB7BE20)
#define RPG_CLIENT_MONOCITYTRAIN_MHOMGPLPLEJ_OFFSET UNITYSDK_OFFSET(0xEB7CEC0)
#define RPG_CLIENT_MONOCITYTRAIN_KOEFNIBHIIE_OFFSET UNITYSDK_OFFSET(0xEB7D590)
#define RPG_CLIENT_MONOCITYTRAIN_ECHGHPECCNG_OFFSET UNITYSDK_OFFSET(0xEB7B1C0)
#define RPG_CLIENT_MONOCITYTRAIN_BKKDENNICBG_OFFSET UNITYSDK_OFFSET(0xEB7D650)
#define RPG_CLIENT_MONOCITYTRAIN_JIKFIMGKMEH_OFFSET UNITYSDK_OFFSET(0xEB7D820)
#define RPG_CLIENT_MONOCITYTRAIN_HGBOMOPGFIB_OFFSET UNITYSDK_OFFSET(0xEB7D8C0)
#define RPG_CLIENT_MONOCITYTRAIN_KCECIMLCFGM_OFFSET UNITYSDK_OFFSET(0xEB7D930)
#define RPG_CLIENT_MONOCITYTRAIN_JFPHDKKCDAD_OFFSET UNITYSDK_OFFSET(0xEB7C630)
#define RPG_CLIENT_MONOCITYTRAIN_KPMBIIKBIHO_OFFSET UNITYSDK_OFFSET(0xEB7DC70)
#define RPG_CLIENT_MONOCITYTRAIN_PJGBNMHOEPE_OFFSET UNITYSDK_OFFSET(0xEB7DEB0)
#define RPG_CLIENT_MONOCITYTRAIN_GIGAIDOMKPM_OFFSET UNITYSDK_OFFSET(0xEB7DDF0)
#define RPG_CLIENT_MONOCITYTRAIN_DMDCAAEKBHA_OFFSET UNITYSDK_OFFSET(0xEB7DBD0)
#define RPG_CLIENT_MONOCITYTRAIN_SETDITHERALPHA_OFFSET UNITYSDK_OFFSET(0xEB7DFB0)

namespace RPG::Client {
namespace offsets {
struct MonoCityTrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72348u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trigger = 0x18u;
    static constexpr ::std::size_t kField_steerAngleSpeed = 0x20u;
    static constexpr ::std::size_t kField_steerSlowDownAngle = 0x24u;
    static constexpr ::std::size_t kField_wheelRadius = 0x28u;
    static constexpr ::std::size_t kField_swingRatio = 0x2Cu;
    static constexpr ::std::size_t kField_maxSwing = 0x30u;
    static constexpr ::std::size_t kField_hardBrakeEffectPath = 0x38u;
    static constexpr ::std::size_t kField_boostSoundEvent = 0x40u;
    static constexpr ::std::size_t kField_stopSoundEvent = 0x48u;
    static constexpr ::std::size_t kField_hardBrakeSoundEvent = 0x50u;
    static constexpr ::std::size_t kField_alertSoundEvent = 0x58u;
    static constexpr ::std::size_t kField_openDoolSoundEvent = 0x60u;
    static constexpr ::std::size_t kField_GetOffSoundEvent = 0x68u;
    static constexpr ::std::size_t kField_GateCloseRingSoundEvent = 0x70u;
    static constexpr ::std::size_t kField_closeDoolSoundEvent = 0x78u;
    static constexpr ::std::size_t kField_stopDrivingLoopSoundEvent = 0x80u;
    static constexpr ::std::size_t kField_arriveSoundEvent = 0x88u;
    static constexpr ::std::size_t kField_speedRTPC = 0x90u;
    static constexpr ::std::size_t kField_slideCurve = 0x98u;
    static constexpr ::std::size_t kField_forbidRot = 0xA0u;
    static constexpr ::std::size_t kField_LodPaths = 0xA8u;
    static constexpr ::std::size_t kField_FKCIBFBHGIL = 0xB0u;
    static constexpr ::std::size_t kField_ELDHKFAFDCB = 0xB4u;
    static constexpr ::std::size_t kField_EFJPNCMEHPJ = 0xB8u;
    static constexpr ::std::size_t kField_KDEOJOGDKPC = 0xC0u;
    static constexpr ::std::size_t kField_CPGIPHLCAFI = 0xC8u;
    static constexpr ::std::size_t kField_KNNAAPGAOBO = 0xD8u;
    static constexpr ::std::size_t kField_ADDBPKLJEDL = 0xE0u;
    static constexpr ::std::size_t kField_NAHOHKAHBPK = 0xE8u;
    static constexpr ::std::size_t kField_CJLEMCKMPCM = 0xF0u;
    static constexpr ::std::size_t kField_JAGAJHEMINH = 0xF8u;
    static constexpr ::std::size_t kField_PEMJLBKDJHE = 0x100u;
    static constexpr ::std::size_t kField_HILOIBFHCKN = 0x108u;
    static constexpr ::std::size_t kField_PMNIOEMJIDP = 0x10Cu;
    static constexpr ::std::size_t kField_GGBAJJJLDPO = 0x110u;
    static constexpr ::std::size_t kField_NOOFDJFLGDL = 0x118u;
    static constexpr ::std::size_t kField_KGKMNFNKHBC = 0x120u;
    static constexpr ::std::size_t kField_NOPJPNIOPCL = 0x128u;
    static constexpr ::std::size_t kField_BAHMCCNHHKF = 0x130u;
    static constexpr ::std::size_t kField_IIIEBGLMPIF = 0x138u;
    static constexpr ::std::size_t kField_PAEMLLPLDPB = 0x140u;
    static constexpr ::std::size_t kField_LKECAKOHCKP = 0x148u;
    static constexpr ::std::size_t kField_CEOKAGCAFHK = 0x150u;
    static constexpr ::std::size_t kField_IPCAFEGMEGK = 0x158u;
    static constexpr ::std::size_t kField_PCHELMOJKOO = 0x160u;
    static constexpr ::std::size_t kField_OIDAGBPPNBJ = 0x168u;
    static constexpr ::std::uint32_t kStatic_CCIPBKALLCN = 0x154E0u;
    static constexpr ::std::uint32_t kStatic_AOAKPDEIPIP = 0x154E4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB7E020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB7E180u;
    static constexpr ::std::uintptr_t kRva_set_Speed = 0xEB7A3B0u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0xEB7A450u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB7A460u;
    static constexpr ::std::uintptr_t kRva_JNIBNDILCAE = 0xEB7A690u;
    static constexpr ::std::uintptr_t kRva_KAJMEHPJHJM = 0xEB7A720u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB7A7B0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEB7A900u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEB7AA90u;
    static constexpr ::std::uintptr_t kRva_IMKJAHDEPPM = 0xEB7ACF0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB7B000u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEB7B2F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB7C4D0u;
    static constexpr ::std::uintptr_t kRva_SetWheelViewDistance = 0xEB7C7F0u;
    static constexpr ::std::uintptr_t kRva_ShowHardBrakeEffect = 0xEB7C850u;
    static constexpr ::std::uintptr_t kRva_HideHardBrakeEffect = 0xEB7CC80u;
    static constexpr ::std::uintptr_t kRva_Boost = 0xEB7CE60u;
    static constexpr ::std::uintptr_t kRva_Brake = 0xEB7D000u;
    static constexpr ::std::uintptr_t kRva_HardBrake = 0xEB7D050u;
    static constexpr ::std::uintptr_t kRva_TravelToStation = 0xEB7D0B0u;
    static constexpr ::std::uintptr_t kRva_StopLoopSound = 0xEB7D100u;
    static constexpr ::std::uintptr_t kRva_Alert = 0xEB7D150u;
    static constexpr ::std::uintptr_t kRva_PlayOpenDoor = 0xEB7D1A0u;
    static constexpr ::std::uintptr_t kRva_PlayCloseDoor = 0xEB7D2B0u;
    static constexpr ::std::uintptr_t kRva_GetSlideMaxSpeed = 0xEB7D3A0u;
    static constexpr ::std::uintptr_t kRva_PKPMAJDLMNI = 0xEB7B6B0u;
    static constexpr ::std::uintptr_t kRva_MNECAADDALC = 0xEB7B930u;
    static constexpr ::std::uintptr_t kRva_CGEGPLKPINJ = 0xEB7D410u;
    static constexpr ::std::uintptr_t kRva_IBILKKICCHO = 0xEB7BE20u;
    static constexpr ::std::uintptr_t kRva_MHOMGPLPLEJ = 0xEB7CEC0u;
    static constexpr ::std::uintptr_t kRva_KOEFNIBHIIE = 0xEB7D590u;
    static constexpr ::std::uintptr_t kRva_ECHGHPECCNG = 0xEB7B1C0u;
    static constexpr ::std::uintptr_t kRva_BKKDENNICBG = 0xEB7D650u;
    static constexpr ::std::uintptr_t kRva_JIKFIMGKMEH = 0xEB7D820u;
    static constexpr ::std::uintptr_t kRva_HGBOMOPGFIB = 0xEB7D8C0u;
    static constexpr ::std::uintptr_t kRva_KCECIMLCFGM = 0xEB7D930u;
    static constexpr ::std::uintptr_t kRva_JFPHDKKCDAD = 0xEB7C630u;
    static constexpr ::std::uintptr_t kRva_KPMBIIKBIHO = 0xEB7DC70u;
    static constexpr ::std::uintptr_t kRva_PJGBNMHOEPE = 0xEB7DEB0u;
    static constexpr ::std::uintptr_t kRva_GIGAIDOMKPM = 0xEB7DDF0u;
    static constexpr ::std::uintptr_t kRva_DMDCAAEKBHA = 0xEB7DBD0u;
    static constexpr ::std::uintptr_t kRva_SetDitherAlpha = 0xEB7DFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityTrain_TypeDefinitionIndex = 72348u;
#pragma pack(push, 1)
class MonoCityTrain : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Collider* trigger; // 0x18
    ::System::Single steerAngleSpeed; // 0x20
    ::System::Single steerSlowDownAngle; // 0x24
    ::System::Single wheelRadius; // 0x28
    ::System::Single swingRatio; // 0x2C
    ::System::Single maxSwing; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* hardBrakeEffectPath; // 0x38
    ::System::String* boostSoundEvent; // 0x40
    ::System::String* stopSoundEvent; // 0x48
    ::System::String* hardBrakeSoundEvent; // 0x50
    ::System::String* alertSoundEvent; // 0x58
    ::System::String* openDoolSoundEvent; // 0x60
    ::System::String* GetOffSoundEvent; // 0x68
    ::System::String* GateCloseRingSoundEvent; // 0x70
    ::System::String* closeDoolSoundEvent; // 0x78
    ::System::String* stopDrivingLoopSoundEvent; // 0x80
    ::System::String* arriveSoundEvent; // 0x88
    ::System::String* speedRTPC; // 0x90
    ::UnityEngine::AnimationCurve* slideCurve; // 0x98
    ::System::Boolean forbidRot; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::Il2CppArray<::System::String*>* LodPaths; // 0xA8
    ::System::Single FKCIBFBHGIL; // 0xB0
    ::System::Single ELDHKFAFDCB; // 0xB4
    ::Il2CppArray<::UnityEngine::Quaternion>* EFJPNCMEHPJ; // 0xB8
    ::Il2CppArray<::UnityEngine::Vector3>* KDEOJOGDKPC; // 0xC0
    ::UnityEngine::Vector3 CPGIPHLCAFI; // 0xC8
    ::std::uint8_t _pad_0xD4[0x4];
    ::KLKMCNOECAL* KNNAAPGAOBO; // 0xD8
    ::RPG::Client::MonoEffect* ADDBPKLJEDL; // 0xE0
    ::UnityEngine::Animator* NAHOHKAHBPK; // 0xE8
    ::System::Single CJLEMCKMPCM; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::UnityEngine::GameObject* JAGAJHEMINH; // 0xF8
    ::KNKPLOGICFO* PEMJLBKDJHE; // 0x100
    ::System::Single HILOIBFHCKN; // 0x108
    ::System::Single PMNIOEMJIDP; // 0x10C
    ::System::Single GGBAJJJLDPO; // 0x110
    ::std::uint8_t _pad_0x114[0x4];
    ::UnityEngine::Transform* NOOFDJFLGDL; // 0x118
    ::Il2CppArray<::UnityEngine::Transform*>* KGKMNFNKHBC; // 0x120
    ::Il2CppArray<::System::String*>* NOPJPNIOPCL; // 0x128
    ::System::Boolean BAHMCCNHHKF; // 0x130
    ::std::uint8_t _pad_0x131[0x7];
    ::UnityEngine::GameObject* IIIEBGLMPIF; // 0x138
    ::RPG::GameCore::EntityLodDetail* PAEMLLPLDPB; // 0x140
    ::System::Int32 LKECAKOHCKP; // 0x148
    ::std::uint8_t _pad_0x14C[0x4];
    ::System::String* CEOKAGCAFHK; // 0x150
    ::Il2CppObject* IPCAFEGMEGK; // 0x158
    ::System::Boolean PCHELMOJKOO; // 0x160
    ::std::uint8_t _pad_0x161[0x7];
    ::DEBEAKKOHLN* OIDAGBPPNBJ; // 0x168
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_CCIPBKALLCN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoCityTrain_TypeDefinitionIndex, 0x154E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AOAKPDEIPIP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoCityTrain_TypeDefinitionIndex, 0x154E4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB7E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB7E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_Speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Speed { static constexpr ::std::uintptr_t rva = 0xEB7A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Speed"; using Fn = Fn_set_Speed; };
    ::System::Void set_Speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0xEB7A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB7A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIBNDILCAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIBNDILCAE { static constexpr ::std::uintptr_t rva = 0xEB7A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIBNDILCAE"; using Fn = Fn_JNIBNDILCAE; };
    ::System::Void JNIBNDILCAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_JNIBNDILCAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_JNIBNDILCAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAJMEHPJHJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAJMEHPJHJM { static constexpr ::std::uintptr_t rva = 0xEB7A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAJMEHPJHJM"; using Fn = Fn_KAJMEHPJHJM; };
    ::System::Void KAJMEHPJHJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_KAJMEHPJHJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_KAJMEHPJHJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB7A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEB7A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEB7AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMKJAHDEPPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMKJAHDEPPM { static constexpr ::std::uintptr_t rva = 0xEB7ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMKJAHDEPPM"; using Fn = Fn_IMKJAHDEPPM; };
    ::System::Void IMKJAHDEPPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_IMKJAHDEPPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_IMKJAHDEPPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB7B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEB7B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB7C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWheelViewDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetWheelViewDistance { static constexpr ::std::uintptr_t rva = 0xEB7C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWheelViewDistance"; using Fn = Fn_SetWheelViewDistance; };
    ::System::Void SetWheelViewDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_SETWHEELVIEWDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_SETWHEELVIEWDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowHardBrakeEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowHardBrakeEffect { static constexpr ::std::uintptr_t rva = 0xEB7C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowHardBrakeEffect"; using Fn = Fn_ShowHardBrakeEffect; };
    ::System::Void ShowHardBrakeEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_SHOWHARDBRAKEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_SHOWHARDBRAKEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideHardBrakeEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideHardBrakeEffect { static constexpr ::std::uintptr_t rva = 0xEB7CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideHardBrakeEffect"; using Fn = Fn_HideHardBrakeEffect; };
    ::System::Void HideHardBrakeEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_HIDEHARDBRAKEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_HIDEHARDBRAKEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Boost = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Boost { static constexpr ::std::uintptr_t rva = 0xEB7CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Boost"; using Fn = Fn_Boost; };
    ::System::Void Boost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_BOOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_BOOST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Brake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Brake { static constexpr ::std::uintptr_t rva = 0xEB7D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Brake"; using Fn = Fn_Brake; };
    ::System::Void Brake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_BRAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_BRAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HardBrake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HardBrake { static constexpr ::std::uintptr_t rva = 0xEB7D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HardBrake"; using Fn = Fn_HardBrake; };
    ::System::Void HardBrake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_HARDBRAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_HARDBRAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TravelToStation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TravelToStation { static constexpr ::std::uintptr_t rva = 0xEB7D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TravelToStation"; using Fn = Fn_TravelToStation; };
    ::System::Void TravelToStation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_TRAVELTOSTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_TRAVELTOSTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopLoopSound = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopLoopSound { static constexpr ::std::uintptr_t rva = 0xEB7D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopLoopSound"; using Fn = Fn_StopLoopSound; };
    ::System::Void StopLoopSound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_STOPLOOPSOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_STOPLOOPSOUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Alert = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Alert { static constexpr ::std::uintptr_t rva = 0xEB7D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alert"; using Fn = Fn_Alert; };
    ::System::Void Alert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_ALERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_ALERT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayOpenDoor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayOpenDoor { static constexpr ::std::uintptr_t rva = 0xEB7D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayOpenDoor"; using Fn = Fn_PlayOpenDoor; };
    ::System::Void PlayOpenDoor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_PLAYOPENDOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_PLAYOPENDOOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayCloseDoor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayCloseDoor { static constexpr ::std::uintptr_t rva = 0xEB7D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCloseDoor"; using Fn = Fn_PlayCloseDoor; };
    ::System::Void PlayCloseDoor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_PLAYCLOSEDOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_PLAYCLOSEDOOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSlideMaxSpeed = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetSlideMaxSpeed { static constexpr ::std::uintptr_t rva = 0xEB7D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlideMaxSpeed"; using Fn = Fn_GetSlideMaxSpeed; };
    ::System::Single GetSlideMaxSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_GETSLIDEMAXSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_GETSLIDEMAXSPEED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKPMAJDLMNI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKPMAJDLMNI { static constexpr ::std::uintptr_t rva = 0xEB7B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPMAJDLMNI"; using Fn = Fn_PKPMAJDLMNI; };
    ::System::Boolean PKPMAJDLMNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_PKPMAJDLMNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_PKPMAJDLMNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNECAADDALC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNECAADDALC { static constexpr ::std::uintptr_t rva = 0xEB7B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNECAADDALC"; using Fn = Fn_MNECAADDALC; };
    ::System::Void MNECAADDALC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_MNECAADDALC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_MNECAADDALC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEGPLKPINJ = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_CGEGPLKPINJ { static constexpr ::std::uintptr_t rva = 0xEB7D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEGPLKPINJ"; using Fn = Fn_CGEGPLKPINJ; };
    ::UnityEngine::Quaternion CGEGPLKPINJ(::UnityEngine::Transform* a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_CGEGPLKPINJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_CGEGPLKPINJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IBILKKICCHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBILKKICCHO { static constexpr ::std::uintptr_t rva = 0xEB7BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBILKKICCHO"; using Fn = Fn_IBILKKICCHO; };
    ::System::Void IBILKKICCHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_IBILKKICCHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_IBILKKICCHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHOMGPLPLEJ = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MHOMGPLPLEJ { static constexpr ::std::uintptr_t rva = 0xEB7CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHOMGPLPLEJ"; using Fn = Fn_MHOMGPLPLEJ; };
    ::System::Void MHOMGPLPLEJ(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_MHOMGPLPLEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_MHOMGPLPLEJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOEFNIBHIIE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KOEFNIBHIIE { static constexpr ::std::uintptr_t rva = 0xEB7D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEFNIBHIIE"; using Fn = Fn_KOEFNIBHIIE; };
    ::System::Void KOEFNIBHIIE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_KOEFNIBHIIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_KOEFNIBHIIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECHGHPECCNG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ECHGHPECCNG { static constexpr ::std::uintptr_t rva = 0xEB7B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHGHPECCNG"; using Fn = Fn_ECHGHPECCNG; };
    ::System::Void ECHGHPECCNG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_ECHGHPECCNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_ECHGHPECCNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKKDENNICBG = ::System::Void (*)(void*, ::RPG::GameCore::EntityLodDetail*, const ::MethodInfo*);
    struct Hook_BKKDENNICBG { static constexpr ::std::uintptr_t rva = 0xEB7D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKDENNICBG"; using Fn = Fn_BKKDENNICBG; };
    ::System::Void BKKDENNICBG(::RPG::GameCore::EntityLodDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_BKKDENNICBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityLodDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_BKKDENNICBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIKFIMGKMEH = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JIKFIMGKMEH { static constexpr ::std::uintptr_t rva = 0xEB7D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIKFIMGKMEH"; using Fn = Fn_JIKFIMGKMEH; };
    ::System::String* JIKFIMGKMEH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_JIKFIMGKMEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_JIKFIMGKMEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGBOMOPGFIB = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HGBOMOPGFIB { static constexpr ::std::uintptr_t rva = 0xEB7D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGBOMOPGFIB"; using Fn = Fn_HGBOMOPGFIB; };
    ::System::Void HGBOMOPGFIB(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_HGBOMOPGFIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_HGBOMOPGFIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCECIMLCFGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCECIMLCFGM { static constexpr ::std::uintptr_t rva = 0xEB7D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCECIMLCFGM"; using Fn = Fn_KCECIMLCFGM; };
    ::System::Void KCECIMLCFGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_KCECIMLCFGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_KCECIMLCFGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFPHDKKCDAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFPHDKKCDAD { static constexpr ::std::uintptr_t rva = 0xEB7C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFPHDKKCDAD"; using Fn = Fn_JFPHDKKCDAD; };
    ::System::Void JFPHDKKCDAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_JFPHDKKCDAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_JFPHDKKCDAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPMBIIKBIHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPMBIIKBIHO { static constexpr ::std::uintptr_t rva = 0xEB7DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPMBIIKBIHO"; using Fn = Fn_KPMBIIKBIHO; };
    ::System::Void KPMBIIKBIHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_KPMBIIKBIHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_KPMBIIKBIHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJGBNMHOEPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJGBNMHOEPE { static constexpr ::std::uintptr_t rva = 0xEB7DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJGBNMHOEPE"; using Fn = Fn_PJGBNMHOEPE; };
    ::System::Void PJGBNMHOEPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_PJGBNMHOEPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_PJGBNMHOEPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIGAIDOMKPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIGAIDOMKPM { static constexpr ::std::uintptr_t rva = 0xEB7DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGAIDOMKPM"; using Fn = Fn_GIGAIDOMKPM; };
    ::System::Void GIGAIDOMKPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_GIGAIDOMKPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_GIGAIDOMKPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMDCAAEKBHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMDCAAEKBHA { static constexpr ::std::uintptr_t rva = 0xEB7DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMDCAAEKBHA"; using Fn = Fn_DMDCAAEKBHA; };
    ::System::Void DMDCAAEKBHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_DMDCAAEKBHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_DMDCAAEKBHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDitherAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDitherAlpha { static constexpr ::std::uintptr_t rva = 0xEB7DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDitherAlpha"; using Fn = Fn_SetDitherAlpha; };
    ::System::Void SetDitherAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCITYTRAIN_SETDITHERALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCITYTRAIN_SETDITHERALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityTrain) == 0x170, "MonoCityTrain size mismatch");
static_assert(offsetof(MonoCityTrain, trigger) == 0x18, "MonoCityTrain.trigger offset mismatch");
static_assert(offsetof(MonoCityTrain, steerAngleSpeed) == 0x20, "MonoCityTrain.steerAngleSpeed offset mismatch");
static_assert(offsetof(MonoCityTrain, steerSlowDownAngle) == 0x24, "MonoCityTrain.steerSlowDownAngle offset mismatch");
static_assert(offsetof(MonoCityTrain, wheelRadius) == 0x28, "MonoCityTrain.wheelRadius offset mismatch");
static_assert(offsetof(MonoCityTrain, swingRatio) == 0x2C, "MonoCityTrain.swingRatio offset mismatch");
static_assert(offsetof(MonoCityTrain, maxSwing) == 0x30, "MonoCityTrain.maxSwing offset mismatch");
static_assert(offsetof(MonoCityTrain, hardBrakeEffectPath) == 0x38, "MonoCityTrain.hardBrakeEffectPath offset mismatch");
static_assert(offsetof(MonoCityTrain, boostSoundEvent) == 0x40, "MonoCityTrain.boostSoundEvent offset mismatch");
static_assert(offsetof(MonoCityTrain, stopSoundEvent) == 0x48, "MonoCityTrain.stopSoundEvent offset mismatch");
static_assert(offsetof(MonoCityTrain, hardBrakeSoundEvent) == 0x50, "MonoCityTrain.hardBrakeSoundEvent offset mismatch");
static_assert(offsetof(MonoCityTrain, alertSoundEvent) == 0x58, "MonoCityTrain.alertSoundEvent offset mismatch");
static_assert(offsetof(MonoCityTrain, openDoolSoundEvent) == 0x60, "MonoCityTrain.openDoolSoundEvent offset mismatch");
static_assert(offsetof(MonoCityTrain, GetOffSoundEvent) == 0x68, "MonoCityTrain.GetOffSoundEvent offset mismatch");
static_assert(offsetof(MonoCityTrain, GateCloseRingSoundEvent) == 0x70, "MonoCityTrain.GateCloseRingSoundEvent offset mismatch");
static_assert(offsetof(MonoCityTrain, closeDoolSoundEvent) == 0x78, "MonoCityTrain.closeDoolSoundEvent offset mismatch");
static_assert(offsetof(MonoCityTrain, stopDrivingLoopSoundEvent) == 0x80, "MonoCityTrain.stopDrivingLoopSoundEvent offset mismatch");
static_assert(offsetof(MonoCityTrain, arriveSoundEvent) == 0x88, "MonoCityTrain.arriveSoundEvent offset mismatch");
static_assert(offsetof(MonoCityTrain, speedRTPC) == 0x90, "MonoCityTrain.speedRTPC offset mismatch");
static_assert(offsetof(MonoCityTrain, slideCurve) == 0x98, "MonoCityTrain.slideCurve offset mismatch");
static_assert(offsetof(MonoCityTrain, forbidRot) == 0xA0, "MonoCityTrain.forbidRot offset mismatch");
static_assert(offsetof(MonoCityTrain, LodPaths) == 0xA8, "MonoCityTrain.LodPaths offset mismatch");
static_assert(offsetof(MonoCityTrain, FKCIBFBHGIL) == 0xB0, "MonoCityTrain.FKCIBFBHGIL offset mismatch");
static_assert(offsetof(MonoCityTrain, ELDHKFAFDCB) == 0xB4, "MonoCityTrain.ELDHKFAFDCB offset mismatch");
static_assert(offsetof(MonoCityTrain, EFJPNCMEHPJ) == 0xB8, "MonoCityTrain.EFJPNCMEHPJ offset mismatch");
static_assert(offsetof(MonoCityTrain, KDEOJOGDKPC) == 0xC0, "MonoCityTrain.KDEOJOGDKPC offset mismatch");
static_assert(offsetof(MonoCityTrain, CPGIPHLCAFI) == 0xC8, "MonoCityTrain.CPGIPHLCAFI offset mismatch");
static_assert(offsetof(MonoCityTrain, KNNAAPGAOBO) == 0xD8, "MonoCityTrain.KNNAAPGAOBO offset mismatch");
static_assert(offsetof(MonoCityTrain, ADDBPKLJEDL) == 0xE0, "MonoCityTrain.ADDBPKLJEDL offset mismatch");
static_assert(offsetof(MonoCityTrain, NAHOHKAHBPK) == 0xE8, "MonoCityTrain.NAHOHKAHBPK offset mismatch");
static_assert(offsetof(MonoCityTrain, CJLEMCKMPCM) == 0xF0, "MonoCityTrain.CJLEMCKMPCM offset mismatch");
static_assert(offsetof(MonoCityTrain, JAGAJHEMINH) == 0xF8, "MonoCityTrain.JAGAJHEMINH offset mismatch");
static_assert(offsetof(MonoCityTrain, PEMJLBKDJHE) == 0x100, "MonoCityTrain.PEMJLBKDJHE offset mismatch");
static_assert(offsetof(MonoCityTrain, HILOIBFHCKN) == 0x108, "MonoCityTrain.HILOIBFHCKN offset mismatch");
static_assert(offsetof(MonoCityTrain, PMNIOEMJIDP) == 0x10C, "MonoCityTrain.PMNIOEMJIDP offset mismatch");
static_assert(offsetof(MonoCityTrain, GGBAJJJLDPO) == 0x110, "MonoCityTrain.GGBAJJJLDPO offset mismatch");
static_assert(offsetof(MonoCityTrain, NOOFDJFLGDL) == 0x118, "MonoCityTrain.NOOFDJFLGDL offset mismatch");
static_assert(offsetof(MonoCityTrain, KGKMNFNKHBC) == 0x120, "MonoCityTrain.KGKMNFNKHBC offset mismatch");
static_assert(offsetof(MonoCityTrain, NOPJPNIOPCL) == 0x128, "MonoCityTrain.NOPJPNIOPCL offset mismatch");
static_assert(offsetof(MonoCityTrain, BAHMCCNHHKF) == 0x130, "MonoCityTrain.BAHMCCNHHKF offset mismatch");
static_assert(offsetof(MonoCityTrain, IIIEBGLMPIF) == 0x138, "MonoCityTrain.IIIEBGLMPIF offset mismatch");
static_assert(offsetof(MonoCityTrain, PAEMLLPLDPB) == 0x140, "MonoCityTrain.PAEMLLPLDPB offset mismatch");
static_assert(offsetof(MonoCityTrain, LKECAKOHCKP) == 0x148, "MonoCityTrain.LKECAKOHCKP offset mismatch");
static_assert(offsetof(MonoCityTrain, CEOKAGCAFHK) == 0x150, "MonoCityTrain.CEOKAGCAFHK offset mismatch");
static_assert(offsetof(MonoCityTrain, IPCAFEGMEGK) == 0x158, "MonoCityTrain.IPCAFEGMEGK offset mismatch");
static_assert(offsetof(MonoCityTrain, PCHELMOJKOO) == 0x160, "MonoCityTrain.PCHELMOJKOO offset mismatch");
static_assert(offsetof(MonoCityTrain, OIDAGBPPNBJ) == 0x168, "MonoCityTrain.OIDAGBPPNBJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
