#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/vo/VolumeProxy__State.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define UNITYENGINE_RENDERING_VOLUMEPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x214848D0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_CCTOR_OFFSET UNITYSDK_OFFSET(0x2148CA70)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_TRYINIT_OFFSET UNITYSDK_OFFSET(0x21488E60)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21485AA0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0x2148AEE0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_SET_REQUIRECOMPONENTWITHSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x2148BCE0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_GET_REQUIRECOMPONENTWITHSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x2148BCF0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_REQUIRE_OFFSET_2 UNITYSDK_OFFSET(0x2148BD00)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_OVERRIDEBYPROFILE_OFFSET UNITYSDK_OFFSET(0x2148BF00)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_RELEASE_OFFSET_2 UNITYSDK_OFFSET(0x2148C330)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_RELEASEALL_OFFSET UNITYSDK_OFFSET(0x21489BB0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_RESET_OFFSET_2 UNITYSDK_OFFSET(0x2148C5C0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_GETTOPPRIORITYCOMPONENT_OFFSET_2 UNITYSDK_OFFSET(0x2148C6F0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_GETTOPPRIORITY_OFFSET UNITYSDK_OFFSET(0x2148C7E0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_GETTOPPRIORITYSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x2148C860)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_GETCOMPONENT_OFFSET_2 UNITYSDK_OFFSET(0x2148BE40)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_GETSTACK_OFFSET UNITYSDK_OFFSET(0x2148C6C0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_SAVEORIGINVALUES_OFFSET UNITYSDK_OFFSET(0x214848F0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_GETORIGINVALUES_OFFSET UNITYSDK_OFFSET(0x2148C870)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_APPLYSETTINGS_OFFSET UNITYSDK_OFFSET(0x2148BB00)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_OVERRIDECOMPONENT_OFFSET UNITYSDK_OFFSET(0x2148C040)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_SETCOMPONENTDEBUGSTATE_OFFSET UNITYSDK_OFFSET(0x2148C8D0)
#define UNITYENGINE_RENDERING_VOLUMEPROXY_GETCOMPONENTDEBUGSTATE_OFFSET UNITYSDK_OFFSET(0x2148CA20)

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumeProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37348u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateDict = 0x10u;
    static constexpr ::std::size_t kField_m_OriginStack = 0x18u;
    static constexpr ::std::size_t kField_m_Volume = 0x20u;
    static constexpr ::std::size_t kField_m_ComponentDebugState = 0x28u;
    static constexpr ::std::size_t kField_m_VolumeStacks = 0x30u;
    static constexpr ::std::size_t kField_m_Profile = 0x38u;
    static constexpr ::std::size_t kField_m_Dirty = 0x40u;
    static constexpr ::std::size_t kField_m_InitState = 0x44u;
    static constexpr ::std::size_t kField_m_SaveOriginState = 0x48u;
    static constexpr ::std::uint32_t kStatic_m_GlobalOriginStack = 0x3D700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214848D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2148CA70u;
    static constexpr ::std::uintptr_t kRva_TryInit = 0x21488E60u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21485AA0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x2148AEE0u;
    static constexpr ::std::uintptr_t kRva_set_RequireComponentWithStackTrace = 0x2148BCE0u;
    static constexpr ::std::uintptr_t kRva_get_RequireComponentWithStackTrace = 0x2148BCF0u;
    static constexpr ::std::uintptr_t kRva_Require_2 = 0x2148BD00u;
    static constexpr ::std::uintptr_t kRva_OverrideByProfile = 0x2148BF00u;
    static constexpr ::std::uintptr_t kRva_Release_2 = 0x2148C330u;
    static constexpr ::std::uintptr_t kRva_ReleaseAll = 0x21489BB0u;
    static constexpr ::std::uintptr_t kRva_Reset_2 = 0x2148C5C0u;
    static constexpr ::std::uintptr_t kRva_GetTopPriorityComponent_2 = 0x2148C6F0u;
    static constexpr ::std::uintptr_t kRva_GetTopPriority = 0x2148C7E0u;
    static constexpr ::std::uintptr_t kRva_GetTopPriorityStackTrace = 0x2148C860u;
    static constexpr ::std::uintptr_t kRva_GetComponent_2 = 0x2148BE40u;
    static constexpr ::std::uintptr_t kRva_GetStack = 0x2148C6C0u;
    static constexpr ::std::uintptr_t kRva_SaveOriginValues = 0x214848F0u;
    static constexpr ::std::uintptr_t kRva_GetOriginValues = 0x2148C870u;
    static constexpr ::std::uintptr_t kRva_ApplySettings = 0x2148BB00u;
    static constexpr ::std::uintptr_t kRva_OverrideComponent = 0x2148C040u;
    static constexpr ::std::uintptr_t kRva_SetComponentDebugState = 0x2148C8D0u;
    static constexpr ::std::uintptr_t kRva_GetComponentDebugState = 0x2148CA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeProxy_TypeDefinitionIndex = 37348u;
#pragma pack(push, 1)
class VolumeProxy : public ::Il2CppObject {
public:
    using Priority = ::UnityEngine::Rendering::VolumeProxy__Priority;
    using ComponentState = ::UnityEngine::Rendering::VolumeProxy__ComponentState;
    using State = ::UnityEngine::Rendering::VolumeProxy__State;
    using DebugMethod = ::UnityEngine::Rendering::VolumeProxy__DebugMethod;
    ::Il2CppDictionary<::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__ComponentState*>* m_StateDict; // 0x10
    ::UnityEngine::Rendering::VolumeStack* m_OriginStack; // 0x18
    ::UnityEngine::Rendering::Volume* m_Volume; // 0x20
    ::Il2CppDictionary<::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__DebugMethod>* m_ComponentDebugState; // 0x28
    ::Il2CppArray<::UnityEngine::Rendering::VolumeStack*>* m_VolumeStacks; // 0x30
    ::UnityEngine::Rendering::VolumeProfile* m_Profile; // 0x38
    ::System::Boolean m_Dirty; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Rendering::VolumeProxy__State m_InitState; // 0x44
    ::UnityEngine::Rendering::VolumeProxy__State m_SaveOriginState; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::UnityEngine::Rendering::VolumeStack*>** StaticGet_m_GlobalOriginStack() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::UnityEngine::Rendering::VolumeStack*>**>(::Il2CppClass::GetStaticFieldFromIndex(VolumeProxy_TypeDefinitionIndex, 0x3D700u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rendering::Volume*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214848D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rendering::Volume* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::Volume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2148CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryInit { static constexpr ::std::uintptr_t rva = 0x21488E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInit"; using Fn = Fn_TryInit; };
    ::System::Void TryInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_TRYINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_TRYINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21485AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x2148AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequireComponentWithStackTrace = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RequireComponentWithStackTrace { static constexpr ::std::uintptr_t rva = 0x2148BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequireComponentWithStackTrace"; using Fn = Fn_set_RequireComponentWithStackTrace; };
    ::System::Void set_RequireComponentWithStackTrace(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_SET_REQUIRECOMPONENTWITHSTACKTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_SET_REQUIRECOMPONENTWITHSTACKTRACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequireComponentWithStackTrace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireComponentWithStackTrace { static constexpr ::std::uintptr_t rva = 0x2148BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireComponentWithStackTrace"; using Fn = Fn_get_RequireComponentWithStackTrace; };
    ::System::Boolean get_RequireComponentWithStackTrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_GET_REQUIRECOMPONENTWITHSTACKTRACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_GET_REQUIRECOMPONENTWITHSTACKTRACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Require_2 = ::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__Priority, const ::MethodInfo*);
    struct Hook_Require_2 { static constexpr ::std::uintptr_t rva = 0x2148BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Require"; using Fn = Fn_Require_2; };
    ::UnityEngine::Rendering::VolumeComponent* Require_2(::System::RuntimeTypeHandle a1, ::UnityEngine::Rendering::VolumeProxy__Priority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_REQUIRE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__Priority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_REQUIRE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverrideByProfile = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProxy__Priority, ::UnityEngine::Rendering::VolumeProfile*, const ::MethodInfo*);
    struct Hook_OverrideByProfile { static constexpr ::std::uintptr_t rva = 0x2148BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideByProfile"; using Fn = Fn_OverrideByProfile; };
    ::System::Void OverrideByProfile(::UnityEngine::Rendering::VolumeProxy__Priority a1, ::UnityEngine::Rendering::VolumeProfile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_OVERRIDEBYPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProxy__Priority, ::UnityEngine::Rendering::VolumeProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_OVERRIDEBYPROFILE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Release_2 = ::System::Void (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__Priority, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Release_2 { static constexpr ::std::uintptr_t rva = 0x2148C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release_2; };
    ::System::Void Release_2(::System::RuntimeTypeHandle a1, ::UnityEngine::Rendering::VolumeProxy__Priority a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_RELEASE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__Priority, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_RELEASE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReleaseAll = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProxy__Priority, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReleaseAll { static constexpr ::std::uintptr_t rva = 0x21489BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAll"; using Fn = Fn_ReleaseAll; };
    ::System::Void ReleaseAll(::UnityEngine::Rendering::VolumeProxy__Priority a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_RELEASEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProxy__Priority, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_RELEASEALL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Reset_2 = ::System::Void (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__Priority, const ::MethodInfo*);
    struct Hook_Reset_2 { static constexpr ::std::uintptr_t rva = 0x2148C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset_2; };
    ::System::Void Reset_2(::System::RuntimeTypeHandle a1, ::UnityEngine::Rendering::VolumeProxy__Priority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_RESET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__Priority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_RESET_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTopPriorityComponent_2 = ::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetTopPriorityComponent_2 { static constexpr ::std::uintptr_t rva = 0x2148C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopPriorityComponent"; using Fn = Fn_GetTopPriorityComponent_2; };
    ::UnityEngine::Rendering::VolumeComponent* GetTopPriorityComponent_2(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_GETTOPPRIORITYCOMPONENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_GETTOPPRIORITYCOMPONENT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTopPriority = ::UnityEngine::Rendering::VolumeProxy__Priority (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetTopPriority { static constexpr ::std::uintptr_t rva = 0x2148C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopPriority"; using Fn = Fn_GetTopPriority; };
    ::UnityEngine::Rendering::VolumeProxy__Priority GetTopPriority(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_GETTOPPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeProxy__Priority (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_GETTOPPRIORITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTopPriorityStackTrace = ::System::String* (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetTopPriorityStackTrace { static constexpr ::std::uintptr_t rva = 0x2148C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopPriorityStackTrace"; using Fn = Fn_GetTopPriorityStackTrace; };
    ::System::String* GetTopPriorityStackTrace(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_GETTOPPRIORITYSTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_GETTOPPRIORITYSTACKTRACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponent_2 = ::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__Priority, const ::MethodInfo*);
    struct Hook_GetComponent_2 { static constexpr ::std::uintptr_t rva = 0x2148BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponent"; using Fn = Fn_GetComponent_2; };
    ::UnityEngine::Rendering::VolumeComponent* GetComponent_2(::System::RuntimeTypeHandle a1, ::UnityEngine::Rendering::VolumeProxy__Priority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_GETCOMPONENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__Priority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_GETCOMPONENT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStack = ::UnityEngine::Rendering::VolumeStack* (*)(void*, ::UnityEngine::Rendering::VolumeProxy__Priority, const ::MethodInfo*);
    struct Hook_GetStack { static constexpr ::std::uintptr_t rva = 0x2148C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStack"; using Fn = Fn_GetStack; };
    ::UnityEngine::Rendering::VolumeStack* GetStack(::UnityEngine::Rendering::VolumeProxy__Priority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_GETSTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeStack* (*)(void*, ::UnityEngine::Rendering::VolumeProxy__Priority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_GETSTACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveOriginValues = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SaveOriginValues { static constexpr ::std::uintptr_t rva = 0x214848F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveOriginValues"; using Fn = Fn_SaveOriginValues; };
    ::System::Void SaveOriginValues(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_SAVEORIGINVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_SAVEORIGINVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOriginValues = ::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetOriginValues { static constexpr ::std::uintptr_t rva = 0x2148C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginValues"; using Fn = Fn_GetOriginValues; };
    ::UnityEngine::Rendering::VolumeComponent* GetOriginValues(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_GETORIGINVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_GETORIGINVALUES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplySettings = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplySettings { static constexpr ::std::uintptr_t rva = 0x2148BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySettings"; using Fn = Fn_ApplySettings; };
    ::System::Void ApplySettings(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_APPLYSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_APPLYSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideComponent = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeComponent*, ::UnityEngine::Rendering::VolumeComponent*, const ::MethodInfo*);
    struct Hook_OverrideComponent { static constexpr ::std::uintptr_t rva = 0x2148C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideComponent"; using Fn = Fn_OverrideComponent; };
    ::System::Void OverrideComponent(::UnityEngine::Rendering::VolumeComponent* a1, ::UnityEngine::Rendering::VolumeComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_OVERRIDECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeComponent*, ::UnityEngine::Rendering::VolumeComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_OVERRIDECOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetComponentDebugState = ::System::Void (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__DebugMethod, const ::MethodInfo*);
    struct Hook_SetComponentDebugState { static constexpr ::std::uintptr_t rva = 0x2148C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComponentDebugState"; using Fn = Fn_SetComponentDebugState; };
    ::System::Void SetComponentDebugState(::System::RuntimeTypeHandle a1, ::UnityEngine::Rendering::VolumeProxy__DebugMethod a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_SETCOMPONENTDEBUGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeProxy__DebugMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_SETCOMPONENTDEBUGSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentDebugState = ::UnityEngine::Rendering::VolumeProxy__DebugMethod (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetComponentDebugState { static constexpr ::std::uintptr_t rva = 0x2148CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentDebugState"; using Fn = Fn_GetComponentDebugState; };
    ::UnityEngine::Rendering::VolumeProxy__DebugMethod GetComponentDebugState(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROXY_GETCOMPONENTDEBUGSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeProxy__DebugMethod (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROXY_GETCOMPONENTDEBUGSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeProxy) == 0x50, "VolumeProxy size mismatch");
static_assert(offsetof(VolumeProxy, m_StateDict) == 0x10, "VolumeProxy.m_StateDict offset mismatch");
static_assert(offsetof(VolumeProxy, m_OriginStack) == 0x18, "VolumeProxy.m_OriginStack offset mismatch");
static_assert(offsetof(VolumeProxy, m_Volume) == 0x20, "VolumeProxy.m_Volume offset mismatch");
static_assert(offsetof(VolumeProxy, m_ComponentDebugState) == 0x28, "VolumeProxy.m_ComponentDebugState offset mismatch");
static_assert(offsetof(VolumeProxy, m_VolumeStacks) == 0x30, "VolumeProxy.m_VolumeStacks offset mismatch");
static_assert(offsetof(VolumeProxy, m_Profile) == 0x38, "VolumeProxy.m_Profile offset mismatch");
static_assert(offsetof(VolumeProxy, m_Dirty) == 0x40, "VolumeProxy.m_Dirty offset mismatch");
static_assert(offsetof(VolumeProxy, m_InitState) == 0x44, "VolumeProxy.m_InitState offset mismatch");
static_assert(offsetof(VolumeProxy, m_SaveOriginState) == 0x48, "VolumeProxy.m_SaveOriginState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
