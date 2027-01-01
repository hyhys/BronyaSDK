#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_RENDERING_BATCHANIMATIONMESHVARIANT_PREPARERESOLVERES_OFFSET UNITYSDK_OFFSET(0x215C3F20)
#define UNITYENGINE_RENDERING_BATCHANIMATIONMESHVARIANT_SETPARTMESH_OFFSET UNITYSDK_OFFSET(0x215C3F30)
#define UNITYENGINE_RENDERING_BATCHANIMATIONMESHVARIANT_SETPARTMAT_OFFSET UNITYSDK_OFFSET(0x215C3F40)

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchAnimationMeshVariant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4787u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PrepareResolveRes = 0x215C3F20u;
    static constexpr ::std::uintptr_t kRva_SetPartMesh = 0x215C3F30u;
    static constexpr ::std::uintptr_t kRva_SetPartMat = 0x215C3F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationMeshVariant_TypeDefinitionIndex = 4787u;
#pragma pack(push, 1)
class BatchAnimationMeshVariant : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PrepareResolveRes = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PrepareResolveRes { static constexpr ::std::uintptr_t rva = 0x215C3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareResolveRes"; using Fn = Fn_PrepareResolveRes; };
    ::System::Void PrepareResolveRes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONMESHVARIANT_PREPARERESOLVERES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONMESHVARIANT_PREPARERESOLVERES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPartMesh = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_SetPartMesh { static constexpr ::std::uintptr_t rva = 0x215C3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPartMesh"; using Fn = Fn_SetPartMesh; };
    ::System::Boolean SetPartMesh(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Mesh* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONMESHVARIANT_SETPARTMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONMESHVARIANT_SETPARTMESH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPartMat = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetPartMat { static constexpr ::std::uintptr_t rva = 0x215C3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPartMat"; using Fn = Fn_SetPartMat; };
    ::System::Void SetPartMat(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONMESHVARIANT_SETPARTMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONMESHVARIANT_SETPARTMAT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationMeshVariant) == 0x18, "BatchAnimationMeshVariant size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
