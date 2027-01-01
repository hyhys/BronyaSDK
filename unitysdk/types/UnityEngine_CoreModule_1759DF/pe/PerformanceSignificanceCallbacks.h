#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PERFORMANCESIGNIFICANCECALLBACKS_ONPARTICLESYSTEMPREWARMHITCH_OFFSET UNITYSDK_OFFSET(0x215B34D0)
#define UNITYENGINE_PERFORMANCESIGNIFICANCECALLBACKS_ONLARGEOBJECTALLOCED_OFFSET UNITYSDK_OFFSET(0x215B3500)
#define UNITYENGINE_PERFORMANCESIGNIFICANCECALLBACKS_ONSTATSCOLLECTFRAMEINFO_OFFSET UNITYSDK_OFFSET(0x215B3530)

namespace UnityEngine {
namespace offsets {
struct PerformanceSignificanceCallbacks_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4401u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnStatsCollectFrameInfoEvent = 0x6B30u;
    static constexpr ::std::uint32_t kStatic_OnParticleSystemPrewarmHitchEvent = 0x6B38u;
    static constexpr ::std::uint32_t kStatic_OnLargeObjectAllocedEvent = 0x6B40u;
    static constexpr ::std::uintptr_t kRva_OnParticleSystemPrewarmHitch = 0x215B34D0u;
    static constexpr ::std::uintptr_t kRva_OnLargeObjectAlloced = 0x215B3500u;
    static constexpr ::std::uintptr_t kRva_OnStatsCollectFrameInfo = 0x215B3530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceSignificanceCallbacks_TypeDefinitionIndex = 4401u;
#pragma pack(push, 1)
class PerformanceSignificanceCallbacks : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_OnStatsCollectFrameInfoEvent() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceSignificanceCallbacks_TypeDefinitionIndex, 0x6B30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnParticleSystemPrewarmHitchEvent() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceSignificanceCallbacks_TypeDefinitionIndex, 0x6B38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnLargeObjectAllocedEvent() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceSignificanceCallbacks_TypeDefinitionIndex, 0x6B40u));
    }
    using Fn_OnParticleSystemPrewarmHitch = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Double, const ::MethodInfo*);
    struct Hook_OnParticleSystemPrewarmHitch { static constexpr ::std::uintptr_t rva = 0x215B34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleSystemPrewarmHitch"; using Fn = Fn_OnParticleSystemPrewarmHitch; };
    static ::System::Void OnParticleSystemPrewarmHitch(::UnityEngine::GameObject* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PERFORMANCESIGNIFICANCECALLBACKS_ONPARTICLESYSTEMPREWARMHITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PERFORMANCESIGNIFICANCECALLBACKS_ONPARTICLESYSTEMPREWARMHITCH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnLargeObjectAlloced = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Double, const ::MethodInfo*);
    struct Hook_OnLargeObjectAlloced { static constexpr ::std::uintptr_t rva = 0x215B3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLargeObjectAlloced"; using Fn = Fn_OnLargeObjectAlloced; };
    static ::System::Void OnLargeObjectAlloced(::UnityEngine::GameObject* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PERFORMANCESIGNIFICANCECALLBACKS_ONLARGEOBJECTALLOCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PERFORMANCESIGNIFICANCECALLBACKS_ONLARGEOBJECTALLOCED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnStatsCollectFrameInfo = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnStatsCollectFrameInfo { static constexpr ::std::uintptr_t rva = 0x215B3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStatsCollectFrameInfo"; using Fn = Fn_OnStatsCollectFrameInfo; };
    static ::System::Void OnStatsCollectFrameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PERFORMANCESIGNIFICANCECALLBACKS_ONSTATSCOLLECTFRAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PERFORMANCESIGNIFICANCECALLBACKS_ONSTATSCOLLECTFRAMEINFO_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceSignificanceCallbacks) == 0x10, "PerformanceSignificanceCallbacks size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
