#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_PROBUILDER_BEZIERSHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0x2133CC40)
#define UNITYENGINE_PROBUILDER_BEZIERSHAPE_GET_ISEDITING_OFFSET UNITYSDK_OFFSET(0x2133C5F0)
#define UNITYENGINE_PROBUILDER_BEZIERSHAPE_SET_ISEDITING_OFFSET UNITYSDK_OFFSET(0x2133C600)
#define UNITYENGINE_PROBUILDER_BEZIERSHAPE_GET_MESH_OFFSET UNITYSDK_OFFSET(0x2133C610)
#define UNITYENGINE_PROBUILDER_BEZIERSHAPE_SET_MESH_OFFSET UNITYSDK_OFFSET(0x2133C6C0)
#define UNITYENGINE_PROBUILDER_BEZIERSHAPE_INIT_OFFSET UNITYSDK_OFFSET(0x2133C6D0)
#define UNITYENGINE_PROBUILDER_BEZIERSHAPE_REFRESH_OFFSET UNITYSDK_OFFSET(0x2133C860)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct BezierShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46241u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_points = 0x18u;
    static constexpr ::std::size_t kField_closeLoop = 0x20u;
    static constexpr ::std::size_t kField_radius = 0x24u;
    static constexpr ::std::size_t kField_rows = 0x28u;
    static constexpr ::std::size_t kField_columns = 0x2Cu;
    static constexpr ::std::size_t kField_smooth = 0x30u;
    static constexpr ::std::size_t kField_m_IsEditing = 0x31u;
    static constexpr ::std::size_t kField_m_Mesh = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2133CC40u;
    static constexpr ::std::uintptr_t kRva_get_isEditing = 0x2133C5F0u;
    static constexpr ::std::uintptr_t kRva_set_isEditing = 0x2133C600u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x2133C610u;
    static constexpr ::std::uintptr_t kRva_set_mesh = 0x2133C6C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x2133C6D0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x2133C860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BezierShape_TypeDefinitionIndex = 46241u;
#pragma pack(push, 1)
class BezierShape : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::ProBuilder::BezierPoint>* points; // 0x18
    ::System::Boolean closeLoop; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single radius; // 0x24
    ::System::Int32 rows; // 0x28
    ::System::Int32 columns; // 0x2C
    ::System::Boolean smooth; // 0x30
    ::System::Boolean m_IsEditing; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::UnityEngine::ProBuilder::ProBuilderMesh* m_Mesh; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2133CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERSHAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERSHAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isEditing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isEditing { static constexpr ::std::uintptr_t rva = 0x2133C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isEditing"; using Fn = Fn_get_isEditing; };
    ::System::Boolean get_isEditing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERSHAPE_GET_ISEDITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERSHAPE_GET_ISEDITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isEditing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isEditing { static constexpr ::std::uintptr_t rva = 0x2133C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isEditing"; using Fn = Fn_set_isEditing; };
    ::System::Void set_isEditing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERSHAPE_SET_ISEDITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERSHAPE_SET_ISEDITING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x2133C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::ProBuilder::ProBuilderMesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERSHAPE_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERSHAPE_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mesh = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_set_mesh { static constexpr ::std::uintptr_t rva = 0x2133C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mesh"; using Fn = Fn_set_mesh; };
    ::System::Void set_mesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERSHAPE_SET_MESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERSHAPE_SET_MESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x2133C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERSHAPE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERSHAPE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x2133C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BEZIERSHAPE_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BEZIERSHAPE_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BezierShape) == 0x40, "BezierShape size mismatch");
static_assert(offsetof(BezierShape, points) == 0x18, "BezierShape.points offset mismatch");
static_assert(offsetof(BezierShape, closeLoop) == 0x20, "BezierShape.closeLoop offset mismatch");
static_assert(offsetof(BezierShape, radius) == 0x24, "BezierShape.radius offset mismatch");
static_assert(offsetof(BezierShape, rows) == 0x28, "BezierShape.rows offset mismatch");
static_assert(offsetof(BezierShape, columns) == 0x2C, "BezierShape.columns offset mismatch");
static_assert(offsetof(BezierShape, smooth) == 0x30, "BezierShape.smooth offset mismatch");
static_assert(offsetof(BezierShape, m_IsEditing) == 0x31, "BezierShape.m_IsEditing offset mismatch");
static_assert(offsetof(BezierShape, m_Mesh) == 0x38, "BezierShape.m_Mesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
