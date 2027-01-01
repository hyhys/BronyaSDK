#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/lo/LODParameters.h"

#define UNITYENGINE_RENDERING_BATCHCULLINGCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x3F10C50)

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchCullingContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4739u;
    static constexpr ::std::size_t kSize = 0x4Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cullingPlanes = 0x0u;
    static constexpr ::std::size_t kField_batchVisibility = 0x10u;
    static constexpr ::std::size_t kField_visibleIndices = 0x20u;
    static constexpr ::std::size_t kField_lodParameters = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F10C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchCullingContext_TypeDefinitionIndex = 4739u;
#pragma pack(push, 1)
struct BatchCullingContext {
    ::std::uint8_t cullingPlanes[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<UnityEngine.Plane>)
    ::std::uint8_t batchVisibility[0x10]; // 0x10 (opaque: Unity.Collections.NativeArray<UnityEngine.Rendering.BatchVisibility>)
    ::std::uint8_t visibleIndices[0x10]; // 0x20 (opaque: Unity.Collections.NativeArray<System.Int32>)
    ::UnityEngine::Rendering::LODParameters lodParameters; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Rendering::LODParameters, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F10C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::UnityEngine::Rendering::LODParameters a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHCULLINGCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Rendering::LODParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHCULLINGCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchCullingContext) == 0x4C, "BatchCullingContext size mismatch");
static_assert(offsetof(BatchCullingContext, cullingPlanes) == 0x0, "BatchCullingContext.cullingPlanes offset mismatch");
static_assert(offsetof(BatchCullingContext, batchVisibility) == 0x10, "BatchCullingContext.batchVisibility offset mismatch");
static_assert(offsetof(BatchCullingContext, visibleIndices) == 0x20, "BatchCullingContext.visibleIndices offset mismatch");
static_assert(offsetof(BatchCullingContext, lodParameters) == 0x30, "BatchCullingContext.lodParameters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
