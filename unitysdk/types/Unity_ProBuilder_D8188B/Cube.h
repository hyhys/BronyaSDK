#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Shape.h"

#define UNITYENGINE_PROBUILDER_SHAPES_CUBE_CTOR_OFFSET UNITYSDK_OFFSET(0x21423350)
#define UNITYENGINE_PROBUILDER_SHAPES_CUBE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21423360)
#define UNITYENGINE_PROBUILDER_SHAPES_CUBE_COPYSHAPE_OFFSET UNITYSDK_OFFSET(0x21422F70)
#define UNITYENGINE_PROBUILDER_SHAPES_CUBE_REBUILDMESH_OFFSET UNITYSDK_OFFSET(0x21422F80)

namespace UnityEngine::ProBuilder::Shapes {
namespace offsets {
struct Cube_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46363u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_k_CubeVertices = 0x46450u;
    static constexpr ::std::uint32_t kStatic_k_CubeTriangles = 0x46458u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21423350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21423360u;
    static constexpr ::std::uintptr_t kRva_CopyShape = 0x21422F70u;
    static constexpr int kSlot_CopyShape = 6;
    static constexpr ::std::uintptr_t kRva_RebuildMesh = 0x21422F80u;
    static constexpr int kSlot_RebuildMesh = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cube_TypeDefinitionIndex = 46363u;
#pragma pack(push, 1)
class Cube : public ::UnityEngine::ProBuilder::Shapes::Shape {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_k_CubeVertices() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(Cube_TypeDefinitionIndex, 0x46450u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_k_CubeTriangles() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Cube_TypeDefinitionIndex, 0x46458u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21423350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_CUBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_CUBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21423360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_CUBE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_CUBE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CopyShape = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, const ::MethodInfo*);
    struct Hook_CopyShape { static constexpr ::std::uintptr_t rva = 0x21422F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CopyShape"; using Fn = Fn_CopyShape; };
    ::System::Void CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_CUBE_COPYSHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_CUBE_COPYSHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RebuildMesh = ::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_RebuildMesh { static constexpr ::std::uintptr_t rva = 0x21422F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RebuildMesh"; using Fn = Fn_RebuildMesh; };
    ::UnityEngine::Bounds RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_CUBE_REBUILDMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_CUBE_REBUILDMESH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cube) == 0x10, "Cube size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Shapes
