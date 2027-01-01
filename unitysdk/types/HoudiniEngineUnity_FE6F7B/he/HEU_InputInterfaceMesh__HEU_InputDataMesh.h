#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_HEU_INPUTDATAMESH_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8DAE80)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputInterfaceMesh__HEU_InputDataMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42282u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__meshPath = 0x10u;
    static constexpr ::std::size_t kField__indexStart = 0x18u;
    static constexpr ::std::size_t kField__meshName = 0x20u;
    static constexpr ::std::size_t kField__transform = 0x28u;
    static constexpr ::std::size_t kField__mesh = 0x30u;
    static constexpr ::std::size_t kField__colliders = 0x38u;
    static constexpr ::std::size_t kField__indexCount = 0x40u;
    static constexpr ::std::size_t kField__materials = 0x48u;
    static constexpr ::std::size_t kField__numVertices = 0x50u;
    static constexpr ::std::size_t kField_m_LODScreenTransition = 0x54u;
    static constexpr ::std::size_t kField__numSubMeshes = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8DAE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputInterfaceMesh__HEU_InputDataMesh_TypeDefinitionIndex = 42282u;
#pragma pack(push, 1)
class HEU_InputInterfaceMesh__HEU_InputDataMesh : public ::Il2CppObject {
public:
    ::System::String* _meshPath; // 0x10
    ::Il2CppArray<::System::UInt32>* _indexStart; // 0x18
    ::System::String* _meshName; // 0x20
    ::UnityEngine::Transform* _transform; // 0x28
    ::UnityEngine::Mesh* _mesh; // 0x30
    ::Il2CppList<::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataCollider*>* _colliders; // 0x38
    ::Il2CppArray<::System::UInt32>* _indexCount; // 0x40
    ::Il2CppArray<::UnityEngine::Material*>* _materials; // 0x48
    ::System::Int32 _numVertices; // 0x50
    ::System::Single m_LODScreenTransition; // 0x54
    ::System::Int32 _numSubMeshes; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8DAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_HEU_INPUTDATAMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_HEU_INPUTDATAMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputInterfaceMesh__HEU_InputDataMesh) == 0x60, "HEU_InputInterfaceMesh__HEU_InputDataMesh size mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataMesh, _meshPath) == 0x10, "HEU_InputInterfaceMesh__HEU_InputDataMesh._meshPath offset mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataMesh, _indexStart) == 0x18, "HEU_InputInterfaceMesh__HEU_InputDataMesh._indexStart offset mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataMesh, _meshName) == 0x20, "HEU_InputInterfaceMesh__HEU_InputDataMesh._meshName offset mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataMesh, _transform) == 0x28, "HEU_InputInterfaceMesh__HEU_InputDataMesh._transform offset mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataMesh, _mesh) == 0x30, "HEU_InputInterfaceMesh__HEU_InputDataMesh._mesh offset mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataMesh, _colliders) == 0x38, "HEU_InputInterfaceMesh__HEU_InputDataMesh._colliders offset mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataMesh, _indexCount) == 0x40, "HEU_InputInterfaceMesh__HEU_InputDataMesh._indexCount offset mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataMesh, _materials) == 0x48, "HEU_InputInterfaceMesh__HEU_InputDataMesh._materials offset mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataMesh, _numVertices) == 0x50, "HEU_InputInterfaceMesh__HEU_InputDataMesh._numVertices offset mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataMesh, m_LODScreenTransition) == 0x54, "HEU_InputInterfaceMesh__HEU_InputDataMesh.m_LODScreenTransition offset mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataMesh, _numSubMeshes) == 0x58, "HEU_InputInterfaceMesh__HEU_InputDataMesh._numSubMeshes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
