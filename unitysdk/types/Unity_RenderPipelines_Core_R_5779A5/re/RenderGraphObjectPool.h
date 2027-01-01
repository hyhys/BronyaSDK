#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x21444240)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_GETTEMPMATERIALPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x2144AB10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_RELEASEALLTEMPALLOC_OFFSET UNITYSDK_OFFSET(0x21447EB0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraphObjectPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37143u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllocatedMaterialPropertyBlocks = 0x10u;
    static constexpr ::std::size_t kField_m_AllocatedArrays = 0x18u;
    static constexpr ::std::size_t kField_m_ArrayPool = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21444240u;
    static constexpr ::std::uintptr_t kRva_GetTempMaterialPropertyBlock = 0x2144AB10u;
    static constexpr ::std::uintptr_t kRva_ReleaseAllTempAlloc = 0x21447EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderGraphObjectPool_TypeDefinitionIndex = 37143u;
#pragma pack(push, 1)
class RenderGraphObjectPool : public ::Il2CppObject {
public:
    using SharedObjectPool_1 = ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphObjectPool__SharedObjectPool_1;
    ::Il2CppList<::UnityEngine::MaterialPropertyBlock*>* m_AllocatedMaterialPropertyBlocks; // 0x10
    ::Il2CppList<::Il2CppObject*>* m_AllocatedArrays; // 0x18
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppObject*>* m_ArrayPool; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21444240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTempMaterialPropertyBlock = ::UnityEngine::MaterialPropertyBlock* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTempMaterialPropertyBlock { static constexpr ::std::uintptr_t rva = 0x2144AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTempMaterialPropertyBlock"; using Fn = Fn_GetTempMaterialPropertyBlock; };
    ::UnityEngine::MaterialPropertyBlock* GetTempMaterialPropertyBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_GETTEMPMATERIALPROPERTYBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MaterialPropertyBlock* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_GETTEMPMATERIALPROPERTYBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseAllTempAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseAllTempAlloc { static constexpr ::std::uintptr_t rva = 0x21447EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAllTempAlloc"; using Fn = Fn_ReleaseAllTempAlloc; };
    ::System::Void ReleaseAllTempAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_RELEASEALLTEMPALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_RELEASEALLTEMPALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderGraphObjectPool) == 0x28, "RenderGraphObjectPool size mismatch");
static_assert(offsetof(RenderGraphObjectPool, m_AllocatedMaterialPropertyBlocks) == 0x10, "RenderGraphObjectPool.m_AllocatedMaterialPropertyBlocks offset mismatch");
static_assert(offsetof(RenderGraphObjectPool, m_AllocatedArrays) == 0x18, "RenderGraphObjectPool.m_AllocatedArrays offset mismatch");
static_assert(offsetof(RenderGraphObjectPool, m_ArrayPool) == 0x20, "RenderGraphObjectPool.m_ArrayPool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
