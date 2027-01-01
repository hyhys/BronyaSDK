#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_BATCHRENDERERGROUP_INVOKEONPERFORMCULLING_OFFSET UNITYSDK_OFFSET(0x215C3F90)

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchRendererGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4741u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupHandle = 0x10u;
    static constexpr ::std::size_t kField_m_PerformCulling = 0x18u;
    static constexpr ::std::uintptr_t kRva_InvokeOnPerformCulling = 0x215C3F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchRendererGroup_TypeDefinitionIndex = 4741u;
#pragma pack(push, 1)
class BatchRendererGroup : public ::Il2CppObject {
public:
    using OnPerformCulling = ::UnityEngine::Rendering::BatchRendererGroup__OnPerformCulling;
    ::System::IntPtr m_GroupHandle; // 0x10
    ::UnityEngine::Rendering::BatchRendererGroup__OnPerformCulling* m_PerformCulling; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InvokeOnPerformCulling = ::System::Void (*)(::UnityEngine::Rendering::BatchRendererGroup*, ::UnityEngine::Rendering::BatchRendererCullingOutput*, ::UnityEngine::Rendering::LODParameters*, const ::MethodInfo*);
    struct Hook_InvokeOnPerformCulling { static constexpr ::std::uintptr_t rva = 0x215C3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnPerformCulling"; using Fn = Fn_InvokeOnPerformCulling; };
    static ::System::Void InvokeOnPerformCulling(::UnityEngine::Rendering::BatchRendererGroup* a1, ::UnityEngine::Rendering::BatchRendererCullingOutput* a2, ::UnityEngine::Rendering::LODParameters* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHRENDERERGROUP_INVOKEONPERFORMCULLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchRendererGroup*, ::UnityEngine::Rendering::BatchRendererCullingOutput*, ::UnityEngine::Rendering::LODParameters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHRENDERERGROUP_INVOKEONPERFORMCULLING_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchRendererGroup) == 0x20, "BatchRendererGroup size mismatch");
static_assert(offsetof(BatchRendererGroup, m_GroupHandle) == 0x10, "BatchRendererGroup.m_GroupHandle offset mismatch");
static_assert(offsetof(BatchRendererGroup, m_PerformCulling) == 0x18, "BatchRendererGroup.m_PerformCulling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
