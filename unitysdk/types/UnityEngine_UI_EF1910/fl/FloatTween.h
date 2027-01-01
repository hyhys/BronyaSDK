#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_STARTVALUE_OFFSET UNITYSDK_OFFSET(0x1D20)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_STARTVALUE_OFFSET UNITYSDK_OFFSET(0x27040)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_TARGETVALUE_OFFSET UNITYSDK_OFFSET(0x1C80)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_TARGETVALUE_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xEE70)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x10EF0)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_IGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0x3070230)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_IGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0x3070240)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_TWEENVALUE_OFFSET UNITYSDK_OFFSET(0x3F05140)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_ADDONCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x3F26B20)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GETIGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0x3070230)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GETDURATION_OFFSET UNITYSDK_OFFSET(0xEE70)
#define UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_VALIDTARGET_OFFSET UNITYSDK_OFFSET(0xEC30)

namespace UnityEngine::UI::CoroutineTween {
namespace offsets {
struct FloatTween_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6923u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Target = 0x0u;
    static constexpr ::std::size_t kField_m_StartValue = 0x8u;
    static constexpr ::std::size_t kField_m_TargetValue = 0xCu;
    static constexpr ::std::size_t kField_m_Duration = 0x10u;
    static constexpr ::std::size_t kField_m_IgnoreTimeScale = 0x14u;
    static constexpr ::std::uintptr_t kRva_get_startValue = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_set_startValue = 0x27040u;
    static constexpr ::std::uintptr_t kRva_get_targetValue = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_set_targetValue = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_get_duration = 0xEE70u;
    static constexpr int kSlot_get_duration = 6;
    static constexpr ::std::uintptr_t kRva_set_duration = 0x10EF0u;
    static constexpr ::std::uintptr_t kRva_get_ignoreTimeScale = 0x3070230u;
    static constexpr int kSlot_get_ignoreTimeScale = 5;
    static constexpr ::std::uintptr_t kRva_set_ignoreTimeScale = 0x3070240u;
    static constexpr ::std::uintptr_t kRva_TweenValue = 0x3F05140u;
    static constexpr int kSlot_TweenValue = 4;
    static constexpr ::std::uintptr_t kRva_AddOnChangedCallback = 0x3F26B20u;
    static constexpr ::std::uintptr_t kRva_GetIgnoreTimescale = 0x3070230u;
    static constexpr ::std::uintptr_t kRva_GetDuration = 0xEE70u;
    static constexpr ::std::uintptr_t kRva_ValidTarget = 0xEC30u;
    static constexpr int kSlot_ValidTarget = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatTween_TypeDefinitionIndex = 6923u;
#pragma pack(push, 1)
struct FloatTween {
    using FloatTweenCallback = ::UnityEngine::UI::CoroutineTween::FloatTween__FloatTweenCallback;
    ::UnityEngine::UI::CoroutineTween::FloatTween__FloatTweenCallback* m_Target; // 0x0
    ::System::Single m_StartValue; // 0x8
    ::System::Single m_TargetValue; // 0xC
    ::System::Single m_Duration; // 0x10
    ::System::Boolean m_IgnoreTimeScale; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_startValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startValue { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startValue"; using Fn = Fn_get_startValue; };
    ::System::Single get_startValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_STARTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_STARTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startValue { static constexpr ::std::uintptr_t rva = 0x27040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startValue"; using Fn = Fn_set_startValue; };
    ::System::Void set_startValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_STARTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_STARTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_targetValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_targetValue { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_targetValue"; using Fn = Fn_get_targetValue; };
    ::System::Single get_targetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_TARGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_TARGETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_targetValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_targetValue { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_targetValue"; using Fn = Fn_set_targetValue; };
    ::System::Void set_targetValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_TARGETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_TARGETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Single get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_duration { static constexpr ::std::uintptr_t rva = 0x10EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_duration"; using Fn = Fn_set_duration; };
    ::System::Void set_duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ignoreTimeScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ignoreTimeScale { static constexpr ::std::uintptr_t rva = 0x3070230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ignoreTimeScale"; using Fn = Fn_get_ignoreTimeScale; };
    ::System::Boolean get_ignoreTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_IGNORETIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GET_IGNORETIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ignoreTimeScale() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_ignoreTimeScale = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ignoreTimeScale { static constexpr ::std::uintptr_t rva = 0x3070240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ignoreTimeScale"; using Fn = Fn_set_ignoreTimeScale; };
    ::System::Void set_ignoreTimeScale(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_IGNORETIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_SET_IGNORETIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TweenValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TweenValue { static constexpr ::std::uintptr_t rva = 0x3F05140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TweenValue"; using Fn = Fn_TweenValue; };
    ::System::Void TweenValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_TWEENVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_TWEENVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TweenValue(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AddOnChangedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddOnChangedCallback { static constexpr ::std::uintptr_t rva = 0x3F26B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnChangedCallback"; using Fn = Fn_AddOnChangedCallback; };
    ::System::Void AddOnChangedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_ADDONCHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_ADDONCHANGEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIgnoreTimescale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIgnoreTimescale { static constexpr ::std::uintptr_t rva = 0x3070230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIgnoreTimescale"; using Fn = Fn_GetIgnoreTimescale; };
    ::System::Boolean GetIgnoreTimescale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GETIGNORETIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GETIGNORETIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDuration { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDuration"; using Fn = Fn_GetDuration; };
    ::System::Single GetDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GETDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_GETDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ValidTarget { static constexpr ::std::uintptr_t rva = 0xEC30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ValidTarget"; using Fn = Fn_ValidTarget; };
    ::System::Boolean ValidTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_VALIDTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_COROUTINETWEEN_FLOATTWEEN_VALIDTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ValidTarget() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatTween) == 0x18, "FloatTween size mismatch");
static_assert(offsetof(FloatTween, m_Target) == 0x0, "FloatTween.m_Target offset mismatch");
static_assert(offsetof(FloatTween, m_StartValue) == 0x8, "FloatTween.m_StartValue offset mismatch");
static_assert(offsetof(FloatTween, m_TargetValue) == 0xC, "FloatTween.m_TargetValue offset mismatch");
static_assert(offsetof(FloatTween, m_Duration) == 0x10, "FloatTween.m_Duration offset mismatch");
static_assert(offsetof(FloatTween, m_IgnoreTimeScale) == 0x14, "FloatTween.m_IgnoreTimeScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI::CoroutineTween
