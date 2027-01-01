#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIValueChangeMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIVALUECHANGEANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BB780)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_AWAKE_OFFSET UNITYSDK_OFFSET(0xF8BAC10)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_UPDATE_OFFSET UNITYSDK_OFFSET(0xF8BACC0)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_PLAY_OFFSET UNITYSDK_OFFSET(0xF8BAE60)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_PLAY_OFFSET_2 UNITYSDK_OFFSET(0xF8BAF20)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_CONTINUE_OFFSET UNITYSDK_OFFSET(0xF8BB170)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_CONTINUE_OFFSET_2 UNITYSDK_OFFSET(0xF8BB3A0)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_STOP_OFFSET UNITYSDK_OFFSET(0xF8BB490)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_SETSHIFTRATIO_OFFSET UNITYSDK_OFFSET(0xF8BB0D0)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_SETVALUECHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xF8BB5D0)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_SETFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF8BB620)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_EVALUATE_OFFSET UNITYSDK_OFFSET(0xF8BADC0)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_PLAYNEXTANIMCLIP_OFFSET UNITYSDK_OFFSET(0xF8BB670)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_GETVALIDPLAYSPEED_OFFSET UNITYSDK_OFFSET(0xF8BB560)
#define RPG_CLIENT_UIVALUECHANGEANIMATION_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xF8BB770)

namespace RPG::Client {
namespace offsets {
struct UIValueChangeAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72277u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartValue = 0x18u;
    static constexpr ::std::size_t kField_EndValue = 0x1Cu;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_AnimationCurve = 0x28u;
    static constexpr ::std::size_t kField_Mode = 0x30u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x34u;
    static constexpr ::std::size_t kField_m_PlaySpeed = 0x38u;
    static constexpr ::std::size_t kField_m_EndTimeRatio = 0x3Cu;
    static constexpr ::std::size_t kField_m_CurTimeRatio = 0x40u;
    static constexpr ::std::size_t kField_m_TimeRatioStep = 0x44u;
    static constexpr ::std::size_t kField_m_ValueChangeMultiper = 0x48u;
    static constexpr ::std::size_t kField_m_CurValue = 0x4Cu;
    static constexpr ::std::size_t kField_m_OnValueChangeCallback = 0x50u;
    static constexpr ::std::size_t kField_m_OnFnishCallback = 0x58u;
    static constexpr ::std::size_t kField_m_AnimSequence = 0x60u;
    static constexpr ::std::size_t kField_m_EndValueQueue = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BB780u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF8BAC10u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF8BACC0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xF8BAE60u;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0xF8BAF20u;
    static constexpr ::std::uintptr_t kRva_Continue = 0xF8BB170u;
    static constexpr ::std::uintptr_t kRva_Continue_2 = 0xF8BB3A0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xF8BB490u;
    static constexpr ::std::uintptr_t kRva_SetShiftRatio = 0xF8BB0D0u;
    static constexpr ::std::uintptr_t kRva_SetValueChangeCallback = 0xF8BB5D0u;
    static constexpr ::std::uintptr_t kRva_SetFinishCallback = 0xF8BB620u;
    static constexpr ::std::uintptr_t kRva_m_Evaluate = 0xF8BADC0u;
    static constexpr ::std::uintptr_t kRva_m_PlayNextAnimClip = 0xF8BB670u;
    static constexpr ::std::uintptr_t kRva_m_GetValidPlaySpeed = 0xF8BB560u;
    static constexpr ::std::uintptr_t kRva_get_IsPlaying = 0xF8BB770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIValueChangeAnimation_TypeDefinitionIndex = 72277u;
#pragma pack(push, 1)
class UIValueChangeAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single StartValue; // 0x18
    ::System::Single EndValue; // 0x1C
    ::System::Single Duration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::AnimationCurve* AnimationCurve; // 0x28
    ::RPG::Client::UIValueChangeMode Mode; // 0x30
    ::System::Boolean m_IsPlaying; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single m_PlaySpeed; // 0x38
    ::System::Single m_EndTimeRatio; // 0x3C
    ::System::Single m_CurTimeRatio; // 0x40
    ::System::Single m_TimeRatioStep; // 0x44
    ::System::Single m_ValueChangeMultiper; // 0x48
    ::System::Single m_CurValue; // 0x4C
    ::Il2CppObject* m_OnValueChangeCallback; // 0x50
    ::System::Action* m_OnFnishCallback; // 0x58
    ::Il2CppObject* m_AnimSequence; // 0x60
    ::Il2CppObject* m_EndValueQueue; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF8BAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF8BACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xF8BAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0xF8BAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::System::Void Play_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_PLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_PLAY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Continue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Continue { static constexpr ::std::uintptr_t rva = 0xF8BB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Continue"; using Fn = Fn_Continue; };
    ::System::Void Continue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_CONTINUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_CONTINUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Continue_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Continue_2 { static constexpr ::std::uintptr_t rva = 0xF8BB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Continue"; using Fn = Fn_Continue_2; };
    ::System::Void Continue_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_CONTINUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_CONTINUE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xF8BB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShiftRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetShiftRatio { static constexpr ::std::uintptr_t rva = 0xF8BB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShiftRatio"; using Fn = Fn_SetShiftRatio; };
    ::System::Void SetShiftRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_SETSHIFTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_SETSHIFTRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValueChangeCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValueChangeCallback { static constexpr ::std::uintptr_t rva = 0xF8BB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValueChangeCallback"; using Fn = Fn_SetValueChangeCallback; };
    ::System::Void SetValueChangeCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_SETVALUECHANGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_SETVALUECHANGECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetFinishCallback { static constexpr ::std::uintptr_t rva = 0xF8BB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishCallback"; using Fn = Fn_SetFinishCallback; };
    ::System::Void SetFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_SETFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_SETFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Evaluate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Evaluate { static constexpr ::std::uintptr_t rva = 0xF8BADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Evaluate"; using Fn = Fn_m_Evaluate; };
    ::System::Void m_Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_EVALUATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayNextAnimClip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayNextAnimClip { static constexpr ::std::uintptr_t rva = 0xF8BB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayNextAnimClip"; using Fn = Fn_m_PlayNextAnimClip; };
    ::System::Void m_PlayNextAnimClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_PLAYNEXTANIMCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_PLAYNEXTANIMCLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetValidPlaySpeed = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_GetValidPlaySpeed { static constexpr ::std::uintptr_t rva = 0xF8BB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetValidPlaySpeed"; using Fn = Fn_m_GetValidPlaySpeed; };
    static ::System::Single m_GetValidPlaySpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_GETVALIDPLAYSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_GETVALIDPLAYSPEED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlaying { static constexpr ::std::uintptr_t rva = 0xF8BB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlaying"; using Fn = Fn_get_IsPlaying; };
    ::System::Boolean get_IsPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVALUECHANGEANIMATION_GET_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVALUECHANGEANIMATION_GET_ISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIValueChangeAnimation) == 0x70, "UIValueChangeAnimation size mismatch");
static_assert(offsetof(UIValueChangeAnimation, StartValue) == 0x18, "UIValueChangeAnimation.StartValue offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, EndValue) == 0x1C, "UIValueChangeAnimation.EndValue offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, Duration) == 0x20, "UIValueChangeAnimation.Duration offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, AnimationCurve) == 0x28, "UIValueChangeAnimation.AnimationCurve offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, Mode) == 0x30, "UIValueChangeAnimation.Mode offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, m_IsPlaying) == 0x34, "UIValueChangeAnimation.m_IsPlaying offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, m_PlaySpeed) == 0x38, "UIValueChangeAnimation.m_PlaySpeed offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, m_EndTimeRatio) == 0x3C, "UIValueChangeAnimation.m_EndTimeRatio offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, m_CurTimeRatio) == 0x40, "UIValueChangeAnimation.m_CurTimeRatio offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, m_TimeRatioStep) == 0x44, "UIValueChangeAnimation.m_TimeRatioStep offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, m_ValueChangeMultiper) == 0x48, "UIValueChangeAnimation.m_ValueChangeMultiper offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, m_CurValue) == 0x4C, "UIValueChangeAnimation.m_CurValue offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, m_OnValueChangeCallback) == 0x50, "UIValueChangeAnimation.m_OnValueChangeCallback offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, m_OnFnishCallback) == 0x58, "UIValueChangeAnimation.m_OnFnishCallback offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, m_AnimSequence) == 0x60, "UIValueChangeAnimation.m_AnimSequence offset mismatch");
static_assert(offsetof(UIValueChangeAnimation, m_EndValueQueue) == 0x68, "UIValueChangeAnimation.m_EndValueQueue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
