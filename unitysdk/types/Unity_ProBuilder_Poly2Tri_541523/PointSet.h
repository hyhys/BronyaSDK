#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_CTOR_OFFSET UNITYSDK_OFFSET(0x21338CB0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_GET_POINTS_OFFSET UNITYSDK_OFFSET(0x21338C70)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_SET_POINTS_OFFSET UNITYSDK_OFFSET(0x21338C80)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_GET_TRIANGLES_OFFSET UNITYSDK_OFFSET(0x21338C90)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_SET_TRIANGLES_OFFSET UNITYSDK_OFFSET(0x21338CA0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_GET_TRIANGULATIONMODE_OFFSET UNITYSDK_OFFSET(0x21338D10)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_ADDTRIANGLE_OFFSET UNITYSDK_OFFSET(0x21338D20)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_ADDTRIANGLES_OFFSET UNITYSDK_OFFSET(0x21338E60)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_PREPARE_OFFSET UNITYSDK_OFFSET(0x213393D0)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct PointSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40338u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Points_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Triangles_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21338CB0u;
    static constexpr ::std::uintptr_t kRva_get_Points = 0x21338C70u;
    static constexpr int kSlot_get_Points = 9;
    static constexpr ::std::uintptr_t kRva_set_Points = 0x21338C80u;
    static constexpr ::std::uintptr_t kRva_get_Triangles = 0x21338C90u;
    static constexpr int kSlot_get_Triangles = 5;
    static constexpr ::std::uintptr_t kRva_set_Triangles = 0x21338CA0u;
    static constexpr ::std::uintptr_t kRva_get_TriangulationMode = 0x21338D10u;
    static constexpr int kSlot_get_TriangulationMode = 10;
    static constexpr ::std::uintptr_t kRva_AddTriangle = 0x21338D20u;
    static constexpr int kSlot_AddTriangle = 6;
    static constexpr ::std::uintptr_t kRva_AddTriangles = 0x21338E60u;
    static constexpr int kSlot_AddTriangles = 7;
    static constexpr ::std::uintptr_t kRva_Prepare = 0x213393D0u;
    static constexpr int kSlot_Prepare = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointSet_TypeDefinitionIndex = 40338u;
#pragma pack(push, 1)
class PointSet : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Points_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Triangles_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21338CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Points = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Points { static constexpr ::std::uintptr_t rva = 0x21338C70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Points"; using Fn = Fn_get_Points; };
    ::Il2CppObject* get_Points(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_GET_POINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_GET_POINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Points() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Points = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Points { static constexpr ::std::uintptr_t rva = 0x21338C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Points"; using Fn = Fn_set_Points; };
    ::System::Void set_Points(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_SET_POINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_SET_POINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Triangles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Triangles { static constexpr ::std::uintptr_t rva = 0x21338C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Triangles"; using Fn = Fn_get_Triangles; };
    ::Il2CppObject* get_Triangles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_GET_TRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_GET_TRIANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Triangles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Triangles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Triangles { static constexpr ::std::uintptr_t rva = 0x21338CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Triangles"; using Fn = Fn_set_Triangles; };
    ::System::Void set_Triangles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_SET_TRIANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_SET_TRIANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriangulationMode = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriangulationMode { static constexpr ::std::uintptr_t rva = 0x21338D10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TriangulationMode"; using Fn = Fn_get_TriangulationMode; };
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode get_TriangulationMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_GET_TRIANGULATIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_GET_TRIANGULATIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode CallVirtual_get_TriangulationMode() {
        return ::unitysdk::invoke_virtual<::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AddTriangle = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*);
    struct Hook_AddTriangle { static constexpr ::std::uintptr_t rva = 0x21338D20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AddTriangle"; using Fn = Fn_AddTriangle; };
    ::System::Void AddTriangle(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_ADDTRIANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_ADDTRIANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTriangle(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AddTriangles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddTriangles { static constexpr ::std::uintptr_t rva = 0x21338E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddTriangles"; using Fn = Fn_AddTriangles; };
    ::System::Void AddTriangles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_ADDTRIANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_ADDTRIANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTriangles(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Prepare = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext*, const ::MethodInfo*);
    struct Hook_Prepare { static constexpr ::std::uintptr_t rva = 0x213393D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Prepare"; using Fn = Fn_Prepare; };
    ::System::Void Prepare(::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POINTSET_PREPARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Prepare(::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointSet) == 0x20, "PointSet size mismatch");
static_assert(offsetof(PointSet, m_Points_k_u_BackingField) == 0x10, "PointSet.m_Points_k_u_BackingField offset mismatch");
static_assert(offsetof(PointSet, m_Triangles_k_u_BackingField) == 0x18, "PointSet.m_Triangles_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
