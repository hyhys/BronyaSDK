#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/PolyShape__PolyEditMode.h"

#define UNITYENGINE_PROBUILDER_POLYSHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0x213F4C00)
#define UNITYENGINE_PROBUILDER_POLYSHAPE_GET_CONTROLPOINTS_OFFSET UNITYSDK_OFFSET(0x213F4AA0)
#define UNITYENGINE_PROBUILDER_POLYSHAPE_SETCONTROLPOINTS_OFFSET UNITYSDK_OFFSET(0x213F4B00)
#define UNITYENGINE_PROBUILDER_POLYSHAPE_GET_EXTRUDE_OFFSET UNITYSDK_OFFSET(0x213F4B80)
#define UNITYENGINE_PROBUILDER_POLYSHAPE_SET_EXTRUDE_OFFSET UNITYSDK_OFFSET(0x213F4B90)
#define UNITYENGINE_PROBUILDER_POLYSHAPE_GET_POLYEDITMODE_OFFSET UNITYSDK_OFFSET(0x213F4BA0)
#define UNITYENGINE_PROBUILDER_POLYSHAPE_SET_POLYEDITMODE_OFFSET UNITYSDK_OFFSET(0x213F4BB0)
#define UNITYENGINE_PROBUILDER_POLYSHAPE_GET_FLIPNORMALS_OFFSET UNITYSDK_OFFSET(0x213F4BC0)
#define UNITYENGINE_PROBUILDER_POLYSHAPE_SET_FLIPNORMALS_OFFSET UNITYSDK_OFFSET(0x213F4BD0)
#define UNITYENGINE_PROBUILDER_POLYSHAPE_GET_MESH_OFFSET UNITYSDK_OFFSET(0x213A1100)
#define UNITYENGINE_PROBUILDER_POLYSHAPE_SET_MESH_OFFSET UNITYSDK_OFFSET(0x213F4BE0)
#define UNITYENGINE_PROBUILDER_POLYSHAPE_ISSNAPENABLED_OFFSET UNITYSDK_OFFSET(0x213F4BF0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct PolyShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46286u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mesh = 0x18u;
    static constexpr ::std::size_t kField_m_Points = 0x20u;
    static constexpr ::std::size_t kField_m_Extrude = 0x28u;
    static constexpr ::std::size_t kField_m_EditMode = 0x2Cu;
    static constexpr ::std::size_t kField_m_FlipNormals = 0x30u;
    static constexpr ::std::size_t kField_isOnGrid = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213F4C00u;
    static constexpr ::std::uintptr_t kRva_get_controlPoints = 0x213F4AA0u;
    static constexpr ::std::uintptr_t kRva_SetControlPoints = 0x213F4B00u;
    static constexpr ::std::uintptr_t kRva_get_extrude = 0x213F4B80u;
    static constexpr ::std::uintptr_t kRva_set_extrude = 0x213F4B90u;
    static constexpr ::std::uintptr_t kRva_get_polyEditMode = 0x213F4BA0u;
    static constexpr ::std::uintptr_t kRva_set_polyEditMode = 0x213F4BB0u;
    static constexpr ::std::uintptr_t kRva_get_flipNormals = 0x213F4BC0u;
    static constexpr ::std::uintptr_t kRva_set_flipNormals = 0x213F4BD0u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x213A1100u;
    static constexpr ::std::uintptr_t kRva_set_mesh = 0x213F4BE0u;
    static constexpr ::std::uintptr_t kRva_IsSnapEnabled = 0x213F4BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolyShape_TypeDefinitionIndex = 46286u;
#pragma pack(push, 1)
class PolyShape : public ::UnityEngine::MonoBehaviour {
public:
    using PolyEditMode = ::UnityEngine::ProBuilder::PolyShape__PolyEditMode;
    ::UnityEngine::ProBuilder::ProBuilderMesh* m_Mesh; // 0x18
    ::Il2CppList<::UnityEngine::Vector3>* m_Points; // 0x20
    ::System::Single m_Extrude; // 0x28
    ::UnityEngine::ProBuilder::PolyShape__PolyEditMode m_EditMode; // 0x2C
    ::System::Boolean m_FlipNormals; // 0x30
    ::System::Boolean isOnGrid; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213F4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_controlPoints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_controlPoints { static constexpr ::std::uintptr_t rva = 0x213F4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_controlPoints"; using Fn = Fn_get_controlPoints; };
    ::Il2CppObject* get_controlPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_GET_CONTROLPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_GET_CONTROLPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetControlPoints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetControlPoints { static constexpr ::std::uintptr_t rva = 0x213F4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetControlPoints"; using Fn = Fn_SetControlPoints; };
    ::System::Void SetControlPoints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_SETCONTROLPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_SETCONTROLPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_extrude = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_extrude { static constexpr ::std::uintptr_t rva = 0x213F4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_extrude"; using Fn = Fn_get_extrude; };
    ::System::Single get_extrude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_GET_EXTRUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_GET_EXTRUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_extrude = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_extrude { static constexpr ::std::uintptr_t rva = 0x213F4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_extrude"; using Fn = Fn_set_extrude; };
    ::System::Void set_extrude(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_SET_EXTRUDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_SET_EXTRUDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_polyEditMode = ::UnityEngine::ProBuilder::PolyShape__PolyEditMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_polyEditMode { static constexpr ::std::uintptr_t rva = 0x213F4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_polyEditMode"; using Fn = Fn_get_polyEditMode; };
    ::UnityEngine::ProBuilder::PolyShape__PolyEditMode get_polyEditMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_GET_POLYEDITMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::PolyShape__PolyEditMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_GET_POLYEDITMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_polyEditMode = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::PolyShape__PolyEditMode, const ::MethodInfo*);
    struct Hook_set_polyEditMode { static constexpr ::std::uintptr_t rva = 0x213F4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_polyEditMode"; using Fn = Fn_set_polyEditMode; };
    ::System::Void set_polyEditMode(::UnityEngine::ProBuilder::PolyShape__PolyEditMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_SET_POLYEDITMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::PolyShape__PolyEditMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_SET_POLYEDITMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flipNormals = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_flipNormals { static constexpr ::std::uintptr_t rva = 0x213F4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flipNormals"; using Fn = Fn_get_flipNormals; };
    ::System::Boolean get_flipNormals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_GET_FLIPNORMALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_GET_FLIPNORMALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flipNormals = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_flipNormals { static constexpr ::std::uintptr_t rva = 0x213F4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flipNormals"; using Fn = Fn_set_flipNormals; };
    ::System::Void set_flipNormals(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_SET_FLIPNORMALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_SET_FLIPNORMALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x213A1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::ProBuilder::ProBuilderMesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mesh = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_set_mesh { static constexpr ::std::uintptr_t rva = 0x213F4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mesh"; using Fn = Fn_set_mesh; };
    ::System::Void set_mesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_SET_MESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_SET_MESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSnapEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSnapEnabled { static constexpr ::std::uintptr_t rva = 0x213F4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSnapEnabled"; using Fn = Fn_IsSnapEnabled; };
    ::System::Boolean IsSnapEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLYSHAPE_ISSNAPENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLYSHAPE_ISSNAPENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolyShape) == 0x38, "PolyShape size mismatch");
static_assert(offsetof(PolyShape, m_Mesh) == 0x18, "PolyShape.m_Mesh offset mismatch");
static_assert(offsetof(PolyShape, m_Points) == 0x20, "PolyShape.m_Points offset mismatch");
static_assert(offsetof(PolyShape, m_Extrude) == 0x28, "PolyShape.m_Extrude offset mismatch");
static_assert(offsetof(PolyShape, m_EditMode) == 0x2C, "PolyShape.m_EditMode offset mismatch");
static_assert(offsetof(PolyShape, m_FlipNormals) == 0x30, "PolyShape.m_FlipNormals offset mismatch");
static_assert(offsetof(PolyShape, isOnGrid) == 0x31, "PolyShape.isOnGrid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
