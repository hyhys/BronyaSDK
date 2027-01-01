#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JellyBounceFeedback__SquashAxis.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_CTOR_OFFSET UNITYSDK_OFFSET(0xE2F3AD0)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xE2F3000)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_AWAKE_OFFSET UNITYSDK_OFFSET(0xE2F3010)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_UPDATE_OFFSET UNITYSDK_OFFSET(0xE2F3200)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_PLAY_OFFSET UNITYSDK_OFFSET(0xE2F3520)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_PLAY_OFFSET_2 UNITYSDK_OFFSET(0xE2F3570)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_STOP_OFFSET UNITYSDK_OFFSET(0xE2F3790)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_REFRESHRESTSCALE_OFFSET UNITYSDK_OFFSET(0xE2F3840)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE2F39B0)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xE2F3A60)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_IODLFDHODJF_OFFSET UNITYSDK_OFFSET(0xE2F3110)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_IJHNEBFLECH_OFFSET UNITYSDK_OFFSET(0xE2F3170)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_GMFHPDIFJIE_OFFSET UNITYSDK_OFFSET(0xE2F3380)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xE2F3480)
#define RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_ENIMHFNMLBI_OFFSET UNITYSDK_OFFSET(0xE2F3720)

namespace RPG::Client::Feedback {
namespace offsets {
struct JellyBounceFeedback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79788u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::size_t kField_squashAxis = 0x20u;
    static constexpr ::std::size_t kField_duration = 0x24u;
    static constexpr ::std::size_t kField_strength = 0x28u;
    static constexpr ::std::size_t kField_bounceCurve = 0x30u;
    static constexpr ::std::size_t kField_useUnscaledTime = 0x38u;
    static constexpr ::std::size_t kField_DJEKPPGFAAD = 0x40u;
    static constexpr ::std::size_t kField_JLOMBEMIDDO = 0x48u;
    static constexpr ::std::size_t kField_BFOKLNJOFAI = 0x54u;
    static constexpr ::std::size_t kField_MKPENDBDAFC = 0x58u;
    static constexpr ::std::size_t kField_GABMPMNHFNG = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2F3AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlaying = 0xE2F3000u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE2F3010u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE2F3200u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE2F3520u;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0xE2F3570u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xE2F3790u;
    static constexpr ::std::uintptr_t kRva_RefreshRestScale = 0xE2F3840u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE2F39B0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xE2F3A60u;
    static constexpr ::std::uintptr_t kRva_IODLFDHODJF = 0xE2F3110u;
    static constexpr ::std::uintptr_t kRva_IJHNEBFLECH = 0xE2F3170u;
    static constexpr ::std::uintptr_t kRva_GMFHPDIFJIE = 0xE2F3380u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xE2F3480u;
    static constexpr ::std::uintptr_t kRva_ENIMHFNMLBI = 0xE2F3720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JellyBounceFeedback_TypeDefinitionIndex = 79788u;
#pragma pack(push, 1)
class JellyBounceFeedback : public ::UnityEngine::MonoBehaviour {
public:
    using SquashAxis = ::RPG::Client::Feedback::JellyBounceFeedback__SquashAxis;
    ::UnityEngine::Transform* target; // 0x18
    ::RPG::Client::Feedback::JellyBounceFeedback__SquashAxis squashAxis; // 0x20
    ::System::Single duration; // 0x24
    ::System::Single strength; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* bounceCurve; // 0x30
    ::System::Boolean useUnscaledTime; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::Transform* DJEKPPGFAAD; // 0x40
    ::UnityEngine::Vector3 JLOMBEMIDDO; // 0x48
    ::System::Single BFOKLNJOFAI; // 0x54
    ::System::Single MKPENDBDAFC; // 0x58
    ::System::Boolean GABMPMNHFNG; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2F3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlaying { static constexpr ::std::uintptr_t rva = 0xE2F3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlaying"; using Fn = Fn_get_IsPlaying; };
    ::System::Boolean get_IsPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_GET_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_GET_ISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE2F3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE2F3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE2F3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0xE2F3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::System::Void Play_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_PLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_PLAY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xE2F3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshRestScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshRestScale { static constexpr ::std::uintptr_t rva = 0xE2F3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRestScale"; using Fn = Fn_RefreshRestScale; };
    ::System::Void RefreshRestScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_REFRESHRESTSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_REFRESHRESTSCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE2F39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xE2F3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IODLFDHODJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IODLFDHODJF { static constexpr ::std::uintptr_t rva = 0xE2F3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODLFDHODJF"; using Fn = Fn_IODLFDHODJF; };
    ::System::Void IODLFDHODJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_IODLFDHODJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_IODLFDHODJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJHNEBFLECH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJHNEBFLECH { static constexpr ::std::uintptr_t rva = 0xE2F3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJHNEBFLECH"; using Fn = Fn_IJHNEBFLECH; };
    ::System::Void IJHNEBFLECH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_IJHNEBFLECH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_IJHNEBFLECH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMFHPDIFJIE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GMFHPDIFJIE { static constexpr ::std::uintptr_t rva = 0xE2F3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFHPDIFJIE"; using Fn = Fn_GMFHPDIFJIE; };
    ::System::Void GMFHPDIFJIE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_GMFHPDIFJIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_GMFHPDIFJIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xE2F3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENIMHFNMLBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENIMHFNMLBI { static constexpr ::std::uintptr_t rva = 0xE2F3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENIMHFNMLBI"; using Fn = Fn_ENIMHFNMLBI; };
    ::System::Void ENIMHFNMLBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_ENIMHFNMLBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FEEDBACK_JELLYBOUNCEFEEDBACK_ENIMHFNMLBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JellyBounceFeedback) == 0x60, "JellyBounceFeedback size mismatch");
static_assert(offsetof(JellyBounceFeedback, target) == 0x18, "JellyBounceFeedback.target offset mismatch");
static_assert(offsetof(JellyBounceFeedback, squashAxis) == 0x20, "JellyBounceFeedback.squashAxis offset mismatch");
static_assert(offsetof(JellyBounceFeedback, duration) == 0x24, "JellyBounceFeedback.duration offset mismatch");
static_assert(offsetof(JellyBounceFeedback, strength) == 0x28, "JellyBounceFeedback.strength offset mismatch");
static_assert(offsetof(JellyBounceFeedback, bounceCurve) == 0x30, "JellyBounceFeedback.bounceCurve offset mismatch");
static_assert(offsetof(JellyBounceFeedback, useUnscaledTime) == 0x38, "JellyBounceFeedback.useUnscaledTime offset mismatch");
static_assert(offsetof(JellyBounceFeedback, DJEKPPGFAAD) == 0x40, "JellyBounceFeedback.DJEKPPGFAAD offset mismatch");
static_assert(offsetof(JellyBounceFeedback, JLOMBEMIDDO) == 0x48, "JellyBounceFeedback.JLOMBEMIDDO offset mismatch");
static_assert(offsetof(JellyBounceFeedback, BFOKLNJOFAI) == 0x54, "JellyBounceFeedback.BFOKLNJOFAI offset mismatch");
static_assert(offsetof(JellyBounceFeedback, MKPENDBDAFC) == 0x58, "JellyBounceFeedback.MKPENDBDAFC offset mismatch");
static_assert(offsetof(JellyBounceFeedback, GABMPMNHFNG) == 0x5C, "JellyBounceFeedback.GABMPMNHFNG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Feedback
