#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_EXTRAPOLATION_CCTOR_OFFSET UNITYSDK_OFFSET(0x21533EB0)
#define UNITYENGINE_TIMELINE_EXTRAPOLATION_CALCULATEEXTRAPOLATIONTIMES_OFFSET UNITYSDK_OFFSET(0x215337D0)
#define UNITYENGINE_TIMELINE_EXTRAPOLATION_SORTCLIPSBYSTARTTIME_OFFSET UNITYSDK_OFFSET(0x21533D10)

namespace UnityEngine::Timeline {
namespace offsets {
struct Extrapolation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40460u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_kMinExtrapolationTime = 0x5E00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21533EB0u;
    static constexpr ::std::uintptr_t kRva_CalculateExtrapolationTimes = 0x215337D0u;
    static constexpr ::std::uintptr_t kRva_SortClipsByStartTime = 0x21533D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Extrapolation_TypeDefinitionIndex = 40460u;
#pragma pack(push, 1)
class Extrapolation : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::Timeline::Extrapolation__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Double* StaticGet_kMinExtrapolationTime() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(Extrapolation_TypeDefinitionIndex, 0x5E00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21533EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_EXTRAPOLATION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_EXTRAPOLATION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CalculateExtrapolationTimes = ::System::Void (*)(::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_CalculateExtrapolationTimes { static constexpr ::std::uintptr_t rva = 0x215337D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateExtrapolationTimes"; using Fn = Fn_CalculateExtrapolationTimes; };
    static ::System::Void CalculateExtrapolationTimes(::UnityEngine::Timeline::TrackAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_EXTRAPOLATION_CALCULATEEXTRAPOLATIONTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_EXTRAPOLATION_CALCULATEEXTRAPOLATIONTIMES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SortClipsByStartTime = ::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>* (*)(::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>*, const ::MethodInfo*);
    struct Hook_SortClipsByStartTime { static constexpr ::std::uintptr_t rva = 0x21533D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortClipsByStartTime"; using Fn = Fn_SortClipsByStartTime; };
    static ::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>* SortClipsByStartTime(::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_EXTRAPOLATION_SORTCLIPSBYSTARTTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>* (*)(::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_EXTRAPOLATION_SORTCLIPSBYSTARTTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Extrapolation) == 0x10, "Extrapolation size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
