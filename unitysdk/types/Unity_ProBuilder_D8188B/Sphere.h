#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Shape.h"

#define UNITYENGINE_PROBUILDER_SHAPES_SPHERE_CTOR_OFFSET UNITYSDK_OFFSET(0x2142AA20)
#define UNITYENGINE_PROBUILDER_SHAPES_SPHERE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2142AA30)
#define UNITYENGINE_PROBUILDER_SHAPES_SPHERE_COPYSHAPE_OFFSET UNITYSDK_OFFSET(0x214296F0)
#define UNITYENGINE_PROBUILDER_SHAPES_SPHERE_UPDATEBOUNDS_OFFSET UNITYSDK_OFFSET(0x21429770)
#define UNITYENGINE_PROBUILDER_SHAPES_SPHERE_REBUILDMESH_OFFSET UNITYSDK_OFFSET(0x21429800)
#define UNITYENGINE_PROBUILDER_SHAPES_SPHERE_SUBDIVIDEICOSAHEDRON_OFFSET UNITYSDK_OFFSET(0x2142A540)

namespace UnityEngine::ProBuilder::Shapes {
namespace offsets {
struct Sphere_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46372u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Smooth = 0x10u;
    static constexpr ::std::size_t kField_m_Subdivisions = 0x14u;
    static constexpr ::std::size_t kField_m_BottomMostVertexIndex = 0x18u;
    static constexpr ::std::uint32_t kStatic_k_IcosphereVertices = 0x46870u;
    static constexpr ::std::uint32_t kStatic_k_IcosphereTriangles = 0x46878u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2142AA20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2142AA30u;
    static constexpr ::std::uintptr_t kRva_CopyShape = 0x214296F0u;
    static constexpr int kSlot_CopyShape = 6;
    static constexpr ::std::uintptr_t kRva_UpdateBounds = 0x21429770u;
    static constexpr int kSlot_UpdateBounds = 4;
    static constexpr ::std::uintptr_t kRva_RebuildMesh = 0x21429800u;
    static constexpr int kSlot_RebuildMesh = 5;
    static constexpr ::std::uintptr_t kRva_SubdivideIcosahedron = 0x2142A540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Sphere_TypeDefinitionIndex = 46372u;
#pragma pack(push, 1)
class Sphere : public ::UnityEngine::ProBuilder::Shapes::Shape {
public:
    ::System::Boolean m_Smooth; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 m_Subdivisions; // 0x14
    ::System::Int32 m_BottomMostVertexIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_k_IcosphereVertices() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(Sphere_TypeDefinitionIndex, 0x46870u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_k_IcosphereTriangles() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Sphere_TypeDefinitionIndex, 0x46878u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2142AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_SPHERE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_SPHERE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2142AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_SPHERE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_SPHERE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CopyShape = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, const ::MethodInfo*);
    struct Hook_CopyShape { static constexpr ::std::uintptr_t rva = 0x214296F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CopyShape"; using Fn = Fn_CopyShape; };
    ::System::Void CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_SPHERE_COPYSHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_SPHERE_COPYSHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_UpdateBounds = ::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_UpdateBounds { static constexpr ::std::uintptr_t rva = 0x21429770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UpdateBounds"; using Fn = Fn_UpdateBounds; };
    ::UnityEngine::Bounds UpdateBounds(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Bounds a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_SPHERE_UPDATEBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_SPHERE_UPDATEBOUNDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_UpdateBounds(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Bounds a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_RebuildMesh = ::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_RebuildMesh { static constexpr ::std::uintptr_t rva = 0x21429800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RebuildMesh"; using Fn = Fn_RebuildMesh; };
    ::UnityEngine::Bounds RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_SPHERE_REBUILDMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_SPHERE_REBUILDMESH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_SubdivideIcosahedron = ::Il2CppArray<::UnityEngine::Vector3>* (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*);
    struct Hook_SubdivideIcosahedron { static constexpr ::std::uintptr_t rva = 0x2142A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubdivideIcosahedron"; using Fn = Fn_SubdivideIcosahedron; };
    static ::Il2CppArray<::UnityEngine::Vector3>* SubdivideIcosahedron(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_SPHERE_SUBDIVIDEICOSAHEDRON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_SPHERE_SUBDIVIDEICOSAHEDRON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Sphere) == 0x20, "Sphere size mismatch");
static_assert(offsetof(Sphere, m_Smooth) == 0x10, "Sphere.m_Smooth offset mismatch");
static_assert(offsetof(Sphere, m_Subdivisions) == 0x14, "Sphere.m_Subdivisions offset mismatch");
static_assert(offsetof(Sphere, m_BottomMostVertexIndex) == 0x18, "Sphere.m_BottomMostVertexIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Shapes
