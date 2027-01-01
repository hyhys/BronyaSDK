#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/spine_unity_CA2B29/MeshGeneratorBuffers.h"
#include "unitysdk/types/spine_unity_CA2B29/MeshGenerator__Settings.h"
#include "unitysdk/types/spine_unity_CA2B29/SubmeshInstruction.h"

#define SPINE_UNITY_MESHGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x20EB2940)
#define SPINE_UNITY_MESHGENERATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x20EBA560)
#define SPINE_UNITY_MESHGENERATOR_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x20EB2860)
#define SPINE_UNITY_MESHGENERATOR_SUBMESHINDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x20EB2880)
#define SPINE_UNITY_MESHGENERATOR_GET_BUFFERS_OFFSET UNITYSDK_OFFSET(0x20EB28D0)
#define SPINE_UNITY_MESHGENERATOR_GENERATESINGLESUBMESHINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x20EB2B50)
#define SPINE_UNITY_MESHGENERATOR_REQUIRESMULTIPLESUBMESHESBYDRAWORDER_OFFSET UNITYSDK_OFFSET(0x20EB3360)
#define SPINE_UNITY_MESHGENERATOR_GENERATESKELETONRENDERERINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x20EB3820)
#define SPINE_UNITY_MESHGENERATOR_TRYREPLACEMATERIALS_OFFSET UNITYSDK_OFFSET(0x20EB45E0)
#define SPINE_UNITY_MESHGENERATOR_BEGIN_OFFSET UNITYSDK_OFFSET(0x20EB4710)
#define SPINE_UNITY_MESHGENERATOR_ADDSUBMESH_OFFSET UNITYSDK_OFFSET(0x20EB47B0)
#define SPINE_UNITY_MESHGENERATOR_BUILDMESH_OFFSET UNITYSDK_OFFSET(0x20EB5D60)
#define SPINE_UNITY_MESHGENERATOR_BUILDMESHWITHARRAYS_OFFSET UNITYSDK_OFFSET(0x20EB5E10)
#define SPINE_UNITY_MESHGENERATOR_SCALEVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x20EB7890)
#define SPINE_UNITY_MESHGENERATOR_GETMESHBOUNDS_OFFSET UNITYSDK_OFFSET(0x20EB7920)
#define SPINE_UNITY_MESHGENERATOR_ADDATTACHMENTTINTBLACK_OFFSET UNITYSDK_OFFSET(0x20EB5B10)
#define SPINE_UNITY_MESHGENERATOR_FILLVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x20EB7990)
#define SPINE_UNITY_MESHGENERATOR_FILLLATEVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x20EB8340)
#define SPINE_UNITY_MESHGENERATOR_FILLTRIANGLES_OFFSET UNITYSDK_OFFSET(0x20EB8B40)
#define SPINE_UNITY_MESHGENERATOR_ENSUREVERTEXCAPACITY_OFFSET UNITYSDK_OFFSET(0x20EB8BF0)
#define SPINE_UNITY_MESHGENERATOR_TRIMEXCESS_OFFSET UNITYSDK_OFFSET(0x20EB8ED0)
#define SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DENSURESIZE_OFFSET UNITYSDK_OFFSET(0x20EB8670)
#define SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DTRIANGLES_OFFSET UNITYSDK_OFFSET(0x20EB86D0)
#define SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DBUFFER_OFFSET UNITYSDK_OFFSET(0x20EB89C0)
#define SPINE_UNITY_MESHGENERATOR_FILLMESHLOCAL_OFFSET UNITYSDK_OFFSET(0x20EB9180)
#define SPINE_UNITY_MESHGENERATOR_FILLMESHLOCAL_OFFSET_2 UNITYSDK_OFFSET(0x20EB9B50)

namespace Spine::Unity {
namespace offsets {
struct MeshGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46984u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_settings = 0x10u;
    static constexpr ::std::size_t kField_vertexBuffer = 0x20u;
    static constexpr ::std::size_t kField_uvBuffer = 0x28u;
    static constexpr ::std::size_t kField_colorBuffer = 0x30u;
    static constexpr ::std::size_t kField_submeshes = 0x38u;
    static constexpr ::std::size_t kField_meshBoundsMin = 0x40u;
    static constexpr ::std::size_t kField_meshBoundsMax = 0x48u;
    static constexpr ::std::size_t kField_meshBoundsThickness = 0x50u;
    static constexpr ::std::size_t kField_submeshIndex = 0x54u;
    static constexpr ::std::size_t kField_clipper = 0x58u;
    static constexpr ::std::size_t kField_tempVerts = 0x60u;
    static constexpr ::std::size_t kField_regionTriangles = 0x68u;
    static constexpr ::std::size_t kField_normals = 0x70u;
    static constexpr ::std::size_t kField_tangents = 0x78u;
    static constexpr ::std::size_t kField_tempTanBuffer = 0x80u;
    static constexpr ::std::size_t kField_uv2 = 0x88u;
    static constexpr ::std::size_t kField_uv3 = 0x90u;
    static constexpr ::std::uint32_t kStatic_AttachmentColors32 = 0x5ECE0u;
    static constexpr ::std::uint32_t kStatic_AttachmentUVs = 0x5ECE8u;
    static constexpr ::std::uint32_t kStatic_AttachmentIndices = 0x5ECF0u;
    static constexpr ::std::uint32_t kStatic_AttachmentVerts = 0x5ECF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EB2940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20EBA560u;
    static constexpr ::std::uintptr_t kRva_get_VertexCount = 0x20EB2860u;
    static constexpr ::std::uintptr_t kRva_SubmeshIndexCount = 0x20EB2880u;
    static constexpr ::std::uintptr_t kRva_get_Buffers = 0x20EB28D0u;
    static constexpr ::std::uintptr_t kRva_GenerateSingleSubmeshInstruction = 0x20EB2B50u;
    static constexpr ::std::uintptr_t kRva_RequiresMultipleSubmeshesByDrawOrder = 0x20EB3360u;
    static constexpr ::std::uintptr_t kRva_GenerateSkeletonRendererInstruction = 0x20EB3820u;
    static constexpr ::std::uintptr_t kRva_TryReplaceMaterials = 0x20EB45E0u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x20EB4710u;
    static constexpr ::std::uintptr_t kRva_AddSubmesh = 0x20EB47B0u;
    static constexpr ::std::uintptr_t kRva_BuildMesh = 0x20EB5D60u;
    static constexpr ::std::uintptr_t kRva_BuildMeshWithArrays = 0x20EB5E10u;
    static constexpr ::std::uintptr_t kRva_ScaleVertexData = 0x20EB7890u;
    static constexpr ::std::uintptr_t kRva_GetMeshBounds = 0x20EB7920u;
    static constexpr ::std::uintptr_t kRva_AddAttachmentTintBlack = 0x20EB5B10u;
    static constexpr ::std::uintptr_t kRva_FillVertexData = 0x20EB7990u;
    static constexpr ::std::uintptr_t kRva_FillLateVertexData = 0x20EB8340u;
    static constexpr ::std::uintptr_t kRva_FillTriangles = 0x20EB8B40u;
    static constexpr ::std::uintptr_t kRva_EnsureVertexCapacity = 0x20EB8BF0u;
    static constexpr ::std::uintptr_t kRva_TrimExcess = 0x20EB8ED0u;
    static constexpr ::std::uintptr_t kRva_SolveTangents2DEnsureSize = 0x20EB8670u;
    static constexpr ::std::uintptr_t kRva_SolveTangents2DTriangles = 0x20EB86D0u;
    static constexpr ::std::uintptr_t kRva_SolveTangents2DBuffer = 0x20EB89C0u;
    static constexpr ::std::uintptr_t kRva_FillMeshLocal = 0x20EB9180u;
    static constexpr ::std::uintptr_t kRva_FillMeshLocal_2 = 0x20EB9B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshGenerator_TypeDefinitionIndex = 46984u;
#pragma pack(push, 1)
class MeshGenerator : public ::Il2CppObject {
public:
    using Settings = ::Spine::Unity::MeshGenerator__Settings;
    ::Spine::Unity::MeshGenerator__Settings settings; // 0x10
    ::Il2CppObject* vertexBuffer; // 0x20
    ::Il2CppObject* uvBuffer; // 0x28
    ::Il2CppObject* colorBuffer; // 0x30
    ::Il2CppObject* submeshes; // 0x38
    ::UnityEngine::Vector2 meshBoundsMin; // 0x40
    ::UnityEngine::Vector2 meshBoundsMax; // 0x48
    ::System::Single meshBoundsThickness; // 0x50
    ::System::Int32 submeshIndex; // 0x54
    ::Spine::SkeletonClipping* clipper; // 0x58
    ::Il2CppArray<::System::Single>* tempVerts; // 0x60
    ::Il2CppArray<::System::Int32>* regionTriangles; // 0x68
    ::Il2CppArray<::UnityEngine::Vector3>* normals; // 0x70
    ::Il2CppArray<::UnityEngine::Vector4>* tangents; // 0x78
    ::Il2CppArray<::UnityEngine::Vector2>* tempTanBuffer; // 0x80
    ::Il2CppObject* uv2; // 0x88
    ::Il2CppObject* uv3; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Color32>** StaticGet_AttachmentColors32() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Color32>**>(::Il2CppClass::GetStaticFieldFromIndex(MeshGenerator_TypeDefinitionIndex, 0x5ECE0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector2>** StaticGet_AttachmentUVs() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector2>**>(::Il2CppClass::GetStaticFieldFromIndex(MeshGenerator_TypeDefinitionIndex, 0x5ECE8u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_AttachmentIndices() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MeshGenerator_TypeDefinitionIndex, 0x5ECF0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector3>** StaticGet_AttachmentVerts() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(MeshGenerator_TypeDefinitionIndex, 0x5ECF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EB2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20EBA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_VertexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VertexCount { static constexpr ::std::uintptr_t rva = 0x20EB2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VertexCount"; using Fn = Fn_get_VertexCount; };
    ::System::Int32 get_VertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_GET_VERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_GET_VERTEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmeshIndexCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SubmeshIndexCount { static constexpr ::std::uintptr_t rva = 0x20EB2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmeshIndexCount"; using Fn = Fn_SubmeshIndexCount; };
    ::System::Int32 SubmeshIndexCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_SUBMESHINDEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_SUBMESHINDEXCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Buffers = ::Spine::Unity::MeshGeneratorBuffers (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buffers { static constexpr ::std::uintptr_t rva = 0x20EB28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buffers"; using Fn = Fn_get_Buffers; };
    ::Spine::Unity::MeshGeneratorBuffers get_Buffers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_GET_BUFFERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::MeshGeneratorBuffers (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_GET_BUFFERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateSingleSubmeshInstruction = ::System::Void (*)(::Spine::Unity::SkeletonRendererInstruction*, ::Spine::Skeleton*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GenerateSingleSubmeshInstruction { static constexpr ::std::uintptr_t rva = 0x20EB2B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateSingleSubmeshInstruction"; using Fn = Fn_GenerateSingleSubmeshInstruction; };
    static ::System::Void GenerateSingleSubmeshInstruction(::Spine::Unity::SkeletonRendererInstruction* a1, ::Spine::Skeleton* a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_GENERATESINGLESUBMESHINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Unity::SkeletonRendererInstruction*, ::Spine::Skeleton*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_GENERATESINGLESUBMESHINSTRUCTION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RequiresMultipleSubmeshesByDrawOrder = ::System::Boolean (*)(::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook_RequiresMultipleSubmeshesByDrawOrder { static constexpr ::std::uintptr_t rva = 0x20EB3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequiresMultipleSubmeshesByDrawOrder"; using Fn = Fn_RequiresMultipleSubmeshesByDrawOrder; };
    static ::System::Boolean RequiresMultipleSubmeshesByDrawOrder(::Spine::Skeleton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_REQUIRESMULTIPLESUBMESHESBYDRAWORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_REQUIRESMULTIPLESUBMESHESBYDRAWORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GenerateSkeletonRendererInstruction = ::System::Void (*)(::Spine::Unity::SkeletonRendererInstruction*, ::Spine::Skeleton*, ::Il2CppDictionary<::Spine::Slot*, ::UnityEngine::Material*>*, ::Il2CppList<::Spine::Slot*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateSkeletonRendererInstruction { static constexpr ::std::uintptr_t rva = 0x20EB3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateSkeletonRendererInstruction"; using Fn = Fn_GenerateSkeletonRendererInstruction; };
    static ::System::Void GenerateSkeletonRendererInstruction(::Spine::Unity::SkeletonRendererInstruction* a1, ::Spine::Skeleton* a2, ::Il2CppDictionary<::Spine::Slot*, ::UnityEngine::Material*>* a3, ::Il2CppList<::Spine::Slot*>* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_GENERATESKELETONRENDERERINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Unity::SkeletonRendererInstruction*, ::Spine::Skeleton*, ::Il2CppDictionary<::Spine::Slot*, ::UnityEngine::Material*>*, ::Il2CppList<::Spine::Slot*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_GENERATESKELETONRENDERERINSTRUCTION_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_TryReplaceMaterials = ::System::Void (*)(::Il2CppObject*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_TryReplaceMaterials { static constexpr ::std::uintptr_t rva = 0x20EB45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReplaceMaterials"; using Fn = Fn_TryReplaceMaterials; };
    static ::System::Void TryReplaceMaterials(::Il2CppObject* a1, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_TRYREPLACEMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_TRYREPLACEMATERIALS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x20EB4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_BEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSubmesh = ::System::Void (*)(void*, ::Spine::Unity::SubmeshInstruction, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddSubmesh { static constexpr ::std::uintptr_t rva = 0x20EB47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubmesh"; using Fn = Fn_AddSubmesh; };
    ::System::Void AddSubmesh(::Spine::Unity::SubmeshInstruction a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_ADDSUBMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SubmeshInstruction, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_ADDSUBMESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuildMesh = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BuildMesh { static constexpr ::std::uintptr_t rva = 0x20EB5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildMesh"; using Fn = Fn_BuildMesh; };
    ::System::Void BuildMesh(::Spine::Unity::SkeletonRendererInstruction* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_BUILDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_BUILDMESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuildMeshWithArrays = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BuildMeshWithArrays { static constexpr ::std::uintptr_t rva = 0x20EB5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildMeshWithArrays"; using Fn = Fn_BuildMeshWithArrays; };
    ::System::Void BuildMeshWithArrays(::Spine::Unity::SkeletonRendererInstruction* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_BUILDMESHWITHARRAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_BUILDMESHWITHARRAYS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ScaleVertexData = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ScaleVertexData { static constexpr ::std::uintptr_t rva = 0x20EB7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleVertexData"; using Fn = Fn_ScaleVertexData; };
    ::System::Void ScaleVertexData(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_SCALEVERTEXDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_SCALEVERTEXDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMeshBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetMeshBounds { static constexpr ::std::uintptr_t rva = 0x20EB7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMeshBounds"; using Fn = Fn_GetMeshBounds; };
    ::UnityEngine::Bounds GetMeshBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_GETMESHBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_GETMESHBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAttachmentTintBlack = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddAttachmentTintBlack { static constexpr ::std::uintptr_t rva = 0x20EB5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttachmentTintBlack"; using Fn = Fn_AddAttachmentTintBlack; };
    ::System::Void AddAttachmentTintBlack(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_ADDATTACHMENTTINTBLACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_ADDATTACHMENTTINTBLACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FillVertexData = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_FillVertexData { static constexpr ::std::uintptr_t rva = 0x20EB7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillVertexData"; using Fn = Fn_FillVertexData; };
    ::System::Void FillVertexData(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_FILLVERTEXDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_FILLVERTEXDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillLateVertexData = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_FillLateVertexData { static constexpr ::std::uintptr_t rva = 0x20EB8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillLateVertexData"; using Fn = Fn_FillLateVertexData; };
    ::System::Void FillLateVertexData(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_FILLLATEVERTEXDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_FILLLATEVERTEXDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillTriangles = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_FillTriangles { static constexpr ::std::uintptr_t rva = 0x20EB8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillTriangles"; using Fn = Fn_FillTriangles; };
    ::System::Void FillTriangles(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_FILLTRIANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_FILLTRIANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureVertexCapacity = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnsureVertexCapacity { static constexpr ::std::uintptr_t rva = 0x20EB8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureVertexCapacity"; using Fn = Fn_EnsureVertexCapacity; };
    ::System::Void EnsureVertexCapacity(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_ENSUREVERTEXCAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_ENSUREVERTEXCAPACITY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TrimExcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrimExcess { static constexpr ::std::uintptr_t rva = 0x20EB8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimExcess"; using Fn = Fn_TrimExcess; };
    ::System::Void TrimExcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_TRIMEXCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_TRIMEXCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SolveTangents2DEnsureSize = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector2>**, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SolveTangents2DEnsureSize { static constexpr ::std::uintptr_t rva = 0x20EB8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SolveTangents2DEnsureSize"; using Fn = Fn_SolveTangents2DEnsureSize; };
    static ::System::Void SolveTangents2DEnsureSize(::Il2CppArray<::UnityEngine::Vector4>** a1, ::Il2CppArray<::UnityEngine::Vector2>** a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DENSURESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector2>**, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DENSURESIZE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SolveTangents2DTriangles = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SolveTangents2DTriangles { static constexpr ::std::uintptr_t rva = 0x20EB86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SolveTangents2DTriangles"; using Fn = Fn_SolveTangents2DTriangles; };
    static ::System::Void SolveTangents2DTriangles(::Il2CppArray<::UnityEngine::Vector2>* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::Il2CppArray<::UnityEngine::Vector3>* a4, ::Il2CppArray<::UnityEngine::Vector2>* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DTRIANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DTRIANGLES_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SolveTangents2DBuffer = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector4>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SolveTangents2DBuffer { static constexpr ::std::uintptr_t rva = 0x20EB89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SolveTangents2DBuffer"; using Fn = Fn_SolveTangents2DBuffer; };
    static ::System::Void SolveTangents2DBuffer(::Il2CppArray<::UnityEngine::Vector4>* a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector4>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DBUFFER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FillMeshLocal = ::System::Void (*)(::UnityEngine::Mesh*, ::Spine::RegionAttachment*, const ::MethodInfo*);
    struct Hook_FillMeshLocal { static constexpr ::std::uintptr_t rva = 0x20EB9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillMeshLocal"; using Fn = Fn_FillMeshLocal; };
    static ::System::Void FillMeshLocal(::UnityEngine::Mesh* a1, ::Spine::RegionAttachment* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_FILLMESHLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::Spine::RegionAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_FILLMESHLOCAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FillMeshLocal_2 = ::System::Void (*)(::UnityEngine::Mesh*, ::Spine::MeshAttachment*, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook_FillMeshLocal_2 { static constexpr ::std::uintptr_t rva = 0x20EB9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillMeshLocal"; using Fn = Fn_FillMeshLocal_2; };
    static ::System::Void FillMeshLocal_2(::UnityEngine::Mesh* a1, ::Spine::MeshAttachment* a2, ::Spine::SkeletonData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_FILLMESHLOCAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::Spine::MeshAttachment*, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_FILLMESHLOCAL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshGenerator) == 0x98, "MeshGenerator size mismatch");
static_assert(offsetof(MeshGenerator, settings) == 0x10, "MeshGenerator.settings offset mismatch");
static_assert(offsetof(MeshGenerator, vertexBuffer) == 0x20, "MeshGenerator.vertexBuffer offset mismatch");
static_assert(offsetof(MeshGenerator, uvBuffer) == 0x28, "MeshGenerator.uvBuffer offset mismatch");
static_assert(offsetof(MeshGenerator, colorBuffer) == 0x30, "MeshGenerator.colorBuffer offset mismatch");
static_assert(offsetof(MeshGenerator, submeshes) == 0x38, "MeshGenerator.submeshes offset mismatch");
static_assert(offsetof(MeshGenerator, meshBoundsMin) == 0x40, "MeshGenerator.meshBoundsMin offset mismatch");
static_assert(offsetof(MeshGenerator, meshBoundsMax) == 0x48, "MeshGenerator.meshBoundsMax offset mismatch");
static_assert(offsetof(MeshGenerator, meshBoundsThickness) == 0x50, "MeshGenerator.meshBoundsThickness offset mismatch");
static_assert(offsetof(MeshGenerator, submeshIndex) == 0x54, "MeshGenerator.submeshIndex offset mismatch");
static_assert(offsetof(MeshGenerator, clipper) == 0x58, "MeshGenerator.clipper offset mismatch");
static_assert(offsetof(MeshGenerator, tempVerts) == 0x60, "MeshGenerator.tempVerts offset mismatch");
static_assert(offsetof(MeshGenerator, regionTriangles) == 0x68, "MeshGenerator.regionTriangles offset mismatch");
static_assert(offsetof(MeshGenerator, normals) == 0x70, "MeshGenerator.normals offset mismatch");
static_assert(offsetof(MeshGenerator, tangents) == 0x78, "MeshGenerator.tangents offset mismatch");
static_assert(offsetof(MeshGenerator, tempTanBuffer) == 0x80, "MeshGenerator.tempTanBuffer offset mismatch");
static_assert(offsetof(MeshGenerator, uv2) == 0x88, "MeshGenerator.uv2 offset mismatch");
static_assert(offsetof(MeshGenerator, uv3) == 0x90, "MeshGenerator.uv3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
