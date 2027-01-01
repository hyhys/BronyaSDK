#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_MESHRENDERERBUFFERS_SMARTMESH_CTOR_OFFSET UNITYSDK_OFFSET(0x20EBAEF0)
#define SPINE_UNITY_MESHRENDERERBUFFERS_SMARTMESH_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EBA9C0)
#define SPINE_UNITY_MESHRENDERERBUFFERS_SMARTMESH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20EBAE70)

namespace Spine::Unity {
namespace offsets {
struct MeshRendererBuffers__SmartMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46987u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_instructionUsed = 0x10u;
    static constexpr ::std::size_t kField_mesh = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EBAEF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20EBA9C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20EBAE70u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshRendererBuffers__SmartMesh_TypeDefinitionIndex = 46987u;
#pragma pack(push, 1)
class MeshRendererBuffers__SmartMesh : public ::Il2CppObject {
public:
    ::Spine::Unity::SkeletonRendererInstruction* instructionUsed; // 0x10
    ::UnityEngine::Mesh* mesh; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EBAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHRENDERERBUFFERS_SMARTMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHRENDERERBUFFERS_SMARTMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20EBA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHRENDERERBUFFERS_SMARTMESH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHRENDERERBUFFERS_SMARTMESH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20EBAE70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHRENDERERBUFFERS_SMARTMESH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHRENDERERBUFFERS_SMARTMESH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshRendererBuffers__SmartMesh) == 0x20, "MeshRendererBuffers__SmartMesh size mismatch");
static_assert(offsetof(MeshRendererBuffers__SmartMesh, instructionUsed) == 0x10, "MeshRendererBuffers__SmartMesh.instructionUsed offset mismatch");
static_assert(offsetof(MeshRendererBuffers__SmartMesh, mesh) == 0x18, "MeshRendererBuffers__SmartMesh.mesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
