#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoUIAnchoredMoveAnimation__CurveType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xEC81B50)
#define RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC814E0)
#define RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_PLAY_OFFSET UNITYSDK_OFFSET(0xEC81940)
#define RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_PLAYATCURPOS_OFFSET UNITYSDK_OFFSET(0xEC81A80)
#define RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_PLAY_OFFSET_2 UNITYSDK_OFFSET(0xEC81A20)
#define RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_STOP_OFFSET UNITYSDK_OFFSET(0xEC817C0)
#define RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xEC81B40)
#define RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xEC81830)
#define RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_GETCURVEVALUE_OFFSET UNITYSDK_OFFSET(0xEC81890)

namespace RPG::Client {
namespace offsets {
struct MonoUIAnchoredMoveAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72127u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartPos = 0x18u;
    static constexpr ::std::size_t kField_m_PosDelta = 0x20u;
    static constexpr ::std::size_t kField_m_Duration = 0x28u;
    static constexpr ::std::size_t kField_m_EndCallback = 0x30u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x38u;
    static constexpr ::std::size_t kField_m_Timer = 0x3Cu;
    static constexpr ::std::size_t kField_Curve = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC81B50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC814E0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEC81940u;
    static constexpr ::std::uintptr_t kRva_PlayAtCurPos = 0xEC81A80u;
    static constexpr ::std::uintptr_t kRva_m_Play = 0xEC81A20u;
    static constexpr ::std::uintptr_t kRva_m_Stop = 0xEC817C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlaying = 0xEC81B40u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xEC81830u;
    static constexpr ::std::uintptr_t kRva_m_GetCurveValue = 0xEC81890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIAnchoredMoveAnimation_TypeDefinitionIndex = 72127u;
#pragma pack(push, 1)
class MonoUIAnchoredMoveAnimation : public ::UnityEngine::MonoBehaviour {
public:
    using CurveType = ::RPG::Client::MonoUIAnchoredMoveAnimation__CurveType;
    ::UnityEngine::Vector2 m_StartPos; // 0x18
    ::UnityEngine::Vector2 m_PosDelta; // 0x20
    ::System::Single m_Duration; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Action* m_EndCallback; // 0x30
    ::System::Boolean m_IsPlaying; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single m_Timer; // 0x3C
    ::RPG::Client::MonoUIAnchoredMoveAnimation__CurveType Curve; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC81B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC814E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEC81940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayAtCurPos = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayAtCurPos { static constexpr ::std::uintptr_t rva = 0xEC81A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAtCurPos"; using Fn = Fn_PlayAtCurPos; };
    ::System::Void PlayAtCurPos(::UnityEngine::Vector2 a1, ::System::Single a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_PLAYATCURPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_PLAYATCURPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Play { static constexpr ::std::uintptr_t rva = 0xEC81A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Play"; using Fn = Fn_m_Play; };
    ::System::Void m_Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_PLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_PLAY_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Stop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Stop { static constexpr ::std::uintptr_t rva = 0xEC817C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Stop"; using Fn = Fn_m_Stop; };
    ::System::Void m_Stop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_STOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlaying { static constexpr ::std::uintptr_t rva = 0xEC81B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlaying"; using Fn = Fn_get_IsPlaying; };
    ::System::Boolean get_IsPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_GET_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_GET_ISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xEC81830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurveValue = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetCurveValue { static constexpr ::std::uintptr_t rva = 0xEC81890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurveValue"; using Fn = Fn_m_GetCurveValue; };
    ::System::Single m_GetCurveValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_GETCURVEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANCHOREDMOVEANIMATION_GETCURVEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIAnchoredMoveAnimation) == 0x48, "MonoUIAnchoredMoveAnimation size mismatch");
static_assert(offsetof(MonoUIAnchoredMoveAnimation, m_StartPos) == 0x18, "MonoUIAnchoredMoveAnimation.m_StartPos offset mismatch");
static_assert(offsetof(MonoUIAnchoredMoveAnimation, m_PosDelta) == 0x20, "MonoUIAnchoredMoveAnimation.m_PosDelta offset mismatch");
static_assert(offsetof(MonoUIAnchoredMoveAnimation, m_Duration) == 0x28, "MonoUIAnchoredMoveAnimation.m_Duration offset mismatch");
static_assert(offsetof(MonoUIAnchoredMoveAnimation, m_EndCallback) == 0x30, "MonoUIAnchoredMoveAnimation.m_EndCallback offset mismatch");
static_assert(offsetof(MonoUIAnchoredMoveAnimation, m_IsPlaying) == 0x38, "MonoUIAnchoredMoveAnimation.m_IsPlaying offset mismatch");
static_assert(offsetof(MonoUIAnchoredMoveAnimation, m_Timer) == 0x3C, "MonoUIAnchoredMoveAnimation.m_Timer offset mismatch");
static_assert(offsetof(MonoUIAnchoredMoveAnimation, Curve) == 0x40, "MonoUIAnchoredMoveAnimation.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
