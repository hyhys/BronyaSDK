#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIFILLANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xF80B3F0)
#define RPG_CLIENT_UIFILLANIMATION_START_OFFSET UNITYSDK_OFFSET(0xF80AE40)
#define RPG_CLIENT_UIFILLANIMATION_UPDATE_OFFSET UNITYSDK_OFFSET(0xF80AF90)
#define RPG_CLIENT_UIFILLANIMATION_PLAY_OFFSET UNITYSDK_OFFSET(0xF80B230)
#define RPG_CLIENT_UIFILLANIMATION_PLAY_OFFSET_2 UNITYSDK_OFFSET(0xF80B290)
#define RPG_CLIENT_UIFILLANIMATION_STOP_OFFSET UNITYSDK_OFFSET(0xF80B330)
#define RPG_CLIENT_UIFILLANIMATION_SETUPCMPTVALUE_OFFSET UNITYSDK_OFFSET(0xF80B0B0)
#define RPG_CLIENT_UIFILLANIMATION_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xF80B3D0)
#define RPG_CLIENT_UIFILLANIMATION_GET_CURFILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF80B3E0)

namespace RPG::Client {
namespace offsets {
struct UIFillAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72256u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FullFillTime = 0x18u;
    static constexpr ::std::size_t kField_WaitTime = 0x1Cu;
    static constexpr ::std::size_t kField_FillMin = 0x20u;
    static constexpr ::std::size_t kField_FillMax = 0x24u;
    static constexpr ::std::size_t kField_TickCallback = 0x28u;
    static constexpr ::std::size_t kField_FillEndCallback = 0x30u;
    static constexpr ::std::size_t kField_WaitEndCallback = 0x38u;
    static constexpr ::std::size_t kField_m_Slider = 0x40u;
    static constexpr ::std::size_t kField_m_Image = 0x48u;
    static constexpr ::std::size_t kField_m_FillTime = 0x50u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x54u;
    static constexpr ::std::size_t kField_m_Timer = 0x58u;
    static constexpr ::std::size_t kField_m_CurFillAmount = 0x5Cu;
    static constexpr ::std::size_t kField_m_IsFillEndCallbackInvoked = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF80B3F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF80AE40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF80AF90u;
    static constexpr ::std::uintptr_t kRva_Play = 0xF80B230u;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0xF80B290u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xF80B330u;
    static constexpr ::std::uintptr_t kRva_m_SetupCmptValue = 0xF80B0B0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlaying = 0xF80B3D0u;
    static constexpr ::std::uintptr_t kRva_get_CurFillAmount = 0xF80B3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIFillAnimation_TypeDefinitionIndex = 72256u;
#pragma pack(push, 1)
class UIFillAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single FullFillTime; // 0x18
    ::System::Single WaitTime; // 0x1C
    ::System::Single FillMin; // 0x20
    ::System::Single FillMax; // 0x24
    ::Il2CppObject* TickCallback; // 0x28
    ::System::Action* FillEndCallback; // 0x30
    ::System::Action* WaitEndCallback; // 0x38
    ::UnityEngine::UI::Slider* m_Slider; // 0x40
    ::UnityEngine::UI::Image* m_Image; // 0x48
    ::System::Single m_FillTime; // 0x50
    ::System::Boolean m_IsPlaying; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single m_Timer; // 0x58
    ::System::Single m_CurFillAmount; // 0x5C
    ::System::Boolean m_IsFillEndCallbackInvoked; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF80B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFILLANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFILLANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF80AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFILLANIMATION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFILLANIMATION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF80AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFILLANIMATION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFILLANIMATION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xF80B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFILLANIMATION_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFILLANIMATION_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0xF80B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::System::Void Play_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFILLANIMATION_PLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFILLANIMATION_PLAY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xF80B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFILLANIMATION_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFILLANIMATION_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupCmptValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupCmptValue { static constexpr ::std::uintptr_t rva = 0xF80B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCmptValue"; using Fn = Fn_m_SetupCmptValue; };
    ::System::Void m_SetupCmptValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFILLANIMATION_SETUPCMPTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFILLANIMATION_SETUPCMPTVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlaying { static constexpr ::std::uintptr_t rva = 0xF80B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlaying"; using Fn = Fn_get_IsPlaying; };
    ::System::Boolean get_IsPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFILLANIMATION_GET_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFILLANIMATION_GET_ISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurFillAmount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurFillAmount { static constexpr ::std::uintptr_t rva = 0xF80B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurFillAmount"; using Fn = Fn_get_CurFillAmount; };
    ::System::Single get_CurFillAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFILLANIMATION_GET_CURFILLAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFILLANIMATION_GET_CURFILLAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIFillAnimation) == 0x68, "UIFillAnimation size mismatch");
static_assert(offsetof(UIFillAnimation, FullFillTime) == 0x18, "UIFillAnimation.FullFillTime offset mismatch");
static_assert(offsetof(UIFillAnimation, WaitTime) == 0x1C, "UIFillAnimation.WaitTime offset mismatch");
static_assert(offsetof(UIFillAnimation, FillMin) == 0x20, "UIFillAnimation.FillMin offset mismatch");
static_assert(offsetof(UIFillAnimation, FillMax) == 0x24, "UIFillAnimation.FillMax offset mismatch");
static_assert(offsetof(UIFillAnimation, TickCallback) == 0x28, "UIFillAnimation.TickCallback offset mismatch");
static_assert(offsetof(UIFillAnimation, FillEndCallback) == 0x30, "UIFillAnimation.FillEndCallback offset mismatch");
static_assert(offsetof(UIFillAnimation, WaitEndCallback) == 0x38, "UIFillAnimation.WaitEndCallback offset mismatch");
static_assert(offsetof(UIFillAnimation, m_Slider) == 0x40, "UIFillAnimation.m_Slider offset mismatch");
static_assert(offsetof(UIFillAnimation, m_Image) == 0x48, "UIFillAnimation.m_Image offset mismatch");
static_assert(offsetof(UIFillAnimation, m_FillTime) == 0x50, "UIFillAnimation.m_FillTime offset mismatch");
static_assert(offsetof(UIFillAnimation, m_IsPlaying) == 0x54, "UIFillAnimation.m_IsPlaying offset mismatch");
static_assert(offsetof(UIFillAnimation, m_Timer) == 0x58, "UIFillAnimation.m_Timer offset mismatch");
static_assert(offsetof(UIFillAnimation, m_CurFillAmount) == 0x5C, "UIFillAnimation.m_CurFillAmount offset mismatch");
static_assert(offsetof(UIFillAnimation, m_IsFillEndCallbackInvoked) == 0x60, "UIFillAnimation.m_IsFillEndCallbackInvoked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
