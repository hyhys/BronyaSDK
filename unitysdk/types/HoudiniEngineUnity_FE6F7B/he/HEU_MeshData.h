#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/me/MeshTopology.h"

#define HOUDINIENGINEUNITY_HEU_MESHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EEC90)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_MeshData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42289u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__tangents = 0x10u;
    static constexpr ::std::size_t kField__uvs = 0x18u;
    static constexpr ::std::size_t kField__vertices = 0x20u;
    static constexpr ::std::size_t kField__indices = 0x28u;
    static constexpr ::std::size_t kField__pointIndexToMeshIndexMap = 0x30u;
    static constexpr ::std::size_t kField__colors = 0x38u;
    static constexpr ::std::size_t kField__normals = 0x40u;
    static constexpr ::std::size_t kField__triangleNormals = 0x48u;
    static constexpr ::std::size_t kField__meshTopology = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8EEC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_MeshData_TypeDefinitionIndex = 42289u;
#pragma pack(push, 1)
class HEU_MeshData : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector4>* _tangents; // 0x10
    ::Il2CppArray<::Il2CppList<::UnityEngine::Vector4>*>* _uvs; // 0x18
    ::Il2CppList<::UnityEngine::Vector3>* _vertices; // 0x20
    ::Il2CppList<::System::Int32>* _indices; // 0x28
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* _pointIndexToMeshIndexMap; // 0x30
    ::Il2CppList<::UnityEngine::Color32>* _colors; // 0x38
    ::Il2CppList<::UnityEngine::Vector3>* _normals; // 0x40
    ::Il2CppList<::UnityEngine::Vector3>* _triangleNormals; // 0x48
    ::UnityEngine::MeshTopology _meshTopology; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8EEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MESHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MESHDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_MeshData) == 0x58, "HEU_MeshData size mismatch");
static_assert(offsetof(HEU_MeshData, _tangents) == 0x10, "HEU_MeshData._tangents offset mismatch");
static_assert(offsetof(HEU_MeshData, _uvs) == 0x18, "HEU_MeshData._uvs offset mismatch");
static_assert(offsetof(HEU_MeshData, _vertices) == 0x20, "HEU_MeshData._vertices offset mismatch");
static_assert(offsetof(HEU_MeshData, _indices) == 0x28, "HEU_MeshData._indices offset mismatch");
static_assert(offsetof(HEU_MeshData, _pointIndexToMeshIndexMap) == 0x30, "HEU_MeshData._pointIndexToMeshIndexMap offset mismatch");
static_assert(offsetof(HEU_MeshData, _colors) == 0x38, "HEU_MeshData._colors offset mismatch");
static_assert(offsetof(HEU_MeshData, _normals) == 0x40, "HEU_MeshData._normals offset mismatch");
static_assert(offsetof(HEU_MeshData, _triangleNormals) == 0x48, "HEU_MeshData._triangleNormals offset mismatch");
static_assert(offsetof(HEU_MeshData, _meshTopology) == 0x50, "HEU_MeshData._meshTopology offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
