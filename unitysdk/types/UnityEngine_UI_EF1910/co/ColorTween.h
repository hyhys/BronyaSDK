#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/co/ColorTween__ColorTweenMode.h"

#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_STARTCOLOR_OFFSET UNITYSDK_OFFSET(0x2A160)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_STARTCOLOR_OFFSET UNITYSDK_OFFSET(0x2B400)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_TARGETCOLOR_OFFSET UNITYSDK_OFFSET(0x30AD440)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_TARGETCOLOR_OFFSET UNITYSDK_OFFSET(0x3F04FF0)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_TWEENMODE_OFFSET UNITYSDK_OFFSET(0xB320)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_TWEENMODE_OFFSET UNITYSDK_OFFSET(0xB330)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x2B450)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x2B460)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_IGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0x1E460)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_IGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0x3F05000)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_TWEENVALUE_OFFSET UNITYSDK_OFFSET(0x3F05010)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_ADDONCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x3F26AD0)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GETIGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0x1E460)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GETDURATION_OFFSET UNITYSDK_OFFSET(0x2B450)
#define UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_VALIDTARGET_OFFSET UNITYSDK_OFFSET(0xEC30)

namespace UnityEngine::UI::CoroutineTween {
namespace offsets {
struct ColorTween_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6920u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Target = 0x0u;
    static constexpr ::std::size_t kField_m_StartColor = 0x8u;
    static constexpr ::std::size_t kField_m_TargetColor = 0x18u;
    static constexpr ::std::size_t kField_m_TweenMode = 0x28u;
    static constexpr ::std::size_t kField_m_Duration = 0x2Cu;
    static constexpr ::std::size_t kField_m_IgnoreTimeScale = 0x30u;
    static constexpr ::std::uintptr_t kRva_get_startColor = 0x2A160u;
    static constexpr ::std::uintptr_t kRva_set_startColor = 0x2B400u;
    static constexpr ::std::uintptr_t kRva_get_targetColor = 0x30AD440u;
    static constexpr ::std::uintptr_t kRva_set_targetColor = 0x3F04FF0u;
    static constexpr ::std::uintptr_t kRva_get_tweenMode = 0xB320u;
    static constexpr ::std::uintptr_t kRva_set_tweenMode = 0xB330u;
    static constexpr ::std::uintptr_t kRva_get_duration = 0x2B450u;
    static constexpr int kSlot_get_duration = 6;
    static constexpr ::std::uintptr_t kRva_set_duration = 0x2B460u;
    static constexpr ::std::uintptr_t kRva_get_ignoreTimeScale = 0x1E460u;
    static constexpr int kSlot_get_ignoreTimeScale = 5;
    static constexpr ::std::uintptr_t kRva_set_ignoreTimeScale = 0x3F05000u;
    static constexpr ::std::uintptr_t kRva_TweenValue = 0x3F05010u;
    static constexpr int kSlot_TweenValue = 4;
    static constexpr ::std::uintptr_t kRva_AddOnChangedCallback = 0x3F26AD0u;
    static constexpr ::std::uintptr_t kRva_GetIgnoreTimescale = 0x1E460u;
    static constexpr ::std::uintptr_t kRva_GetDuration = 0x2B450u;
    static constexpr ::std::uintptr_t kRva_ValidTarget = 0xEC30u;
    static constexpr int kSlot_ValidTarget = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorTween_TypeDefinitionIndex = 6920u;
#pragma pack(push, 1)
struct ColorTween {
    using ColorTweenMode = ::UnityEngine::UI::CoroutineTween::ColorTween__ColorTweenMode;
    using ColorTweenCallback = ::UnityEngine::UI::CoroutineTween::ColorTween__ColorTweenCallback;
    ::UnityEngine::UI::CoroutineTween::ColorTween__ColorTweenCallback* m_Target; // 0x0
    ::UnityEngine::Color m_StartColor; // 0x8
    ::UnityEngine::Color m_TargetColor; // 0x18
    ::UnityEngine::UI::CoroutineTween::ColorTween__ColorTweenMode m_TweenMode; // 0x28
    ::System::Single m_Duration; // 0x2C
    ::System::Boolean m_IgnoreTimeScale; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_startColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_startColor { static constexpr ::std::uintptr_t rva = 0x2A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startColor"; using Fn = Fn_get_startColor; };
    ::UnityEngine::Color get_startColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_STARTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_STARTCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_startColor { static constexpr ::std::uintptr_t rva = 0x2B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startColor"; using Fn = Fn_set_startColor; };
    ::System::Void set_startColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_STARTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_STARTCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_targetColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_targetColor { static constexpr ::std::uintptr_t rva = 0x30AD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_targetColor"; using Fn = Fn_get_targetColor; };
    ::UnityEngine::Color get_targetColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_TARGETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_TARGETCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_targetColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_targetColor { static constexpr ::std::uintptr_t rva = 0x3F04FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_targetColor"; using Fn = Fn_set_targetColor; };
    ::System::Void set_targetColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_TARGETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_TARGETCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tweenMode = ::UnityEngine::UI::CoroutineTween::ColorTween__ColorTweenMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_tweenMode { static constexpr ::std::uintptr_t rva = 0xB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tweenMode"; using Fn = Fn_get_tweenMode; };
    ::UnityEngine::UI::CoroutineTween::ColorTween__ColorTweenMode get_tweenMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_TWEENMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::CoroutineTween::ColorTween__ColorTweenMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_TWEENMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tweenMode = ::System::Void (*)(void*, ::UnityEngine::UI::CoroutineTween::ColorTween__ColorTweenMode, const ::MethodInfo*);
    struct Hook_set_tweenMode { static constexpr ::std::uintptr_t rva = 0xB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tweenMode"; using Fn = Fn_set_tweenMode; };
    ::System::Void set_tweenMode(::UnityEngine::UI::CoroutineTween::ColorTween__ColorTweenMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_TWEENMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CoroutineTween::ColorTween__ColorTweenMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_TWEENMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0x2B450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Single get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_duration { static constexpr ::std::uintptr_t rva = 0x2B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_duration"; using Fn = Fn_set_duration; };
    ::System::Void set_duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ignoreTimeScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ignoreTimeScale { static constexpr ::std::uintptr_t rva = 0x1E460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ignoreTimeScale"; using Fn = Fn_get_ignoreTimeScale; };
    ::System::Boolean get_ignoreTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_IGNORETIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GET_IGNORETIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ignoreTimeScale() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_ignoreTimeScale = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ignoreTimeScale { static constexpr ::std::uintptr_t rva = 0x3F05000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ignoreTimeScale"; using Fn = Fn_set_ignoreTimeScale; };
    ::System::Void set_ignoreTimeScale(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_IGNORETIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_SET_IGNORETIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TweenValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TweenValue { static constexpr ::std::uintptr_t rva = 0x3F05010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TweenValue"; using Fn = Fn_TweenValue; };
    ::System::Void TweenValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_TWEENVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_TWEENVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TweenValue(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AddOnChangedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddOnChangedCallback { static constexpr ::std::uintptr_t rva = 0x3F26AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnChangedCallback"; using Fn = Fn_AddOnChangedCallback; };
    ::System::Void AddOnChangedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_ADDONCHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_ADDONCHANGEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIgnoreTimescale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIgnoreTimescale { static constexpr ::std::uintptr_t rva = 0x1E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIgnoreTimescale"; using Fn = Fn_GetIgnoreTimescale; };
    ::System::Boolean GetIgnoreTimescale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GETIGNORETIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GETIGNORETIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDuration { static constexpr ::std::uintptr_t rva = 0x2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDuration"; using Fn = Fn_GetDuration; };
    ::System::Single GetDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GETDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_GETDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ValidTarget { static constexpr ::std::uintptr_t rva = 0xEC30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ValidTarget"; using Fn = Fn_ValidTarget; };
    ::System::Boolean ValidTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_VALIDTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_COLORTWEEN_VALIDTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ValidTarget() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorTween) == 0x38, "ColorTween size mismatch");
static_assert(offsetof(ColorTween, m_Target) == 0x0, "ColorTween.m_Target offset mismatch");
static_assert(offsetof(ColorTween, m_StartColor) == 0x8, "ColorTween.m_StartColor offset mismatch");
static_assert(offsetof(ColorTween, m_TargetColor) == 0x18, "ColorTween.m_TargetColor offset mismatch");
static_assert(offsetof(ColorTween, m_TweenMode) == 0x28, "ColorTween.m_TweenMode offset mismatch");
static_assert(offsetof(ColorTween, m_Duration) == 0x2C, "ColorTween.m_Duration offset mismatch");
static_assert(offsetof(ColorTween, m_IgnoreTimeScale) == 0x30, "ColorTween.m_IgnoreTimeScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI::CoroutineTween
