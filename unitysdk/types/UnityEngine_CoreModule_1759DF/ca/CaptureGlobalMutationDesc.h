#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPCaptureDesc.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPGlobalMutationStats.h"

#define UNITYENGINE_RENDERING_CAPTUREGLOBALMUTATIONDESC_UPDATEMANUAL_OFFSET UNITYSDK_OFFSET(0x215C7140)
#define UNITYENGINE_RENDERING_CAPTUREGLOBALMUTATIONDESC_GETCAPTURERESULT_OFFSET UNITYSDK_OFFSET(0x215C7150)

namespace UnityEngine::Rendering {
namespace offsets {
struct CaptureGlobalMutationDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4840u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_desc = 0x0u;
    static constexpr ::std::size_t kField_includePerName = 0x10u;
    static constexpr ::std::size_t kField_stats = 0x18u;
    static constexpr ::std::uintptr_t kRva_UpdateManual = 0x215C7140u;
    static constexpr ::std::uintptr_t kRva_GetCaptureResult = 0x215C7150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptureGlobalMutationDesc_TypeDefinitionIndex = 4840u;
#pragma pack(push, 1)
struct CaptureGlobalMutationDesc {
    ::UnityEngine::Rendering::CRPCaptureDesc desc; // 0x0
    ::System::Boolean includePerName; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::UnityEngine::Rendering::CRPGlobalMutationStats stats; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_UpdateManual = ::System::Void (*)(::UnityEngine::Rendering::CaptureGlobalMutationDesc*, const ::MethodInfo*);
    struct Hook_UpdateManual { static constexpr ::std::uintptr_t rva = 0x215C7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateManual"; using Fn = Fn_UpdateManual; };
    static ::System::Void UpdateManual(::UnityEngine::Rendering::CaptureGlobalMutationDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAPTUREGLOBALMUTATIONDESC_UPDATEMANUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CaptureGlobalMutationDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAPTUREGLOBALMUTATIONDESC_UPDATEMANUAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCaptureResult = ::System::Void (*)(::UnityEngine::Rendering::CaptureGlobalMutationDesc*, const ::MethodInfo*);
    struct Hook_GetCaptureResult { static constexpr ::std::uintptr_t rva = 0x215C7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaptureResult"; using Fn = Fn_GetCaptureResult; };
    static ::System::Void GetCaptureResult(::UnityEngine::Rendering::CaptureGlobalMutationDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAPTUREGLOBALMUTATIONDESC_GETCAPTURERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CaptureGlobalMutationDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAPTUREGLOBALMUTATIONDESC_GETCAPTURERESULT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptureGlobalMutationDesc) == 0x20, "CaptureGlobalMutationDesc size mismatch");
static_assert(offsetof(CaptureGlobalMutationDesc, desc) == 0x0, "CaptureGlobalMutationDesc.desc offset mismatch");
static_assert(offsetof(CaptureGlobalMutationDesc, includePerName) == 0x10, "CaptureGlobalMutationDesc.includePerName offset mismatch");
static_assert(offsetof(CaptureGlobalMutationDesc, stats) == 0x18, "CaptureGlobalMutationDesc.stats offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
