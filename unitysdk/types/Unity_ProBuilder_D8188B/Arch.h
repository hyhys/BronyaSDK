#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Shape.h"

#define UNITYENGINE_PROBUILDER_SHAPES_ARCH_CTOR_OFFSET UNITYSDK_OFFSET(0x21421C80)
#define UNITYENGINE_PROBUILDER_SHAPES_ARCH_COPYSHAPE_OFFSET UNITYSDK_OFFSET(0x21420960)
#define UNITYENGINE_PROBUILDER_SHAPES_ARCH_GETFACE_OFFSET UNITYSDK_OFFSET(0x214209F0)
#define UNITYENGINE_PROBUILDER_SHAPES_ARCH_REBUILDMESH_OFFSET UNITYSDK_OFFSET(0x21420AA0)

namespace UnityEngine::ProBuilder::Shapes {
namespace offsets {
struct Arch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46361u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Smooth = 0x10u;
    static constexpr ::std::size_t kField_m_EndCaps = 0x11u;
    static constexpr ::std::size_t kField_m_ArchDegrees = 0x14u;
    static constexpr ::std::size_t kField_m_NumberOfSides = 0x18u;
    static constexpr ::std::size_t kField_m_Thickness = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21421C80u;
    static constexpr ::std::uintptr_t kRva_CopyShape = 0x21420960u;
    static constexpr int kSlot_CopyShape = 6;
    static constexpr ::std::uintptr_t kRva_GetFace = 0x214209F0u;
    static constexpr ::std::uintptr_t kRva_RebuildMesh = 0x21420AA0u;
    static constexpr int kSlot_RebuildMesh = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Arch_TypeDefinitionIndex = 46361u;
#pragma pack(push, 1)
class Arch : public ::UnityEngine::ProBuilder::Shapes::Shape {
public:
    ::System::Boolean m_Smooth; // 0x10
    ::System::Boolean m_EndCaps; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single m_ArchDegrees; // 0x14
    ::System::Int32 m_NumberOfSides; // 0x18
    ::System::Single m_Thickness; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21421C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_ARCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_ARCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyShape = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, const ::MethodInfo*);
    struct Hook_CopyShape { static constexpr ::std::uintptr_t rva = 0x21420960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CopyShape"; using Fn = Fn_CopyShape; };
    ::System::Void CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_ARCH_COPYSHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Shapes::Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_ARCH_COPYSHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetFace = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_GetFace { static constexpr ::std::uintptr_t rva = 0x214209F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFace"; using Fn = Fn_GetFace; };
    ::Il2CppArray<::UnityEngine::Vector3>* GetFace(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_ARCH_GETFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_ARCH_GETFACE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RebuildMesh = ::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_RebuildMesh { static constexpr ::std::uintptr_t rva = 0x21420AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RebuildMesh"; using Fn = Fn_RebuildMesh; };
    ::UnityEngine::Bounds RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPES_ARCH_REBUILDMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPES_ARCH_REBUILDMESH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Arch) == 0x20, "Arch size mismatch");
static_assert(offsetof(Arch, m_Smooth) == 0x10, "Arch.m_Smooth offset mismatch");
static_assert(offsetof(Arch, m_EndCaps) == 0x11, "Arch.m_EndCaps offset mismatch");
static_assert(offsetof(Arch, m_ArchDegrees) == 0x14, "Arch.m_ArchDegrees offset mismatch");
static_assert(offsetof(Arch, m_NumberOfSides) == 0x18, "Arch.m_NumberOfSides offset mismatch");
static_assert(offsetof(Arch, m_Thickness) == 0x1C, "Arch.m_Thickness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Shapes
