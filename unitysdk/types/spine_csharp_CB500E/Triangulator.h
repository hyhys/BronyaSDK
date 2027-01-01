#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_TRIANGULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x20E9BDD0)
#define SPINE_TRIANGULATOR_TRIANGULATE_OFFSET UNITYSDK_OFFSET(0x20E99F50)
#define SPINE_TRIANGULATOR_DECOMPOSE_OFFSET UNITYSDK_OFFSET(0x20E9AC00)
#define SPINE_TRIANGULATOR_ISCONCAVE_OFFSET UNITYSDK_OFFSET(0x20E9AAA0)
#define SPINE_TRIANGULATOR_POSITIVEAREA_OFFSET UNITYSDK_OFFSET(0x20E9ABC0)
#define SPINE_TRIANGULATOR_WINDING_OFFSET UNITYSDK_OFFSET(0x20E9BD90)

namespace Spine {
namespace offsets {
struct Triangulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41293u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_triangles = 0x10u;
    static constexpr ::std::size_t kField_polygonPool = 0x18u;
    static constexpr ::std::size_t kField_convexPolygons = 0x20u;
    static constexpr ::std::size_t kField_convexPolygonsIndices = 0x28u;
    static constexpr ::std::size_t kField_isConcaveArray = 0x30u;
    static constexpr ::std::size_t kField_indicesArray = 0x38u;
    static constexpr ::std::size_t kField_polygonIndicesPool = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E9BDD0u;
    static constexpr ::std::uintptr_t kRva_Triangulate = 0x20E99F50u;
    static constexpr ::std::uintptr_t kRva_Decompose = 0x20E9AC00u;
    static constexpr ::std::uintptr_t kRva_IsConcave = 0x20E9AAA0u;
    static constexpr ::std::uintptr_t kRva_PositiveArea = 0x20E9ABC0u;
    static constexpr ::std::uintptr_t kRva_Winding = 0x20E9BD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Triangulator_TypeDefinitionIndex = 41293u;
#pragma pack(push, 1)
class Triangulator : public ::Il2CppObject {
public:
    ::Il2CppObject* triangles; // 0x10
    ::Il2CppObject* polygonPool; // 0x18
    ::Il2CppObject* convexPolygons; // 0x20
    ::Il2CppObject* convexPolygonsIndices; // 0x28
    ::Il2CppObject* isConcaveArray; // 0x30
    ::Il2CppObject* indicesArray; // 0x38
    ::Il2CppObject* polygonIndicesPool; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E9BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRIANGULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRIANGULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Triangulate = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Triangulate { static constexpr ::std::uintptr_t rva = 0x20E99F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Triangulate"; using Fn = Fn_Triangulate; };
    ::Il2CppObject* Triangulate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRIANGULATOR_TRIANGULATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRIANGULATOR_TRIANGULATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Decompose = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Decompose { static constexpr ::std::uintptr_t rva = 0x20E9AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decompose"; using Fn = Fn_Decompose; };
    ::Il2CppObject* Decompose(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRIANGULATOR_DECOMPOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRIANGULATOR_DECOMPOSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsConcave = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_IsConcave { static constexpr ::std::uintptr_t rva = 0x20E9AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsConcave"; using Fn = Fn_IsConcave; };
    static ::System::Boolean IsConcave(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::Il2CppArray<::System::Int32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRIANGULATOR_ISCONCAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRIANGULATOR_ISCONCAVE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PositiveArea = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PositiveArea { static constexpr ::std::uintptr_t rva = 0x20E9ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PositiveArea"; using Fn = Fn_PositiveArea; };
    static ::System::Boolean PositiveArea(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRIANGULATOR_POSITIVEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRIANGULATOR_POSITIVEAREA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Winding = ::System::Int32 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Winding { static constexpr ::std::uintptr_t rva = 0x20E9BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Winding"; using Fn = Fn_Winding; };
    static ::System::Int32 Winding(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRIANGULATOR_WINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRIANGULATOR_WINDING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Triangulator) == 0x48, "Triangulator size mismatch");
static_assert(offsetof(Triangulator, triangles) == 0x10, "Triangulator.triangles offset mismatch");
static_assert(offsetof(Triangulator, polygonPool) == 0x18, "Triangulator.polygonPool offset mismatch");
static_assert(offsetof(Triangulator, convexPolygons) == 0x20, "Triangulator.convexPolygons offset mismatch");
static_assert(offsetof(Triangulator, convexPolygonsIndices) == 0x28, "Triangulator.convexPolygonsIndices offset mismatch");
static_assert(offsetof(Triangulator, isConcaveArray) == 0x30, "Triangulator.isConcaveArray offset mismatch");
static_assert(offsetof(Triangulator, indicesArray) == 0x38, "Triangulator.indicesArray offset mismatch");
static_assert(offsetof(Triangulator, polygonIndicesPool) == 0x40, "Triangulator.polygonIndicesPool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
