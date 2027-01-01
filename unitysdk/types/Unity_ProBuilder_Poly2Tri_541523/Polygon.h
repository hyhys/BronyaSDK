#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_CTOR_OFFSET UNITYSDK_OFFSET(0x21339690)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21339DB0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_GET_TRIANGULATIONMODE_OFFSET UNITYSDK_OFFSET(0x21339E30)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_ADDHOLE_OFFSET UNITYSDK_OFFSET(0x21339E40)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_GET_TRIANGLES_OFFSET UNITYSDK_OFFSET(0x21339F20)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_ADDTRIANGLE_OFFSET UNITYSDK_OFFSET(0x21339F30)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_ADDTRIANGLES_OFFSET UNITYSDK_OFFSET(0x21339FD0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_PREPARE_OFFSET UNITYSDK_OFFSET(0x2133A050)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct Polygon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40323u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__steinerPoints = 0x10u;
    static constexpr ::std::size_t kField__holes = 0x18u;
    static constexpr ::std::size_t kField__triangles = 0x20u;
    static constexpr ::std::size_t kField__points = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21339690u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21339DB0u;
    static constexpr ::std::uintptr_t kRva_get_TriangulationMode = 0x21339E30u;
    static constexpr int kSlot_get_TriangulationMode = 8;
    static constexpr ::std::uintptr_t kRva_AddHole = 0x21339E40u;
    static constexpr ::std::uintptr_t kRva_get_Triangles = 0x21339F20u;
    static constexpr int kSlot_get_Triangles = 5;
    static constexpr ::std::uintptr_t kRva_AddTriangle = 0x21339F30u;
    static constexpr int kSlot_AddTriangle = 6;
    static constexpr ::std::uintptr_t kRva_AddTriangles = 0x21339FD0u;
    static constexpr int kSlot_AddTriangles = 7;
    static constexpr ::std::uintptr_t kRva_Prepare = 0x2133A050u;
    static constexpr int kSlot_Prepare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Polygon_TypeDefinitionIndex = 40323u;
#pragma pack(push, 1)
class Polygon : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*>* _steinerPoints; // 0x10
    ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::Polygon*>* _holes; // 0x18
    ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*>* _triangles; // 0x20
    ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*>* _points; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21339690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21339DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriangulationMode = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriangulationMode { static constexpr ::std::uintptr_t rva = 0x21339E30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TriangulationMode"; using Fn = Fn_get_TriangulationMode; };
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode get_TriangulationMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_GET_TRIANGULATIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_GET_TRIANGULATIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode CallVirtual_get_TriangulationMode() {
        return ::unitysdk::invoke_virtual<::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AddHole = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::Polygon*, const ::MethodInfo*);
    struct Hook_AddHole { static constexpr ::std::uintptr_t rva = 0x21339E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHole"; using Fn = Fn_AddHole; };
    ::System::Void AddHole(::UnityEngine::ProBuilder::Poly2Tri::Polygon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_ADDHOLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::Polygon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_ADDHOLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Triangles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Triangles { static constexpr ::std::uintptr_t rva = 0x21339F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Triangles"; using Fn = Fn_get_Triangles; };
    ::Il2CppObject* get_Triangles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_GET_TRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_GET_TRIANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Triangles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AddTriangle = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*);
    struct Hook_AddTriangle { static constexpr ::std::uintptr_t rva = 0x21339F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AddTriangle"; using Fn = Fn_AddTriangle; };
    ::System::Void AddTriangle(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_ADDTRIANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_ADDTRIANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTriangle(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AddTriangles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddTriangles { static constexpr ::std::uintptr_t rva = 0x21339FD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddTriangles"; using Fn = Fn_AddTriangles; };
    ::System::Void AddTriangles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_ADDTRIANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_ADDTRIANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTriangles(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Prepare = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext*, const ::MethodInfo*);
    struct Hook_Prepare { static constexpr ::std::uintptr_t rva = 0x2133A050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Prepare"; using Fn = Fn_Prepare; };
    ::System::Void Prepare(::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POLYGON_PREPARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Prepare(::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Polygon) == 0x30, "Polygon size mismatch");
static_assert(offsetof(Polygon, _steinerPoints) == 0x10, "Polygon._steinerPoints offset mismatch");
static_assert(offsetof(Polygon, _holes) == 0x18, "Polygon._holes offset mismatch");
static_assert(offsetof(Polygon, _triangles) == 0x20, "Polygon._triangles offset mismatch");
static_assert(offsetof(Polygon, _points) == 0x28, "Polygon._points offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
