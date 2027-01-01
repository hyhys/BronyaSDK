#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TaiyakiCookedFeedback__FeedbackType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_CTOR_OFFSET UNITYSDK_OFFSET(0xE2F5560)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xE2F3C50)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_AWAKE_OFFSET UNITYSDK_OFFSET(0xE2F3C60)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_UPDATE_OFFSET UNITYSDK_OFFSET(0xE2F3E70)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAY_OFFSET UNITYSDK_OFFSET(0xE2F4580)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAY_OFFSET_2 UNITYSDK_OFFSET(0xE2F4660)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYCOOKEDFLOP_OFFSET UNITYSDK_OFFSET(0xE2F45D0)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYCOOKEDFLOP_OFFSET_2 UNITYSDK_OFFSET(0xE2F46E0)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYRESTOCKDROP_OFFSET UNITYSDK_OFFSET(0xE2F4870)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYRESTOCKDROP_OFFSET_2 UNITYSDK_OFFSET(0xE2F4A10)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_KFBBKAGGGEE_OFFSET UNITYSDK_OFFSET(0xE2F4740)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_STOP_OFFSET UNITYSDK_OFFSET(0xE2F4B40)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_REFRESHRESTPOSE_OFFSET UNITYSDK_OFFSET(0xE2F4BB0)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_APPLYNATURALPRESET_OFFSET UNITYSDK_OFFSET(0xE2F4C70)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE2F5440)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xE2F54B0)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_IODLFDHODJF_OFFSET UNITYSDK_OFFSET(0xE2F3CF0)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_INDDMLJLNOG_OFFSET UNITYSDK_OFFSET(0xE2F3D50)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_JPFNNECFOGL_OFFSET UNITYSDK_OFFSET(0xE2F4040)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xE2F4520)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PBDIMCNJCAJ_OFFSET UNITYSDK_OFFSET(0xE2F3FE0)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_HGKBCMDAKLF_OFFSET UNITYSDK_OFFSET(0xE2F4A70)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_MNJFNBCPALH_OFFSET UNITYSDK_OFFSET(0xE2F4DA0)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_HPDPBKDMIML_OFFSET UNITYSDK_OFFSET(0xE2F4EF0)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_NKLMANBFJJB_OFFSET UNITYSDK_OFFSET(0xE2F5050)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_BJCBJLGEKMM_OFFSET UNITYSDK_OFFSET(0xE2F51D0)
#define RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_KBGHBIGBGNC_OFFSET UNITYSDK_OFFSET(0xE2F5310)

namespace RPG::Client::Feedback {
namespace offsets {
struct TaiyakiCookedFeedback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79790u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::size_t kField_cookedDuration = 0x20u;
    static constexpr ::std::size_t kField_cookedLiftHeight = 0x24u;
    static constexpr ::std::size_t kField_rotationAxis = 0x28u;
    static constexpr ::std::size_t kField_rotationAngle = 0x34u;
    static constexpr ::std::size_t kField_cookedSquashStrength = 0x38u;
    static constexpr ::std::size_t kField_cookedLiftCurve = 0x40u;
    static constexpr ::std::size_t kField_cookedRotationCurve = 0x48u;
    static constexpr ::std::size_t kField_cookedSquashCurve = 0x50u;
    static constexpr ::std::size_t kField_restockDuration = 0x58u;
    static constexpr ::std::size_t kField_dropDirection = 0x5Cu;
    static constexpr ::std::size_t kField_restockDropHeight = 0x68u;
    static constexpr ::std::size_t kField_restockSquashStrength = 0x6Cu;
    static constexpr ::std::size_t kField_restockDropCurve = 0x70u;
    static constexpr ::std::size_t kField_restockSquashCurve = 0x78u;
    static constexpr ::std::size_t kField_useUnscaledTime = 0x80u;
    static constexpr ::std::size_t kField_DJEKPPGFAAD = 0x88u;
    static constexpr ::std::size_t kField_FPMDDEJKOPM = 0x90u;
    static constexpr ::std::size_t kField_LOCCGINBLDF = 0x9Cu;
    static constexpr ::std::size_t kField_JLOMBEMIDDO = 0xACu;
    static constexpr ::std::size_t kField_BFOKLNJOFAI = 0xB8u;
    static constexpr ::std::size_t kField_FMNNIKIJKEA = 0xBCu;
    static constexpr ::std::size_t kField_GABMPMNHFNG = 0xC0u;
    static constexpr ::std::size_t kField_IHBHNJADGPG = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2F5560u;
    static constexpr ::std::uintptr_t kRva_get_IsPlaying = 0xE2F3C50u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE2F3C60u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE2F3E70u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE2F4580u;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0xE2F4660u;
    static constexpr ::std::uintptr_t kRva_PlayCookedFlop = 0xE2F45D0u;
    static constexpr ::std::uintptr_t kRva_PlayCookedFlop_2 = 0xE2F46E0u;
    static constexpr ::std::uintptr_t kRva_PlayRestockDrop = 0xE2F4870u;
    static constexpr ::std::uintptr_t kRva_PlayRestockDrop_2 = 0xE2F4A10u;
    static constexpr ::std::uintptr_t kRva_KFBBKAGGGEE = 0xE2F4740u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xE2F4B40u;
    static constexpr ::std::uintptr_t kRva_RefreshRestPose = 0xE2F4BB0u;
    static constexpr ::std::uintptr_t kRva_ApplyNaturalPreset = 0xE2F4C70u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE2F5440u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xE2F54B0u;
    static constexpr ::std::uintptr_t kRva_IODLFDHODJF = 0xE2F3CF0u;
    static constexpr ::std::uintptr_t kRva_INDDMLJLNOG = 0xE2F3D50u;
    static constexpr ::std::uintptr_t kRva_JPFNNECFOGL = 0xE2F4040u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xE2F4520u;
    static constexpr ::std::uintptr_t kRva_PBDIMCNJCAJ = 0xE2F3FE0u;
    static constexpr ::std::uintptr_t kRva_HGKBCMDAKLF = 0xE2F4A70u;
    static constexpr ::std::uintptr_t kRva_MNJFNBCPALH = 0xE2F4DA0u;
    static constexpr ::std::uintptr_t kRva_HPDPBKDMIML = 0xE2F4EF0u;
    static constexpr ::std::uintptr_t kRva_NKLMANBFJJB = 0xE2F5050u;
    static constexpr ::std::uintptr_t kRva_BJCBJLGEKMM = 0xE2F51D0u;
    static constexpr ::std::uintptr_t kRva_KBGHBIGBGNC = 0xE2F5310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaiyakiCookedFeedback_TypeDefinitionIndex = 79790u;
#pragma pack(push, 1)
class TaiyakiCookedFeedback : public ::UnityEngine::MonoBehaviour {
public:
    using FeedbackType = ::RPG::Client::Feedback::TaiyakiCookedFeedback__FeedbackType;
    ::UnityEngine::Transform* target; // 0x18
    ::System::Single cookedDuration; // 0x20
    ::System::Single cookedLiftHeight; // 0x24
    ::UnityEngine::Vector3 rotationAxis; // 0x28
    ::System::Single rotationAngle; // 0x34
    ::System::Single cookedSquashStrength; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::AnimationCurve* cookedLiftCurve; // 0x40
    ::UnityEngine::AnimationCurve* cookedRotationCurve; // 0x48
    ::UnityEngine::AnimationCurve* cookedSquashCurve; // 0x50
    ::System::Single restockDuration; // 0x58
    ::UnityEngine::Vector3 dropDirection; // 0x5C
    ::System::Single restockDropHeight; // 0x68
    ::System::Single restockSquashStrength; // 0x6C
    ::UnityEngine::AnimationCurve* restockDropCurve; // 0x70
    ::UnityEngine::AnimationCurve* restockSquashCurve; // 0x78
    ::System::Boolean useUnscaledTime; // 0x80
    ::std::uint8_t _pad_0x81[0x7];
    ::UnityEngine::Transform* DJEKPPGFAAD; // 0x88
    ::UnityEngine::Vector3 FPMDDEJKOPM; // 0x90
    ::UnityEngine::Quaternion LOCCGINBLDF; // 0x9C
    ::UnityEngine::Vector3 JLOMBEMIDDO; // 0xAC
    ::System::Single BFOKLNJOFAI; // 0xB8
    ::System::Single FMNNIKIJKEA; // 0xBC
    ::System::Boolean GABMPMNHFNG; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::RPG::Client::Feedback::TaiyakiCookedFeedback__FeedbackType IHBHNJADGPG; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2F5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlaying { static constexpr ::std::uintptr_t rva = 0xE2F3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlaying"; using Fn = Fn_get_IsPlaying; };
    ::System::Boolean get_IsPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_GET_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_GET_ISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE2F3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE2F3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE2F4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0xE2F4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::System::Void Play_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayCookedFlop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayCookedFlop { static constexpr ::std::uintptr_t rva = 0xE2F45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCookedFlop"; using Fn = Fn_PlayCookedFlop; };
    ::System::Void PlayCookedFlop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYCOOKEDFLOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYCOOKEDFLOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayCookedFlop_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayCookedFlop_2 { static constexpr ::std::uintptr_t rva = 0xE2F46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCookedFlop"; using Fn = Fn_PlayCookedFlop_2; };
    ::System::Void PlayCookedFlop_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYCOOKEDFLOP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYCOOKEDFLOP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayRestockDrop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayRestockDrop { static constexpr ::std::uintptr_t rva = 0xE2F4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRestockDrop"; using Fn = Fn_PlayRestockDrop; };
    ::System::Void PlayRestockDrop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYRESTOCKDROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYRESTOCKDROP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayRestockDrop_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayRestockDrop_2 { static constexpr ::std::uintptr_t rva = 0xE2F4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRestockDrop"; using Fn = Fn_PlayRestockDrop_2; };
    ::System::Void PlayRestockDrop_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYRESTOCKDROP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PLAYRESTOCKDROP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFBBKAGGGEE = ::System::Void (*)(void*, ::RPG::Client::Feedback::TaiyakiCookedFeedback__FeedbackType, ::System::Single, const ::MethodInfo*);
    struct Hook_KFBBKAGGGEE { static constexpr ::std::uintptr_t rva = 0xE2F4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFBBKAGGGEE"; using Fn = Fn_KFBBKAGGGEE; };
    ::System::Void KFBBKAGGGEE(::RPG::Client::Feedback::TaiyakiCookedFeedback__FeedbackType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_KFBBKAGGGEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Feedback::TaiyakiCookedFeedback__FeedbackType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_KFBBKAGGGEE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xE2F4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshRestPose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshRestPose { static constexpr ::std::uintptr_t rva = 0xE2F4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRestPose"; using Fn = Fn_RefreshRestPose; };
    ::System::Void RefreshRestPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_REFRESHRESTPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_REFRESHRESTPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyNaturalPreset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyNaturalPreset { static constexpr ::std::uintptr_t rva = 0xE2F4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyNaturalPreset"; using Fn = Fn_ApplyNaturalPreset; };
    ::System::Void ApplyNaturalPreset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_APPLYNATURALPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_APPLYNATURALPRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE2F5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xE2F54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IODLFDHODJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IODLFDHODJF { static constexpr ::std::uintptr_t rva = 0xE2F3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODLFDHODJF"; using Fn = Fn_IODLFDHODJF; };
    ::System::Void IODLFDHODJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_IODLFDHODJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_IODLFDHODJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INDDMLJLNOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INDDMLJLNOG { static constexpr ::std::uintptr_t rva = 0xE2F3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INDDMLJLNOG"; using Fn = Fn_INDDMLJLNOG; };
    ::System::Void INDDMLJLNOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_INDDMLJLNOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_INDDMLJLNOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPFNNECFOGL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JPFNNECFOGL { static constexpr ::std::uintptr_t rva = 0xE2F4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPFNNECFOGL"; using Fn = Fn_JPFNNECFOGL; };
    ::System::Void JPFNNECFOGL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_JPFNNECFOGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_JPFNNECFOGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xE2F4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBDIMCNJCAJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PBDIMCNJCAJ { static constexpr ::std::uintptr_t rva = 0xE2F3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBDIMCNJCAJ"; using Fn = Fn_PBDIMCNJCAJ; };
    ::System::Single PBDIMCNJCAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PBDIMCNJCAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_PBDIMCNJCAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGKBCMDAKLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGKBCMDAKLF { static constexpr ::std::uintptr_t rva = 0xE2F4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGKBCMDAKLF"; using Fn = Fn_HGKBCMDAKLF; };
    ::System::Void HGKBCMDAKLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_HGKBCMDAKLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_HGKBCMDAKLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNJFNBCPALH = ::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*);
    struct Hook_MNJFNBCPALH { static constexpr ::std::uintptr_t rva = 0xE2F4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJFNBCPALH"; using Fn = Fn_MNJFNBCPALH; };
    static ::UnityEngine::AnimationCurve* MNJFNBCPALH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_MNJFNBCPALH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_MNJFNBCPALH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HPDPBKDMIML = ::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*);
    struct Hook_HPDPBKDMIML { static constexpr ::std::uintptr_t rva = 0xE2F4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDPBKDMIML"; using Fn = Fn_HPDPBKDMIML; };
    static ::UnityEngine::AnimationCurve* HPDPBKDMIML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_HPDPBKDMIML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_HPDPBKDMIML_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NKLMANBFJJB = ::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*);
    struct Hook_NKLMANBFJJB { static constexpr ::std::uintptr_t rva = 0xE2F5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKLMANBFJJB"; using Fn = Fn_NKLMANBFJJB; };
    static ::UnityEngine::AnimationCurve* NKLMANBFJJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_NKLMANBFJJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_NKLMANBFJJB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BJCBJLGEKMM = ::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*);
    struct Hook_BJCBJLGEKMM { static constexpr ::std::uintptr_t rva = 0xE2F51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJCBJLGEKMM"; using Fn = Fn_BJCBJLGEKMM; };
    static ::UnityEngine::AnimationCurve* BJCBJLGEKMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_BJCBJLGEKMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_BJCBJLGEKMM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KBGHBIGBGNC = ::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*);
    struct Hook_KBGHBIGBGNC { static constexpr ::std::uintptr_t rva = 0xE2F5310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGHBIGBGNC"; using Fn = Fn_KBGHBIGBGNC; };
    static ::UnityEngine::AnimationCurve* KBGHBIGBGNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_KBGHBIGBGNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_TAIYAKICOOKEDFEEDBACK_KBGHBIGBGNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaiyakiCookedFeedback) == 0xC8, "TaiyakiCookedFeedback size mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, target) == 0x18, "TaiyakiCookedFeedback.target offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, cookedDuration) == 0x20, "TaiyakiCookedFeedback.cookedDuration offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, cookedLiftHeight) == 0x24, "TaiyakiCookedFeedback.cookedLiftHeight offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, rotationAxis) == 0x28, "TaiyakiCookedFeedback.rotationAxis offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, rotationAngle) == 0x34, "TaiyakiCookedFeedback.rotationAngle offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, cookedSquashStrength) == 0x38, "TaiyakiCookedFeedback.cookedSquashStrength offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, cookedLiftCurve) == 0x40, "TaiyakiCookedFeedback.cookedLiftCurve offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, cookedRotationCurve) == 0x48, "TaiyakiCookedFeedback.cookedRotationCurve offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, cookedSquashCurve) == 0x50, "TaiyakiCookedFeedback.cookedSquashCurve offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, restockDuration) == 0x58, "TaiyakiCookedFeedback.restockDuration offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, dropDirection) == 0x5C, "TaiyakiCookedFeedback.dropDirection offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, restockDropHeight) == 0x68, "TaiyakiCookedFeedback.restockDropHeight offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, restockSquashStrength) == 0x6C, "TaiyakiCookedFeedback.restockSquashStrength offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, restockDropCurve) == 0x70, "TaiyakiCookedFeedback.restockDropCurve offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, restockSquashCurve) == 0x78, "TaiyakiCookedFeedback.restockSquashCurve offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, useUnscaledTime) == 0x80, "TaiyakiCookedFeedback.useUnscaledTime offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, DJEKPPGFAAD) == 0x88, "TaiyakiCookedFeedback.DJEKPPGFAAD offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, FPMDDEJKOPM) == 0x90, "TaiyakiCookedFeedback.FPMDDEJKOPM offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, LOCCGINBLDF) == 0x9C, "TaiyakiCookedFeedback.LOCCGINBLDF offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, JLOMBEMIDDO) == 0xAC, "TaiyakiCookedFeedback.JLOMBEMIDDO offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, BFOKLNJOFAI) == 0xB8, "TaiyakiCookedFeedback.BFOKLNJOFAI offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, FMNNIKIJKEA) == 0xBC, "TaiyakiCookedFeedback.FMNNIKIJKEA offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, GABMPMNHFNG) == 0xC0, "TaiyakiCookedFeedback.GABMPMNHFNG offset mismatch");
static_assert(offsetof(TaiyakiCookedFeedback, IHBHNJADGPG) == 0xC4, "TaiyakiCookedFeedback.IHBHNJADGPG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Feedback
