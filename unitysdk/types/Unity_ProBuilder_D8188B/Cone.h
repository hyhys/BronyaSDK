#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Shape.h"

#define UNITYENGINE_PROBUILDER_SHAPES_CONE_CTOR_OFFSET UNITYSDK_OFFSET(0x21422F60)
#define UNITYENGINE_PROBUILDER_SHAPES_CONE_COPYSHAPE_OFFSET UNITYSDK_OFFSET(0x21421CB0)
#define UNITYENGINE_PROBUILDER_SHAPES_CONE_UPDATEBOUNDS_OFFSET UNITYSDK_OFFSET(0x21421D30)
#define UNITYENGINE_PROBUILDER_SHAPES_CONE_REBUILDMESH_OFFSET UNITYSDK_OFFSET(0x21421FD0)

namespace UnityEngine::ProBuilder::Shapes {
namespace offsets {
struct Cone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46362u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Smooth = 0x10u;
    static constexpr ::std::size_t kField_m_Radius = 0x14u;
    static constexpr ::std::size_t kField_m_NumberOfSides = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21422F60u;
    static constexpr ::std::uintptr_t kRva_CopyShape = 0x21421CB0u;
    static constexpr int kSlot_CopyShape = 6;
    static constexpr ::std::uintptr_t kRva_UpdateBounds = 0x21421D30u;
    static constexpr int kSlot_UpdateBounds = 4;
    static constexpr ::std::uintptr_t kRva_RebuildMesh = 0x21421FD0u;
    static constexpr int kSlot_RebuildMesh = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cone_TypeDefinitionIndex = 46362u;
#pragma pack(push, 1)
class Cone : public ::UnityEngine::ProBuilder::Shapes::Shape {
public:
    ::System::Boolean m_Smooth; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single m_Radius; // 0x14
    ::System::Int32 m_NumberOfSides; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21422F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_CONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_CONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyShape = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, const ::MethodInfo*);
    struct Hook_CopyShape { static constexpr ::std::uintptr_t rva = 0x21421CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CopyShape"; using Fn = Fn_CopyShape; };
    ::System::Void CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_CONE_COPYSHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_CONE_COPYSHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_UpdateBounds = ::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_UpdateBounds { static constexpr ::std::uintptr_t rva = 0x21421D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UpdateBounds"; using Fn = Fn_UpdateBounds; };
    ::UnityEngine::Bounds UpdateBounds(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Bounds a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_CONE_UPDATEBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_CONE_UPDATEBOUNDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_UpdateBounds(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Bounds a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_RebuildMesh = ::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_RebuildMesh { static constexpr ::std::uintptr_t rva = 0x21421FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RebuildMesh"; using Fn = Fn_RebuildMesh; };
    ::UnityEngine::Bounds RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_CONE_REBUILDMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_CONE_REBUILDMESH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cone) == 0x20, "Cone size mismatch");
static_assert(offsetof(Cone, m_Smooth) == 0x10, "Cone.m_Smooth offset mismatch");
static_assert(offsetof(Cone, m_Radius) == 0x14, "Cone.m_Radius offset mismatch");
static_assert(offsetof(Cone, m_NumberOfSides) == 0x18, "Cone.m_NumberOfSides offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Shapes
