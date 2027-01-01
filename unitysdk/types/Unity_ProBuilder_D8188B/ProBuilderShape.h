#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/PivotLocation.h"

#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21429680)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x21428570)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0x21428580)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_PIVOTLOCATION_OFFSET UNITYSDK_OFFSET(0x21428590)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_PIVOTLOCATION_OFFSET UNITYSDK_OFFSET(0x214285A0)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_PIVOTLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x214285B0)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_PIVOTLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x214285D0)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_PIVOTGLOBALPOSITION_OFFSET UNITYSDK_OFFSET(0x214285E0)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_PIVOTGLOBALPOSITION_OFFSET UNITYSDK_OFFSET(0x21428660)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x214286F0)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x21428710)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x21428780)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x21428790)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_EDITIONBOUNDS_OFFSET UNITYSDK_OFFSET(0x214287A0)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_SHAPEBOX_OFFSET UNITYSDK_OFFSET(0x21428820)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_ISEDITABLE_OFFSET UNITYSDK_OFFSET(0x21428840)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_MESH_OFFSET UNITYSDK_OFFSET(0x21416310)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x21428870)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_UPDATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x214288C0)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_UPDATEBOUNDS_OFFSET UNITYSDK_OFFSET(0x21428ED0)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_REBUILD_OFFSET UNITYSDK_OFFSET(0x21429050)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_REBUILD_OFFSET_2 UNITYSDK_OFFSET(0x21428C40)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SETSHAPE_OFFSET UNITYSDK_OFFSET(0x21416140)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_ROTATEINSIDEBOUNDS_OFFSET UNITYSDK_OFFSET(0x21429590)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_RESETPIVOT_OFFSET UNITYSDK_OFFSET(0x21428910)
#define UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_REBUILDPIVOT_OFFSET UNITYSDK_OFFSET(0x214291F0)

namespace UnityEngine::ProBuilder::Shapes {
namespace offsets {
struct ProBuilderShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46369u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Shape = 0x18u;
    static constexpr ::std::size_t kField_m_Size = 0x20u;
    static constexpr ::std::size_t kField_m_Rotation = 0x2Cu;
    static constexpr ::std::size_t kField_m_Mesh = 0x40u;
    static constexpr ::std::size_t kField_m_PivotLocation = 0x48u;
    static constexpr ::std::size_t kField_m_PivotPosition = 0x4Cu;
    static constexpr ::std::size_t kField_m_UnmodifiedMeshVersion = 0x58u;
    static constexpr ::std::size_t kField_m_EditionBounds = 0x5Cu;
    static constexpr ::std::size_t kField_m_ShapeBox = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21429680u;
    static constexpr ::std::uintptr_t kRva_get_shape = 0x21428570u;
    static constexpr ::std::uintptr_t kRva_set_shape = 0x21428580u;
    static constexpr ::std::uintptr_t kRva_get_pivotLocation = 0x21428590u;
    static constexpr ::std::uintptr_t kRva_set_pivotLocation = 0x214285A0u;
    static constexpr ::std::uintptr_t kRva_get_pivotLocalPosition = 0x214285B0u;
    static constexpr ::std::uintptr_t kRva_set_pivotLocalPosition = 0x214285D0u;
    static constexpr ::std::uintptr_t kRva_get_pivotGlobalPosition = 0x214285E0u;
    static constexpr ::std::uintptr_t kRva_set_pivotGlobalPosition = 0x21428660u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x214286F0u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x21428710u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x21428780u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0x21428790u;
    static constexpr ::std::uintptr_t kRva_get_editionBounds = 0x214287A0u;
    static constexpr ::std::uintptr_t kRva_get_shapeBox = 0x21428820u;
    static constexpr ::std::uintptr_t kRva_get_isEditable = 0x21428840u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x21416310u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x21428870u;
    static constexpr ::std::uintptr_t kRva_UpdateComponent = 0x214288C0u;
    static constexpr ::std::uintptr_t kRva_UpdateBounds = 0x21428ED0u;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x21429050u;
    static constexpr ::std::uintptr_t kRva_Rebuild_2 = 0x21428C40u;
    static constexpr ::std::uintptr_t kRva_SetShape = 0x21416140u;
    static constexpr ::std::uintptr_t kRva_RotateInsideBounds = 0x21429590u;
    static constexpr ::std::uintptr_t kRva_ResetPivot = 0x21428910u;
    static constexpr ::std::uintptr_t kRva_RebuildPivot = 0x214291F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProBuilderShape_TypeDefinitionIndex = 46369u;
#pragma pack(push, 1)
class ProBuilderShape : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::ProBuilder::Shapes::Shape* m_Shape; // 0x18
    ::UnityEngine::Vector3 m_Size; // 0x20
    ::UnityEngine::Quaternion m_Rotation; // 0x2C
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::ProBuilder::ProBuilderMesh* m_Mesh; // 0x40
    ::UnityEngine::ProBuilder::PivotLocation m_PivotLocation; // 0x48
    ::UnityEngine::Vector3 m_PivotPosition; // 0x4C
    ::System::UInt16 m_UnmodifiedMeshVersion; // 0x58
    ::std::uint8_t _pad_0x5A[0x2];
    ::UnityEngine::Bounds m_EditionBounds; // 0x5C
    ::UnityEngine::Bounds m_ShapeBox; // 0x74
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21429680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shape = ::UnityEngine::ProBuilder::Shapes::Shape* (*)(void*, const ::MethodInfo*);
    struct Hook_get_shape { static constexpr ::std::uintptr_t rva = 0x21428570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shape"; using Fn = Fn_get_shape; };
    ::UnityEngine::ProBuilder::Shapes::Shape* get_shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_SHAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Shapes::Shape* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shape = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, const ::MethodInfo*);
    struct Hook_set_shape { static constexpr ::std::uintptr_t rva = 0x21428580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shape"; using Fn = Fn_set_shape; };
    ::System::Void set_shape(::UnityEngine::ProBuilder::Shapes::Shape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_SHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_SHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pivotLocation = ::UnityEngine::ProBuilder::PivotLocation (*)(void*, const ::MethodInfo*);
    struct Hook_get_pivotLocation { static constexpr ::std::uintptr_t rva = 0x21428590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivotLocation"; using Fn = Fn_get_pivotLocation; };
    ::UnityEngine::ProBuilder::PivotLocation get_pivotLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_PIVOTLOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::PivotLocation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_PIVOTLOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pivotLocation = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*);
    struct Hook_set_pivotLocation { static constexpr ::std::uintptr_t rva = 0x214285A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pivotLocation"; using Fn = Fn_set_pivotLocation; };
    ::System::Void set_pivotLocation(::UnityEngine::ProBuilder::PivotLocation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_PIVOTLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_PIVOTLOCATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pivotLocalPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pivotLocalPosition { static constexpr ::std::uintptr_t rva = 0x214285B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivotLocalPosition"; using Fn = Fn_get_pivotLocalPosition; };
    ::UnityEngine::Vector3 get_pivotLocalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_PIVOTLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_PIVOTLOCALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pivotLocalPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_pivotLocalPosition { static constexpr ::std::uintptr_t rva = 0x214285D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pivotLocalPosition"; using Fn = Fn_set_pivotLocalPosition; };
    ::System::Void set_pivotLocalPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_PIVOTLOCALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_PIVOTLOCALPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pivotGlobalPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pivotGlobalPosition { static constexpr ::std::uintptr_t rva = 0x214285E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivotGlobalPosition"; using Fn = Fn_get_pivotGlobalPosition; };
    ::UnityEngine::Vector3 get_pivotGlobalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_PIVOTGLOBALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_PIVOTGLOBALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pivotGlobalPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_pivotGlobalPosition { static constexpr ::std::uintptr_t rva = 0x21428660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pivotGlobalPosition"; using Fn = Fn_set_pivotGlobalPosition; };
    ::System::Void set_pivotGlobalPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_PIVOTGLOBALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_PIVOTGLOBALPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x214286F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector3 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x21428710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x21428780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::UnityEngine::Quaternion get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0x21428790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_editionBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_editionBounds { static constexpr ::std::uintptr_t rva = 0x214287A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_editionBounds"; using Fn = Fn_get_editionBounds; };
    ::UnityEngine::Bounds get_editionBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_EDITIONBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_EDITIONBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shapeBox = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_shapeBox { static constexpr ::std::uintptr_t rva = 0x21428820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shapeBox"; using Fn = Fn_get_shapeBox; };
    ::UnityEngine::Bounds get_shapeBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_SHAPEBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_SHAPEBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isEditable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isEditable { static constexpr ::std::uintptr_t rva = 0x21428840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isEditable"; using Fn = Fn_get_isEditable; };
    ::System::Boolean get_isEditable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_ISEDITABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_ISEDITABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x21416310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::ProBuilder::ProBuilderMesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x21428870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateComponent { static constexpr ::std::uintptr_t rva = 0x214288C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateComponent"; using Fn = Fn_UpdateComponent; };
    ::System::Void UpdateComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_UPDATECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_UPDATECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_UpdateBounds { static constexpr ::std::uintptr_t rva = 0x21428ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBounds"; using Fn = Fn_UpdateBounds; };
    ::System::Void UpdateBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_UPDATEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_UPDATEBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x21429050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::Bounds a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_REBUILD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Rebuild_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Rebuild_2 { static constexpr ::std::uintptr_t rva = 0x21428C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild_2; };
    ::System::Void Rebuild_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_REBUILD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_REBUILD_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShape = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*);
    struct Hook_SetShape { static constexpr ::std::uintptr_t rva = 0x21416140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShape"; using Fn = Fn_SetShape; };
    ::System::Void SetShape(::UnityEngine::ProBuilder::Shapes::Shape* a1, ::UnityEngine::ProBuilder::PivotLocation a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SETSHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_SETSHAPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RotateInsideBounds = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_RotateInsideBounds { static constexpr ::std::uintptr_t rva = 0x21429590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateInsideBounds"; using Fn = Fn_RotateInsideBounds; };
    ::System::Void RotateInsideBounds(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_ROTATEINSIDEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_ROTATEINSIDEBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPivot = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ResetPivot { static constexpr ::std::uintptr_t rva = 0x21428910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPivot"; using Fn = Fn_ResetPivot; };
    ::System::Void ResetPivot(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_RESETPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_RESETPIVOT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RebuildPivot = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_RebuildPivot { static constexpr ::std::uintptr_t rva = 0x214291F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildPivot"; using Fn = Fn_RebuildPivot; };
    ::System::Void RebuildPivot(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_REBUILDPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_PROBUILDERSHAPE_REBUILDPIVOT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProBuilderShape) == 0x90, "ProBuilderShape size mismatch");
static_assert(offsetof(ProBuilderShape, m_Shape) == 0x18, "ProBuilderShape.m_Shape offset mismatch");
static_assert(offsetof(ProBuilderShape, m_Size) == 0x20, "ProBuilderShape.m_Size offset mismatch");
static_assert(offsetof(ProBuilderShape, m_Rotation) == 0x2C, "ProBuilderShape.m_Rotation offset mismatch");
static_assert(offsetof(ProBuilderShape, m_Mesh) == 0x40, "ProBuilderShape.m_Mesh offset mismatch");
static_assert(offsetof(ProBuilderShape, m_PivotLocation) == 0x48, "ProBuilderShape.m_PivotLocation offset mismatch");
static_assert(offsetof(ProBuilderShape, m_PivotPosition) == 0x4C, "ProBuilderShape.m_PivotPosition offset mismatch");
static_assert(offsetof(ProBuilderShape, m_UnmodifiedMeshVersion) == 0x58, "ProBuilderShape.m_UnmodifiedMeshVersion offset mismatch");
static_assert(offsetof(ProBuilderShape, m_EditionBounds) == 0x5C, "ProBuilderShape.m_EditionBounds offset mismatch");
static_assert(offsetof(ProBuilderShape, m_ShapeBox) == 0x74, "ProBuilderShape.m_ShapeBox offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Shapes
