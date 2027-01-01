#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_TIMEUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x2153D4F0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_VALIDATEFRAMERATE_OFFSET UNITYSDK_OFFSET(0x2153BE10)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_TOFRAMES_OFFSET UNITYSDK_OFFSET(0x2153BE90)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_TOEXACTFRAMES_OFFSET UNITYSDK_OFFSET(0x2153C0E0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_FROMFRAMES_OFFSET UNITYSDK_OFFSET(0x2153C180)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_FROMFRAMES_OFFSET_2 UNITYSDK_OFFSET(0x2153C210)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_ONFRAMEBOUNDARY_OFFSET UNITYSDK_OFFSET(0x2153C2B0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_GETEPSILON_OFFSET UNITYSDK_OFFSET(0x2153C040)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_ONFRAMEBOUNDARY_OFFSET_2 UNITYSDK_OFFSET(0x2153C370)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_ROUNDTOFRAME_OFFSET UNITYSDK_OFFSET(0x2153C540)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_TIMEASFRAMES_OFFSET UNITYSDK_OFFSET(0x2153C660)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_TIMEASTIMECODE_OFFSET UNITYSDK_OFFSET(0x2153C860)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_PARSETIMECODE_OFFSET UNITYSDK_OFFSET(0x2153CD90)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_GETANIMATIONCLIPLENGTH_OFFSET UNITYSDK_OFFSET(0x215234D0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_REMOVECHAR_OFFSET UNITYSDK_OFFSET(0x2153D3F0)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimeUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40466u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_kTimeEpsilon = 0x4BB0u;
    static constexpr ::std::uint32_t kStatic_k_MaxTimelineDurationInSeconds = 0x4BB8u;
    static constexpr ::std::uint32_t kStatic_FRAME_RATE = 0x4BC0u;
    static constexpr ::std::uint32_t kStatic_kFrameRateEpsilon = 0x4BC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2153D4F0u;
    static constexpr ::std::uintptr_t kRva_ValidateFrameRate = 0x2153BE10u;
    static constexpr ::std::uintptr_t kRva_ToFrames = 0x2153BE90u;
    static constexpr ::std::uintptr_t kRva_ToExactFrames = 0x2153C0E0u;
    static constexpr ::std::uintptr_t kRva_FromFrames = 0x2153C180u;
    static constexpr ::std::uintptr_t kRva_FromFrames_2 = 0x2153C210u;
    static constexpr ::std::uintptr_t kRva_OnFrameBoundary = 0x2153C2B0u;
    static constexpr ::std::uintptr_t kRva_GetEpsilon = 0x2153C040u;
    static constexpr ::std::uintptr_t kRva_OnFrameBoundary_2 = 0x2153C370u;
    static constexpr ::std::uintptr_t kRva_RoundToFrame = 0x2153C540u;
    static constexpr ::std::uintptr_t kRva_TimeAsFrames = 0x2153C660u;
    static constexpr ::std::uintptr_t kRva_TimeAsTimeCode = 0x2153C860u;
    static constexpr ::std::uintptr_t kRva_ParseTimeCode = 0x2153CD90u;
    static constexpr ::std::uintptr_t kRva_GetAnimationClipLength = 0x215234D0u;
    static constexpr ::std::uintptr_t kRva_RemoveChar = 0x2153D3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeUtility_TypeDefinitionIndex = 40466u;
#pragma pack(push, 1)
class TimeUtility : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::Timeline::TimeUtility__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Double* StaticGet_kTimeEpsilon() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(TimeUtility_TypeDefinitionIndex, 0x4BB0u));
    }
    [[nodiscard]] static ::System::Double* StaticGet_k_MaxTimelineDurationInSeconds() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(TimeUtility_TypeDefinitionIndex, 0x4BB8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FRAME_RATE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TimeUtility_TypeDefinitionIndex, 0x4BC0u));
    }
    [[nodiscard]] static ::System::Double* StaticGet_kFrameRateEpsilon() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(TimeUtility_TypeDefinitionIndex, 0x4BC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2153D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ValidateFrameRate = ::System::Void (*)(::System::Double, const ::MethodInfo*);
    struct Hook_ValidateFrameRate { static constexpr ::std::uintptr_t rva = 0x2153BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateFrameRate"; using Fn = Fn_ValidateFrameRate; };
    static ::System::Void ValidateFrameRate(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_VALIDATEFRAMERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_VALIDATEFRAMERATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToFrames = ::System::Int32 (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_ToFrames { static constexpr ::std::uintptr_t rva = 0x2153BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToFrames"; using Fn = Fn_ToFrames; };
    static ::System::Int32 ToFrames(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_TOFRAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_TOFRAMES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToExactFrames = ::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_ToExactFrames { static constexpr ::std::uintptr_t rva = 0x2153C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToExactFrames"; using Fn = Fn_ToExactFrames; };
    static ::System::Double ToExactFrames(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_TOEXACTFRAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_TOEXACTFRAMES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromFrames = ::System::Double (*)(::System::Int32, ::System::Double, const ::MethodInfo*);
    struct Hook_FromFrames { static constexpr ::std::uintptr_t rva = 0x2153C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromFrames"; using Fn = Fn_FromFrames; };
    static ::System::Double FromFrames(::System::Int32 a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_FROMFRAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Int32, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_FROMFRAMES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromFrames_2 = ::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_FromFrames_2 { static constexpr ::std::uintptr_t rva = 0x2153C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromFrames"; using Fn = Fn_FromFrames_2; };
    static ::System::Double FromFrames_2(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_FROMFRAMES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_FROMFRAMES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnFrameBoundary = ::System::Boolean (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_OnFrameBoundary { static constexpr ::std::uintptr_t rva = 0x2153C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFrameBoundary"; using Fn = Fn_OnFrameBoundary; };
    static ::System::Boolean OnFrameBoundary(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_ONFRAMEBOUNDARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_ONFRAMEBOUNDARY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEpsilon = ::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_GetEpsilon { static constexpr ::std::uintptr_t rva = 0x2153C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEpsilon"; using Fn = Fn_GetEpsilon; };
    static ::System::Double GetEpsilon(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_GETEPSILON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_GETEPSILON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnFrameBoundary_2 = ::System::Boolean (*)(::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_OnFrameBoundary_2 { static constexpr ::std::uintptr_t rva = 0x2153C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFrameBoundary"; using Fn = Fn_OnFrameBoundary_2; };
    static ::System::Boolean OnFrameBoundary_2(::System::Double a1, ::System::Double a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_ONFRAMEBOUNDARY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_ONFRAMEBOUNDARY_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RoundToFrame = ::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_RoundToFrame { static constexpr ::std::uintptr_t rva = 0x2153C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundToFrame"; using Fn = Fn_RoundToFrame; };
    static ::System::Double RoundToFrame(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_ROUNDTOFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_ROUNDTOFRAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TimeAsFrames = ::System::String* (*)(::System::Double, ::System::Double, ::System::String*, const ::MethodInfo*);
    struct Hook_TimeAsFrames { static constexpr ::std::uintptr_t rva = 0x2153C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeAsFrames"; using Fn = Fn_TimeAsFrames; };
    static ::System::String* TimeAsFrames(::System::Double a1, ::System::Double a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_TIMEASFRAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Double, ::System::Double, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_TIMEASFRAMES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TimeAsTimeCode = ::System::String* (*)(::System::Double, ::System::Double, ::System::String*, const ::MethodInfo*);
    struct Hook_TimeAsTimeCode { static constexpr ::std::uintptr_t rva = 0x2153C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeAsTimeCode"; using Fn = Fn_TimeAsTimeCode; };
    static ::System::String* TimeAsTimeCode(::System::Double a1, ::System::Double a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_TIMEASTIMECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Double, ::System::Double, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_TIMEASTIMECODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseTimeCode = ::System::Double (*)(::System::String*, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_ParseTimeCode { static constexpr ::std::uintptr_t rva = 0x2153CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTimeCode"; using Fn = Fn_ParseTimeCode; };
    static ::System::Double ParseTimeCode(::System::String* a1, ::System::Double a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_PARSETIMECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::String*, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_PARSETIMECODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAnimationClipLength = ::System::Double (*)(::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_GetAnimationClipLength { static constexpr ::std::uintptr_t rva = 0x215234D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationClipLength"; using Fn = Fn_GetAnimationClipLength; };
    static ::System::Double GetAnimationClipLength(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_GETANIMATIONCLIPLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_GETANIMATIONCLIPLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveChar = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveChar { static constexpr ::std::uintptr_t rva = 0x2153D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveChar"; using Fn = Fn_RemoveChar; };
    static ::System::String* RemoveChar(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_REMOVECHAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_REMOVECHAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeUtility) == 0x10, "TimeUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
