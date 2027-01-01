#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21398D50)
#define UNITYENGINE_PROBUILDER_MESHHANDLE_GET_MESH_OFFSET UNITYSDK_OFFSET(0x21398D40)
#define UNITYENGINE_PROBUILDER_MESHHANDLE_DRAWMESHNOW_OFFSET UNITYSDK_OFFSET(0x21398D60)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct MeshHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46277u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Transform = 0x10u;
    static constexpr ::std::size_t kField_m_Mesh = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21398D50u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x21398D40u;
    static constexpr ::std::uintptr_t kRva_DrawMeshNow = 0x21398D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshHandle_TypeDefinitionIndex = 46277u;
#pragma pack(push, 1)
class MeshHandle : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* m_Transform; // 0x10
    ::UnityEngine::Mesh* m_Mesh; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21398D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x21398D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLE_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLE_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DrawMeshNow = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawMeshNow { static constexpr ::std::uintptr_t rva = 0x21398D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshNow"; using Fn = Fn_DrawMeshNow; };
    ::System::Void DrawMeshNow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHHANDLE_DRAWMESHNOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHHANDLE_DRAWMESHNOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshHandle) == 0x20, "MeshHandle size mismatch");
static_assert(offsetof(MeshHandle, m_Transform) == 0x10, "MeshHandle.m_Transform offset mismatch");
static_assert(offsetof(MeshHandle, m_Mesh) == 0x18, "MeshHandle.m_Mesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
