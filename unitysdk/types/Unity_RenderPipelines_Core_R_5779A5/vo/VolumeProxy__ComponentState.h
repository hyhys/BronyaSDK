#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/vo/VolumeProxy__Priority.h"

#define UNITYENGINE_RENDERING_VOLUMEPROXY_COMPONENTSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x2148BA70)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_COMPONENTSTATE_REQUIRE_OFFSET UNITYSDK_OFFSET(0x2148BEC0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_COMPONENTSTATE_RELEASE_OFFSET UNITYSDK_OFFSET(0x2148C510)

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumeProxy__ComponentState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37350u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Required = 0x10u;
    static constexpr ::std::size_t kField_TopPriority = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2148BA70u;
    static constexpr ::std::uintptr_t kRva_Require = 0x2148BEC0u;
    static constexpr ::std::uintptr_t kRva_Release = 0x2148C510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeProxy__ComponentState_TypeDefinitionIndex = 37350u;
#pragma pack(push, 1)
class VolumeProxy__ComponentState : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* Required; // 0x10
    ::UnityEngine::Rendering::VolumeProxy__Priority TopPriority; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2148BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_COMPONENTSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_COMPONENTSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Require = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProxy__Priority, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Require { static constexpr ::std::uintptr_t rva = 0x2148BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Require"; using Fn = Fn_Require; };
    ::System::Void Require(::UnityEngine::Rendering::VolumeProxy__Priority a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_COMPONENTSTATE_REQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProxy__Priority, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_COMPONENTSTATE_REQUIRE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProxy__Priority, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x2148C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::UnityEngine::Rendering::VolumeProxy__Priority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_COMPONENTSTATE_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProxy__Priority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_COMPONENTSTATE_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeProxy__ComponentState) == 0x20, "VolumeProxy__ComponentState size mismatch");
static_assert(offsetof(VolumeProxy__ComponentState, Required) == 0x10, "VolumeProxy__ComponentState.Required offset mismatch");
static_assert(offsetof(VolumeProxy__ComponentState, TopPriority) == 0x18, "VolumeProxy__ComponentState.TopPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
