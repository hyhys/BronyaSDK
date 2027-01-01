#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/Motion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define UNITYENGINE_ANIMATIONCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0x2155E270)
#define UNITYENGINE_ANIMATIONCLIP_INTERNAL_CREATEANIMATIONCLIP_OFFSET UNITYSDK_OFFSET(0x2155E290)
#define UNITYENGINE_ANIMATIONCLIP_SAMPLEANIMATION_OFFSET UNITYSDK_OFFSET(0x2155E2A0)
#define UNITYENGINE_ANIMATIONCLIP_SAMPLEANIMATION_OFFSET_2 UNITYSDK_OFFSET(0x2155E2F0)
#define UNITYENGINE_ANIMATIONCLIP_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x2155E300)
#define UNITYENGINE_ANIMATIONCLIP_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x2155E310)
#define UNITYENGINE_ANIMATIONCLIP_GET_STOPTIME_OFFSET UNITYSDK_OFFSET(0x2155E320)
#define UNITYENGINE_ANIMATIONCLIP_GET_FRAMERATE_OFFSET UNITYSDK_OFFSET(0x2155E330)
#define UNITYENGINE_ANIMATIONCLIP_SET_FRAMERATE_OFFSET UNITYSDK_OFFSET(0x2155E340)
#define UNITYENGINE_ANIMATIONCLIP_SETCURVE_OFFSET UNITYSDK_OFFSET(0x2155E350)
#define UNITYENGINE_ANIMATIONCLIP_ENSUREQUATERNIONCONTINUITY_OFFSET UNITYSDK_OFFSET(0x2155E360)
#define UNITYENGINE_ANIMATIONCLIP_CLEARCURVES_OFFSET UNITYSDK_OFFSET(0x2155E370)
#define UNITYENGINE_ANIMATIONCLIP_GET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0x2155E2E0)
#define UNITYENGINE_ANIMATIONCLIP_SET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0x2155E380)
#define UNITYENGINE_ANIMATIONCLIP_GET_LOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x2155E390)
#define UNITYENGINE_ANIMATIONCLIP_SET_LOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x2155E3F0)
#define UNITYENGINE_ANIMATIONCLIP_GET_LEGACY_OFFSET UNITYSDK_OFFSET(0x2155E410)
#define UNITYENGINE_ANIMATIONCLIP_SET_LEGACY_OFFSET UNITYSDK_OFFSET(0x2155E420)
#define UNITYENGINE_ANIMATIONCLIP_GET_REDUCEDDELTAVALUES_OFFSET UNITYSDK_OFFSET(0x2155E430)
#define UNITYENGINE_ANIMATIONCLIP_SET_REDUCEDDELTAVALUES_OFFSET UNITYSDK_OFFSET(0x2155E440)
#define UNITYENGINE_ANIMATIONCLIP_GET_HUMANMOTION_OFFSET UNITYSDK_OFFSET(0x2155E450)
#define UNITYENGINE_ANIMATIONCLIP_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x2155E460)
#define UNITYENGINE_ANIMATIONCLIP_GET_HASGENERICROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2155E470)
#define UNITYENGINE_ANIMATIONCLIP_GET_HASMOTIONFLOATCURVES_OFFSET UNITYSDK_OFFSET(0x2155E480)
#define UNITYENGINE_ANIMATIONCLIP_GET_HASMOTIONCURVES_OFFSET UNITYSDK_OFFSET(0x2155E490)
#define UNITYENGINE_ANIMATIONCLIP_GET_HASROOTCURVES_OFFSET UNITYSDK_OFFSET(0x2155E4A0)
#define UNITYENGINE_ANIMATIONCLIP_GET_HASROOTMOTION_OFFSET UNITYSDK_OFFSET(0x2155E4B0)
#define UNITYENGINE_ANIMATIONCLIP_GET_ISACLDATAVALID_OFFSET UNITYSDK_OFFSET(0x2155E4C0)
#define UNITYENGINE_ANIMATIONCLIP_GET_SYNCMARKERTRACKS_OFFSET UNITYSDK_OFFSET(0x2155E4D0)
#define UNITYENGINE_ANIMATIONCLIP_SET_SYNCMARKERTRACKS_OFFSET UNITYSDK_OFFSET(0x2155E4E0)
#define UNITYENGINE_ANIMATIONCLIP_ADDEVENT_OFFSET UNITYSDK_OFFSET(0x2155E4F0)
#define UNITYENGINE_ANIMATIONCLIP_ADDEVENTINTERNAL_OFFSET UNITYSDK_OFFSET(0x2155E540)
#define UNITYENGINE_ANIMATIONCLIP_GET_EVENTS_OFFSET UNITYSDK_OFFSET(0x2155E550)
#define UNITYENGINE_ANIMATIONCLIP_SET_EVENTS_OFFSET UNITYSDK_OFFSET(0x2155E5B0)
#define UNITYENGINE_ANIMATIONCLIP_SETEVENTSINTERNAL_OFFSET UNITYSDK_OFFSET(0x2155E5C0)
#define UNITYENGINE_ANIMATIONCLIP_GETEVENTSINTERNAL_OFFSET UNITYSDK_OFFSET(0x2155E5A0)
#define UNITYENGINE_ANIMATIONCLIP_GET_LOCALBOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x2155E3E0)
#define UNITYENGINE_ANIMATIONCLIP_SET_LOCALBOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x2155E400)

namespace UnityEngine {
namespace offsets {
struct AnimationClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5711u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2155E270u;
    static constexpr ::std::uintptr_t kRva_Internal_CreateAnimationClip = 0x2155E290u;
    static constexpr ::std::uintptr_t kRva_SampleAnimation = 0x2155E2A0u;
    static constexpr ::std::uintptr_t kRva_SampleAnimation_2 = 0x2155E2F0u;
    static constexpr ::std::uintptr_t kRva_get_length = 0x2155E300u;
    static constexpr ::std::uintptr_t kRva_get_startTime = 0x2155E310u;
    static constexpr ::std::uintptr_t kRva_get_stopTime = 0x2155E320u;
    static constexpr ::std::uintptr_t kRva_get_frameRate = 0x2155E330u;
    static constexpr ::std::uintptr_t kRva_set_frameRate = 0x2155E340u;
    static constexpr ::std::uintptr_t kRva_SetCurve = 0x2155E350u;
    static constexpr ::std::uintptr_t kRva_EnsureQuaternionContinuity = 0x2155E360u;
    static constexpr ::std::uintptr_t kRva_ClearCurves = 0x2155E370u;
    static constexpr ::std::uintptr_t kRva_get_wrapMode = 0x2155E2E0u;
    static constexpr ::std::uintptr_t kRva_set_wrapMode = 0x2155E380u;
    static constexpr ::std::uintptr_t kRva_get_localBounds = 0x2155E390u;
    static constexpr ::std::uintptr_t kRva_set_localBounds = 0x2155E3F0u;
    static constexpr ::std::uintptr_t kRva_get_legacy = 0x2155E410u;
    static constexpr ::std::uintptr_t kRva_set_legacy = 0x2155E420u;
    static constexpr ::std::uintptr_t kRva_get_reducedDeltaValues = 0x2155E430u;
    static constexpr ::std::uintptr_t kRva_set_reducedDeltaValues = 0x2155E440u;
    static constexpr ::std::uintptr_t kRva_get_humanMotion = 0x2155E450u;
    static constexpr ::std::uintptr_t kRva_get_empty = 0x2155E460u;
    static constexpr ::std::uintptr_t kRva_get_hasGenericRootTransform = 0x2155E470u;
    static constexpr ::std::uintptr_t kRva_get_hasMotionFloatCurves = 0x2155E480u;
    static constexpr ::std::uintptr_t kRva_get_hasMotionCurves = 0x2155E490u;
    static constexpr ::std::uintptr_t kRva_get_hasRootCurves = 0x2155E4A0u;
    static constexpr ::std::uintptr_t kRva_get_hasRootMotion = 0x2155E4B0u;
    static constexpr ::std::uintptr_t kRva_get_isAclDataValid = 0x2155E4C0u;
    static constexpr ::std::uintptr_t kRva_get_syncMarkerTracks = 0x2155E4D0u;
    static constexpr int kSlot_get_syncMarkerTracks = 4;
    static constexpr ::std::uintptr_t kRva_set_syncMarkerTracks = 0x2155E4E0u;
    static constexpr int kSlot_set_syncMarkerTracks = 5;
    static constexpr ::std::uintptr_t kRva_AddEvent = 0x2155E4F0u;
    static constexpr ::std::uintptr_t kRva_AddEventInternal = 0x2155E540u;
    static constexpr ::std::uintptr_t kRva_get_events = 0x2155E550u;
    static constexpr ::std::uintptr_t kRva_set_events = 0x2155E5B0u;
    static constexpr ::std::uintptr_t kRva_SetEventsInternal = 0x2155E5C0u;
    static constexpr ::std::uintptr_t kRva_GetEventsInternal = 0x2155E5A0u;
    static constexpr ::std::uintptr_t kRva_get_localBounds_Injected = 0x2155E3E0u;
    static constexpr ::std::uintptr_t kRva_set_localBounds_Injected = 0x2155E400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationClip_TypeDefinitionIndex = 5711u;
#pragma pack(push, 1)
class AnimationClip : public ::UnityEngine::Motion {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2155E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_CreateAnimationClip = ::System::Void (*)(::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_Internal_CreateAnimationClip { static constexpr ::std::uintptr_t rva = 0x2155E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CreateAnimationClip"; using Fn = Fn_Internal_CreateAnimationClip; };
    static ::System::Void Internal_CreateAnimationClip(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_INTERNAL_CREATEANIMATIONCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_INTERNAL_CREATEANIMATIONCLIP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SampleAnimation = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_SampleAnimation { static constexpr ::std::uintptr_t rva = 0x2155E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SampleAnimation"; using Fn = Fn_SampleAnimation; };
    ::System::Void SampleAnimation(::UnityEngine::GameObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SAMPLEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SAMPLEANIMATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SampleAnimation_2 = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::AnimationClip*, ::System::Single, ::UnityEngine::WrapMode, const ::MethodInfo*);
    struct Hook_SampleAnimation_2 { static constexpr ::std::uintptr_t rva = 0x2155E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SampleAnimation"; using Fn = Fn_SampleAnimation_2; };
    static ::System::Void SampleAnimation_2(::UnityEngine::GameObject* a1, ::UnityEngine::AnimationClip* a2, ::System::Single a3, ::UnityEngine::WrapMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SAMPLEANIMATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::AnimationClip*, ::System::Single, ::UnityEngine::WrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SAMPLEANIMATION_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_length = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_length { static constexpr ::std::uintptr_t rva = 0x2155E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_length"; using Fn = Fn_get_length; };
    ::System::Single get_length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_startTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startTime { static constexpr ::std::uintptr_t rva = 0x2155E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startTime"; using Fn = Fn_get_startTime; };
    ::System::Single get_startTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_STARTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_STARTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_stopTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_stopTime { static constexpr ::std::uintptr_t rva = 0x2155E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stopTime"; using Fn = Fn_get_stopTime; };
    ::System::Single get_stopTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_STOPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_STOPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_frameRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_frameRate { static constexpr ::std::uintptr_t rva = 0x2155E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frameRate"; using Fn = Fn_get_frameRate; };
    ::System::Single get_frameRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_FRAMERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_FRAMERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_frameRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_frameRate { static constexpr ::std::uintptr_t rva = 0x2155E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_frameRate"; using Fn = Fn_set_frameRate; };
    ::System::Void set_frameRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SET_FRAMERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SET_FRAMERATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurve = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::System::String*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetCurve { static constexpr ::std::uintptr_t rva = 0x2155E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurve"; using Fn = Fn_SetCurve; };
    ::System::Void SetCurve(::System::String* a1, ::System::Type* a2, ::System::String* a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SETCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::System::String*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SETCURVE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EnsureQuaternionContinuity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureQuaternionContinuity { static constexpr ::std::uintptr_t rva = 0x2155E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureQuaternionContinuity"; using Fn = Fn_EnsureQuaternionContinuity; };
    ::System::Void EnsureQuaternionContinuity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_ENSUREQUATERNIONCONTINUITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_ENSUREQUATERNIONCONTINUITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCurves = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCurves { static constexpr ::std::uintptr_t rva = 0x2155E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCurves"; using Fn = Fn_ClearCurves; };
    ::System::Void ClearCurves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_CLEARCURVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_CLEARCURVES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_wrapMode = ::UnityEngine::WrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_wrapMode { static constexpr ::std::uintptr_t rva = 0x2155E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wrapMode"; using Fn = Fn_get_wrapMode; };
    ::UnityEngine::WrapMode get_wrapMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_WRAPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::WrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_WRAPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_wrapMode = ::System::Void (*)(void*, ::UnityEngine::WrapMode, const ::MethodInfo*);
    struct Hook_set_wrapMode { static constexpr ::std::uintptr_t rva = 0x2155E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_wrapMode"; using Fn = Fn_set_wrapMode; };
    ::System::Void set_wrapMode(::UnityEngine::WrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SET_WRAPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::WrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SET_WRAPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_localBounds { static constexpr ::std::uintptr_t rva = 0x2155E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localBounds"; using Fn = Fn_get_localBounds; };
    ::UnityEngine::Bounds get_localBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_LOCALBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_LOCALBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_localBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_localBounds { static constexpr ::std::uintptr_t rva = 0x2155E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localBounds"; using Fn = Fn_set_localBounds; };
    ::System::Void set_localBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SET_LOCALBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SET_LOCALBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_legacy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_legacy { static constexpr ::std::uintptr_t rva = 0x2155E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_legacy"; using Fn = Fn_get_legacy; };
    ::System::Boolean get_legacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_LEGACY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_LEGACY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_legacy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_legacy { static constexpr ::std::uintptr_t rva = 0x2155E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_legacy"; using Fn = Fn_set_legacy; };
    ::System::Void set_legacy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SET_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SET_LEGACY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_reducedDeltaValues = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_reducedDeltaValues { static constexpr ::std::uintptr_t rva = 0x2155E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_reducedDeltaValues"; using Fn = Fn_get_reducedDeltaValues; };
    ::System::Boolean get_reducedDeltaValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_REDUCEDDELTAVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_REDUCEDDELTAVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_reducedDeltaValues = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_reducedDeltaValues { static constexpr ::std::uintptr_t rva = 0x2155E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_reducedDeltaValues"; using Fn = Fn_set_reducedDeltaValues; };
    ::System::Void set_reducedDeltaValues(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SET_REDUCEDDELTAVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SET_REDUCEDDELTAVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_humanMotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_humanMotion { static constexpr ::std::uintptr_t rva = 0x2155E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_humanMotion"; using Fn = Fn_get_humanMotion; };
    ::System::Boolean get_humanMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_HUMANMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_HUMANMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_empty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_empty { static constexpr ::std::uintptr_t rva = 0x2155E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_empty"; using Fn = Fn_get_empty; };
    ::System::Boolean get_empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_EMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_EMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasGenericRootTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasGenericRootTransform { static constexpr ::std::uintptr_t rva = 0x2155E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasGenericRootTransform"; using Fn = Fn_get_hasGenericRootTransform; };
    ::System::Boolean get_hasGenericRootTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_HASGENERICROOTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_HASGENERICROOTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasMotionFloatCurves = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasMotionFloatCurves { static constexpr ::std::uintptr_t rva = 0x2155E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasMotionFloatCurves"; using Fn = Fn_get_hasMotionFloatCurves; };
    ::System::Boolean get_hasMotionFloatCurves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_HASMOTIONFLOATCURVES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_HASMOTIONFLOATCURVES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasMotionCurves = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasMotionCurves { static constexpr ::std::uintptr_t rva = 0x2155E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasMotionCurves"; using Fn = Fn_get_hasMotionCurves; };
    ::System::Boolean get_hasMotionCurves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_HASMOTIONCURVES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_HASMOTIONCURVES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasRootCurves = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasRootCurves { static constexpr ::std::uintptr_t rva = 0x2155E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasRootCurves"; using Fn = Fn_get_hasRootCurves; };
    ::System::Boolean get_hasRootCurves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_HASROOTCURVES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_HASROOTCURVES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasRootMotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasRootMotion { static constexpr ::std::uintptr_t rva = 0x2155E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasRootMotion"; using Fn = Fn_get_hasRootMotion; };
    ::System::Boolean get_hasRootMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_HASROOTMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_HASROOTMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isAclDataValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isAclDataValid { static constexpr ::std::uintptr_t rva = 0x2155E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isAclDataValid"; using Fn = Fn_get_isAclDataValid; };
    ::System::Boolean get_isAclDataValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_ISACLDATAVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_ISACLDATAVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_syncMarkerTracks = ::Il2CppArray<::UnityEngine::SyncMarkerTrack*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_syncMarkerTracks { static constexpr ::std::uintptr_t rva = 0x2155E4D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_syncMarkerTracks"; using Fn = Fn_get_syncMarkerTracks; };
    ::Il2CppArray<::UnityEngine::SyncMarkerTrack*>* get_syncMarkerTracks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_SYNCMARKERTRACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::SyncMarkerTrack*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_SYNCMARKERTRACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::SyncMarkerTrack*>* CallVirtual_get_syncMarkerTracks() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::SyncMarkerTrack*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_syncMarkerTracks = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::SyncMarkerTrack*>*, const ::MethodInfo*);
    struct Hook_set_syncMarkerTracks { static constexpr ::std::uintptr_t rva = 0x2155E4E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_syncMarkerTracks"; using Fn = Fn_set_syncMarkerTracks; };
    ::System::Void set_syncMarkerTracks(::Il2CppArray<::UnityEngine::SyncMarkerTrack*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SET_SYNCMARKERTRACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::SyncMarkerTrack*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SET_SYNCMARKERTRACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_syncMarkerTracks(::Il2CppArray<::UnityEngine::SyncMarkerTrack*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AddEvent = ::System::Void (*)(void*, ::UnityEngine::AnimationEvent*, const ::MethodInfo*);
    struct Hook_AddEvent { static constexpr ::std::uintptr_t rva = 0x2155E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEvent"; using Fn = Fn_AddEvent; };
    ::System::Void AddEvent(::UnityEngine::AnimationEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_ADDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_ADDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddEventInternal = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddEventInternal { static constexpr ::std::uintptr_t rva = 0x2155E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEventInternal"; using Fn = Fn_AddEventInternal; };
    ::System::Void AddEventInternal(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_ADDEVENTINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_ADDEVENTINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_events = ::Il2CppArray<::UnityEngine::AnimationEvent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_events { static constexpr ::std::uintptr_t rva = 0x2155E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_events"; using Fn = Fn_get_events; };
    ::Il2CppArray<::UnityEngine::AnimationEvent*>* get_events(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_EVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AnimationEvent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_EVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_events = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::AnimationEvent*>*, const ::MethodInfo*);
    struct Hook_set_events { static constexpr ::std::uintptr_t rva = 0x2155E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_events"; using Fn = Fn_set_events; };
    ::System::Void set_events(::Il2CppArray<::UnityEngine::AnimationEvent*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SET_EVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::AnimationEvent*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SET_EVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEventsInternal = ::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*);
    struct Hook_SetEventsInternal { static constexpr ::std::uintptr_t rva = 0x2155E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEventsInternal"; using Fn = Fn_SetEventsInternal; };
    ::System::Void SetEventsInternal(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SETEVENTSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SETEVENTSINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEventsInternal = ::System::Array* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventsInternal { static constexpr ::std::uintptr_t rva = 0x2155E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventsInternal"; using Fn = Fn_GetEventsInternal; };
    ::System::Array* GetEventsInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GETEVENTSINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Array* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GETEVENTSINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_localBounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_get_localBounds_Injected { static constexpr ::std::uintptr_t rva = 0x2155E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localBounds_Injected"; using Fn = Fn_get_localBounds_Injected; };
    ::System::Void get_localBounds_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_GET_LOCALBOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_GET_LOCALBOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_localBounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_set_localBounds_Injected { static constexpr ::std::uintptr_t rva = 0x2155E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localBounds_Injected"; using Fn = Fn_set_localBounds_Injected; };
    ::System::Void set_localBounds_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCLIP_SET_LOCALBOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCLIP_SET_LOCALBOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationClip) == 0x20, "AnimationClip size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
