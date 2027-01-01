#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSLOOPING_OFFSET UNITYSDK_OFFSET(0x215450B0)
#define UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSEXTRAPOLATION_OFFSET UNITYSDK_OFFSET(0x21533CF0)
#define UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSCLIPIN_OFFSET UNITYSDK_OFFSET(0x215450D0)
#define UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSSPEEDMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x215450F0)
#define UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSBLENDING_OFFSET UNITYSDK_OFFSET(0x21545110)
#define UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_HASALL_OFFSET UNITYSDK_OFFSET(0x21545130)
#define UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_HASANY_OFFSET UNITYSDK_OFFSET(0x21543000)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineClipCapsExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40400u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SupportsLooping = 0x215450B0u;
    static constexpr ::std::uintptr_t kRva_SupportsExtrapolation = 0x21533CF0u;
    static constexpr ::std::uintptr_t kRva_SupportsClipIn = 0x215450D0u;
    static constexpr ::std::uintptr_t kRva_SupportsSpeedMultiplier = 0x215450F0u;
    static constexpr ::std::uintptr_t kRva_SupportsBlending = 0x21545110u;
    static constexpr ::std::uintptr_t kRva_HasAll = 0x21545130u;
    static constexpr ::std::uintptr_t kRva_HasAny = 0x21543000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineClipCapsExtensions_TypeDefinitionIndex = 40400u;
#pragma pack(push, 1)
class TimelineClipCapsExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SupportsLooping = ::System::Boolean (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_SupportsLooping { static constexpr ::std::uintptr_t rva = 0x215450B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsLooping"; using Fn = Fn_SupportsLooping; };
    static ::System::Boolean SupportsLooping(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSLOOPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSLOOPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsExtrapolation = ::System::Boolean (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_SupportsExtrapolation { static constexpr ::std::uintptr_t rva = 0x21533CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsExtrapolation"; using Fn = Fn_SupportsExtrapolation; };
    static ::System::Boolean SupportsExtrapolation(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSEXTRAPOLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSEXTRAPOLATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsClipIn = ::System::Boolean (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_SupportsClipIn { static constexpr ::std::uintptr_t rva = 0x215450D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsClipIn"; using Fn = Fn_SupportsClipIn; };
    static ::System::Boolean SupportsClipIn(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSCLIPIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSCLIPIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsSpeedMultiplier = ::System::Boolean (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_SupportsSpeedMultiplier { static constexpr ::std::uintptr_t rva = 0x215450F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsSpeedMultiplier"; using Fn = Fn_SupportsSpeedMultiplier; };
    static ::System::Boolean SupportsSpeedMultiplier(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSSPEEDMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSSPEEDMULTIPLIER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsBlending = ::System::Boolean (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_SupportsBlending { static constexpr ::std::uintptr_t rva = 0x21545110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsBlending"; using Fn = Fn_SupportsBlending; };
    static ::System::Boolean SupportsBlending(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSBLENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_SUPPORTSBLENDING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasAll = ::System::Boolean (*)(::UnityEngine::Timeline::ClipCaps, ::UnityEngine::Timeline::ClipCaps, const ::MethodInfo*);
    struct Hook_HasAll { static constexpr ::std::uintptr_t rva = 0x21545130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAll"; using Fn = Fn_HasAll; };
    static ::System::Boolean HasAll(::UnityEngine::Timeline::ClipCaps a1, ::UnityEngine::Timeline::ClipCaps a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_HASALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::ClipCaps, ::UnityEngine::Timeline::ClipCaps, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_HASALL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasAny = ::System::Boolean (*)(::UnityEngine::Timeline::ClipCaps, ::UnityEngine::Timeline::ClipCaps, const ::MethodInfo*);
    struct Hook_HasAny { static constexpr ::std::uintptr_t rva = 0x21543000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAny"; using Fn = Fn_HasAny; };
    static ::System::Boolean HasAny(::UnityEngine::Timeline::ClipCaps a1, ::UnityEngine::Timeline::ClipCaps a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_HASANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::ClipCaps, ::UnityEngine::Timeline::ClipCaps, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECLIPCAPSEXTENSIONS_HASANY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineClipCapsExtensions) == 0x10, "TimelineClipCapsExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
