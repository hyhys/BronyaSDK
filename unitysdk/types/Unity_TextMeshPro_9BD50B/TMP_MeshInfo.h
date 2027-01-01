#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_MESHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3F05CF0)
#define TMPRO_TMP_MESHINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F05D00)
#define TMPRO_TMP_MESHINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x214C6280)
#define TMPRO_TMP_MESHINFO_RESIZEMESHINFO_OFFSET UNITYSDK_OFFSET(0x3F05D10)
#define TMPRO_TMP_MESHINFO_RESIZEMESHINFO_OFFSET_2 UNITYSDK_OFFSET(0x3F05D20)
#define TMPRO_TMP_MESHINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x3F05D30)
#define TMPRO_TMP_MESHINFO_CLEAR_OFFSET_2 UNITYSDK_OFFSET(0x3F05EB0)
#define TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_OFFSET UNITYSDK_OFFSET(0x3F05EC0)
#define TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_OFFSET_2 UNITYSDK_OFFSET(0x3F05F00)
#define TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_OFFSET_3 UNITYSDK_OFFSET(0x3F05F30)
#define TMPRO_TMP_MESHINFO_SORTGEOMETRY_OFFSET UNITYSDK_OFFSET(0x3F060B0)
#define TMPRO_TMP_MESHINFO_SORTGEOMETRY_OFFSET_2 UNITYSDK_OFFSET(0x3F06120)
#define TMPRO_TMP_MESHINFO_SWAPVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x3F06130)

namespace TMPro {
namespace offsets {
struct TMP_MeshInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46523u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x0u;
    static constexpr ::std::size_t kField_vertexCount = 0x8u;
    static constexpr ::std::size_t kField_vertices = 0x10u;
    static constexpr ::std::size_t kField_normals = 0x18u;
    static constexpr ::std::size_t kField_tangents = 0x20u;
    static constexpr ::std::size_t kField_uvs0 = 0x28u;
    static constexpr ::std::size_t kField_uvs2 = 0x30u;
    static constexpr ::std::size_t kField_colors32 = 0x38u;
    static constexpr ::std::size_t kField_triangles = 0x40u;
    static constexpr ::std::size_t kField_material = 0x48u;
    static constexpr ::std::uint32_t kStatic_s_DefaultNormal = 0x10F50u;
    static constexpr ::std::uint32_t kStatic_s_DefaultColor = 0x10F5Cu;
    static constexpr ::std::uint32_t kStatic_s_DefaultTangent = 0x10F60u;
    static constexpr ::std::uint32_t kStatic_s_DefaultBounds = 0x10F70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F05CF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F05D00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214C6280u;
    static constexpr ::std::uintptr_t kRva_ResizeMeshInfo = 0x3F05D10u;
    static constexpr ::std::uintptr_t kRva_ResizeMeshInfo_2 = 0x3F05D20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3F05D30u;
    static constexpr ::std::uintptr_t kRva_Clear_2 = 0x3F05EB0u;
    static constexpr ::std::uintptr_t kRva_ClearUnusedVertices = 0x3F05EC0u;
    static constexpr ::std::uintptr_t kRva_ClearUnusedVertices_2 = 0x3F05F00u;
    static constexpr ::std::uintptr_t kRva_ClearUnusedVertices_3 = 0x3F05F30u;
    static constexpr ::std::uintptr_t kRva_SortGeometry = 0x3F060B0u;
    static constexpr ::std::uintptr_t kRva_SortGeometry_2 = 0x3F06120u;
    static constexpr ::std::uintptr_t kRva_SwapVertexData = 0x3F06130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_MeshInfo_TypeDefinitionIndex = 46523u;
#pragma pack(push, 1)
struct TMP_MeshInfo {
    ::UnityEngine::Mesh* mesh; // 0x0
    ::System::Int32 vertexCount; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* vertices; // 0x10
    ::Il2CppArray<::UnityEngine::Vector3>* normals; // 0x18
    ::Il2CppArray<::UnityEngine::Vector4>* tangents; // 0x20
    ::Il2CppArray<::UnityEngine::Vector2>* uvs0; // 0x28
    ::Il2CppArray<::UnityEngine::Vector2>* uvs2; // 0x30
    ::Il2CppArray<::UnityEngine::Color32>* colors32; // 0x38
    ::Il2CppArray<::System::Int32>* triangles; // 0x40
    ::UnityEngine::Material* material; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_s_DefaultNormal() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_MeshInfo_TypeDefinitionIndex, 0x10F50u));
    }
    [[nodiscard]] static ::UnityEngine::Color32* StaticGet_s_DefaultColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color32*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_MeshInfo_TypeDefinitionIndex, 0x10F5Cu));
    }
    [[nodiscard]] static ::UnityEngine::Vector4* StaticGet_s_DefaultTangent() noexcept {
        return reinterpret_cast<::UnityEngine::Vector4*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_MeshInfo_TypeDefinitionIndex, 0x10F60u));
    }
    [[nodiscard]] static ::UnityEngine::Bounds* StaticGet_s_DefaultBounds() noexcept {
        return reinterpret_cast<::UnityEngine::Bounds*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_MeshInfo_TypeDefinitionIndex, 0x10F70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F05CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Mesh* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F05D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214C6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ResizeMeshInfo = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResizeMeshInfo { static constexpr ::std::uintptr_t rva = 0x3F05D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResizeMeshInfo"; using Fn = Fn_ResizeMeshInfo; };
    ::System::Void ResizeMeshInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_RESIZEMESHINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_RESIZEMESHINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResizeMeshInfo_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResizeMeshInfo_2 { static constexpr ::std::uintptr_t rva = 0x3F05D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResizeMeshInfo"; using Fn = Fn_ResizeMeshInfo_2; };
    ::System::Void ResizeMeshInfo_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_RESIZEMESHINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_RESIZEMESHINFO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3F05D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Clear_2 { static constexpr ::std::uintptr_t rva = 0x3F05EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear_2; };
    ::System::Void Clear_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_CLEAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_CLEAR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearUnusedVertices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearUnusedVertices { static constexpr ::std::uintptr_t rva = 0x3F05EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUnusedVertices"; using Fn = Fn_ClearUnusedVertices; };
    ::System::Void ClearUnusedVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearUnusedVertices_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClearUnusedVertices_2 { static constexpr ::std::uintptr_t rva = 0x3F05F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUnusedVertices"; using Fn = Fn_ClearUnusedVertices_2; };
    ::System::Void ClearUnusedVertices_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearUnusedVertices_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearUnusedVertices_3 { static constexpr ::std::uintptr_t rva = 0x3F05F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUnusedVertices"; using Fn = Fn_ClearUnusedVertices_3; };
    ::System::Void ClearUnusedVertices_3(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SortGeometry = ::System::Void (*)(void*, ::TMPro::VertexSortingOrder, const ::MethodInfo*);
    struct Hook_SortGeometry { static constexpr ::std::uintptr_t rva = 0x3F060B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortGeometry"; using Fn = Fn_SortGeometry; };
    ::System::Void SortGeometry(::TMPro::VertexSortingOrder a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_SORTGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::VertexSortingOrder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_SORTGEOMETRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortGeometry_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SortGeometry_2 { static constexpr ::std::uintptr_t rva = 0x3F06120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortGeometry"; using Fn = Fn_SortGeometry_2; };
    ::System::Void SortGeometry_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_SORTGEOMETRY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_SORTGEOMETRY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwapVertexData = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SwapVertexData { static constexpr ::std::uintptr_t rva = 0x3F06130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapVertexData"; using Fn = Fn_SwapVertexData; };
    ::System::Void SwapVertexData(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MESHINFO_SWAPVERTEXDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MESHINFO_SWAPVERTEXDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_MeshInfo) == 0x50, "TMP_MeshInfo size mismatch");
static_assert(offsetof(TMP_MeshInfo, mesh) == 0x0, "TMP_MeshInfo.mesh offset mismatch");
static_assert(offsetof(TMP_MeshInfo, vertexCount) == 0x8, "TMP_MeshInfo.vertexCount offset mismatch");
static_assert(offsetof(TMP_MeshInfo, vertices) == 0x10, "TMP_MeshInfo.vertices offset mismatch");
static_assert(offsetof(TMP_MeshInfo, normals) == 0x18, "TMP_MeshInfo.normals offset mismatch");
static_assert(offsetof(TMP_MeshInfo, tangents) == 0x20, "TMP_MeshInfo.tangents offset mismatch");
static_assert(offsetof(TMP_MeshInfo, uvs0) == 0x28, "TMP_MeshInfo.uvs0 offset mismatch");
static_assert(offsetof(TMP_MeshInfo, uvs2) == 0x30, "TMP_MeshInfo.uvs2 offset mismatch");
static_assert(offsetof(TMP_MeshInfo, colors32) == 0x38, "TMP_MeshInfo.colors32 offset mismatch");
static_assert(offsetof(TMP_MeshInfo, triangles) == 0x40, "TMP_MeshInfo.triangles offset mismatch");
static_assert(offsetof(TMP_MeshInfo, material) == 0x48, "TMP_MeshInfo.material offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
