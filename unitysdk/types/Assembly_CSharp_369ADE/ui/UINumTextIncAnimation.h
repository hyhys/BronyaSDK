#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UINUMTEXTINCANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xF83FC90)
#define RPG_CLIENT_UINUMTEXTINCANIMATION_START_OFFSET UNITYSDK_OFFSET(0xF83F3D0)
#define RPG_CLIENT_UINUMTEXTINCANIMATION_UPDATE_OFFSET UNITYSDK_OFFSET(0xF83F4D0)
#define RPG_CLIENT_UINUMTEXTINCANIMATION_STOP_OFFSET UNITYSDK_OFFSET(0xF83F9F0)
#define RPG_CLIENT_UINUMTEXTINCANIMATION_SETFORMATTEXT_OFFSET UNITYSDK_OFFSET(0xF83FA40)
#define RPG_CLIENT_UINUMTEXTINCANIMATION_PLAY_OFFSET UNITYSDK_OFFSET(0xF83FA90)
#define RPG_CLIENT_UINUMTEXTINCANIMATION_ADDDIGIT_OFFSET UNITYSDK_OFFSET(0xF83FAF0)
#define RPG_CLIENT_UINUMTEXTINCANIMATION_CLEARDIGITS_OFFSET UNITYSDK_OFFSET(0xF83FBD0)
#define RPG_CLIENT_UINUMTEXTINCANIMATION_UPDATENUMBER_OFFSET UNITYSDK_OFFSET(0xF83F5D0)
#define RPG_CLIENT_UINUMTEXTINCANIMATION_UPDATEDIGITS_OFFSET UNITYSDK_OFFSET(0xF83F790)
#define RPG_CLIENT_UINUMTEXTINCANIMATION_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xF83FC70)
#define RPG_CLIENT_UINUMTEXTINCANIMATION_GET_CURVALUE_OFFSET UNITYSDK_OFFSET(0xF83FC80)

namespace RPG::Client {
namespace offsets {
struct UINumTextIncAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72268u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartValue = 0x18u;
    static constexpr ::std::size_t kField_EndValue = 0x1Cu;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_MultiDigitsMode = 0x24u;
    static constexpr ::std::size_t kField_m_TextWidget = 0x28u;
    static constexpr ::std::size_t kField_m_EndCallback = 0x30u;
    static constexpr ::std::size_t kField_m_TextDigits = 0x38u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x40u;
    static constexpr ::std::size_t kField_m_Timer = 0x44u;
    static constexpr ::std::size_t kField_m_CurValue = 0x48u;
    static constexpr ::std::size_t kField_m_FormatText = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF83FC90u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF83F3D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF83F4D0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xF83F9F0u;
    static constexpr ::std::uintptr_t kRva_SetFormatText = 0xF83FA40u;
    static constexpr ::std::uintptr_t kRva_Play = 0xF83FA90u;
    static constexpr ::std::uintptr_t kRva_AddDigit = 0xF83FAF0u;
    static constexpr ::std::uintptr_t kRva_ClearDigits = 0xF83FBD0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNumber = 0xF83F5D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDigits = 0xF83F790u;
    static constexpr ::std::uintptr_t kRva_get_IsPlaying = 0xF83FC70u;
    static constexpr ::std::uintptr_t kRva_get_CurValue = 0xF83FC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINumTextIncAnimation_TypeDefinitionIndex = 72268u;
#pragma pack(push, 1)
class UINumTextIncAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 StartValue; // 0x18
    ::System::Int32 EndValue; // 0x1C
    ::System::Single Duration; // 0x20
    ::System::Boolean MultiDigitsMode; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::UI::Text* m_TextWidget; // 0x28
    ::System::Action* m_EndCallback; // 0x30
    ::Il2CppList<::UnityEngine::UI::Text*>* m_TextDigits; // 0x38
    ::System::Boolean m_IsPlaying; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single m_Timer; // 0x44
    ::System::Int32 m_CurValue; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* m_FormatText; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF83FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF83F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF83F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xF83F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFormatText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFormatText { static constexpr ::std::uintptr_t rva = 0xF83FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFormatText"; using Fn = Fn_SetFormatText; };
    ::System::Void SetFormatText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_SETFORMATTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_SETFORMATTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xF83FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDigit = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_AddDigit { static constexpr ::std::uintptr_t rva = 0xF83FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDigit"; using Fn = Fn_AddDigit; };
    ::System::Void AddDigit(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_ADDDIGIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_ADDDIGIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearDigits = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDigits { static constexpr ::std::uintptr_t rva = 0xF83FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDigits"; using Fn = Fn_ClearDigits; };
    ::System::Void ClearDigits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_CLEARDIGITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_CLEARDIGITS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateNumber = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateNumber { static constexpr ::std::uintptr_t rva = 0xF83F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateNumber"; using Fn = Fn_m_UpdateNumber; };
    ::System::Void m_UpdateNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_UPDATENUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_UPDATENUMBER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDigits = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateDigits { static constexpr ::std::uintptr_t rva = 0xF83F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDigits"; using Fn = Fn_m_UpdateDigits; };
    ::System::Void m_UpdateDigits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_UPDATEDIGITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_UPDATEDIGITS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlaying { static constexpr ::std::uintptr_t rva = 0xF83FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlaying"; using Fn = Fn_get_IsPlaying; };
    ::System::Boolean get_IsPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_GET_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_GET_ISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurValue { static constexpr ::std::uintptr_t rva = 0xF83FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurValue"; using Fn = Fn_get_CurValue; };
    ::System::Int32 get_CurValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMTEXTINCANIMATION_GET_CURVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMTEXTINCANIMATION_GET_CURVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINumTextIncAnimation) == 0x58, "UINumTextIncAnimation size mismatch");
static_assert(offsetof(UINumTextIncAnimation, StartValue) == 0x18, "UINumTextIncAnimation.StartValue offset mismatch");
static_assert(offsetof(UINumTextIncAnimation, EndValue) == 0x1C, "UINumTextIncAnimation.EndValue offset mismatch");
static_assert(offsetof(UINumTextIncAnimation, Duration) == 0x20, "UINumTextIncAnimation.Duration offset mismatch");
static_assert(offsetof(UINumTextIncAnimation, MultiDigitsMode) == 0x24, "UINumTextIncAnimation.MultiDigitsMode offset mismatch");
static_assert(offsetof(UINumTextIncAnimation, m_TextWidget) == 0x28, "UINumTextIncAnimation.m_TextWidget offset mismatch");
static_assert(offsetof(UINumTextIncAnimation, m_EndCallback) == 0x30, "UINumTextIncAnimation.m_EndCallback offset mismatch");
static_assert(offsetof(UINumTextIncAnimation, m_TextDigits) == 0x38, "UINumTextIncAnimation.m_TextDigits offset mismatch");
static_assert(offsetof(UINumTextIncAnimation, m_IsPlaying) == 0x40, "UINumTextIncAnimation.m_IsPlaying offset mismatch");
static_assert(offsetof(UINumTextIncAnimation, m_Timer) == 0x44, "UINumTextIncAnimation.m_Timer offset mismatch");
static_assert(offsetof(UINumTextIncAnimation, m_CurValue) == 0x48, "UINumTextIncAnimation.m_CurValue offset mismatch");
static_assert(offsetof(UINumTextIncAnimation, m_FormatText) == 0x50, "UINumTextIncAnimation.m_FormatText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
