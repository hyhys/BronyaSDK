#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UISYSTEMPROFILERAPI_BEGINSAMPLE_OFFSET UNITYSDK_OFFSET(0x216752A0)
#define UNITYENGINE_UISYSTEMPROFILERAPI_ENDSAMPLE_OFFSET UNITYSDK_OFFSET(0x216752B0)
#define UNITYENGINE_UISYSTEMPROFILERAPI_ADDMARKER_OFFSET UNITYSDK_OFFSET(0x216752C0)

namespace UnityEngine {
namespace offsets {
struct UISystemProfilerApi_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6049u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BeginSample = 0x216752A0u;
    static constexpr ::std::uintptr_t kRva_EndSample = 0x216752B0u;
    static constexpr ::std::uintptr_t kRva_AddMarker = 0x216752C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UISystemProfilerApi_TypeDefinitionIndex = 6049u;
#pragma pack(push, 1)
class UISystemProfilerApi : public ::Il2CppObject {
public:
    using SampleType = ::UnityEngine::UISystemProfilerApi__SampleType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BeginSample = ::System::Void (*)(::UnityEngine::UISystemProfilerApi__SampleType, const ::MethodInfo*);
    struct Hook_BeginSample { static constexpr ::std::uintptr_t rva = 0x216752A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSample"; using Fn = Fn_BeginSample; };
    static ::System::Void BeginSample(::UnityEngine::UISystemProfilerApi__SampleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UISYSTEMPROFILERAPI_BEGINSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UISystemProfilerApi__SampleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UISYSTEMPROFILERAPI_BEGINSAMPLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EndSample = ::System::Void (*)(::UnityEngine::UISystemProfilerApi__SampleType, const ::MethodInfo*);
    struct Hook_EndSample { static constexpr ::std::uintptr_t rva = 0x216752B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSample"; using Fn = Fn_EndSample; };
    static ::System::Void EndSample(::UnityEngine::UISystemProfilerApi__SampleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UISYSTEMPROFILERAPI_ENDSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UISystemProfilerApi__SampleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UISYSTEMPROFILERAPI_ENDSAMPLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddMarker = ::System::Void (*)(::System::String*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_AddMarker { static constexpr ::std::uintptr_t rva = 0x216752C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMarker"; using Fn = Fn_AddMarker; };
    static ::System::Void AddMarker(::System::String* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UISYSTEMPROFILERAPI_ADDMARKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UISYSTEMPROFILERAPI_ADDMARKER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UISystemProfilerApi) == 0x10, "UISystemProfilerApi size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
