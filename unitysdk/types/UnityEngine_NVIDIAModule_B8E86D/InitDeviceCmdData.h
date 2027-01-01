#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NVIDIA_INITDEVICECMDDATA_SET_PROJECTID_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_NVIDIA_INITDEVICECMDDATA_SET_ENGINEVERSION_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_NVIDIA_INITDEVICECMDDATA_SET_APPDIR_OFFSET UNITYSDK_OFFSET(0x9AE0)

namespace UnityEngine::NVIDIA {
namespace offsets {
struct InitDeviceCmdData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5040u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProjectId = 0x0u;
    static constexpr ::std::size_t kField_m_EngineVersion = 0x8u;
    static constexpr ::std::size_t kField_m_AppDir = 0x10u;
    static constexpr ::std::uintptr_t kRva_set_projectId = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_set_engineVersion = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_set_appDir = 0x9AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InitDeviceCmdData_TypeDefinitionIndex = 5040u;
#pragma pack(push, 1)
struct InitDeviceCmdData {
    ::System::IntPtr m_ProjectId; // 0x0
    ::System::IntPtr m_EngineVersion; // 0x8
    ::System::IntPtr m_AppDir; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_projectId = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_projectId { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_projectId"; using Fn = Fn_set_projectId; };
    ::System::Void set_projectId(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_INITDEVICECMDDATA_SET_PROJECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_INITDEVICECMDDATA_SET_PROJECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_engineVersion = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_engineVersion { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_engineVersion"; using Fn = Fn_set_engineVersion; };
    ::System::Void set_engineVersion(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_INITDEVICECMDDATA_SET_ENGINEVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_INITDEVICECMDDATA_SET_ENGINEVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_appDir = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_appDir { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_appDir"; using Fn = Fn_set_appDir; };
    ::System::Void set_appDir(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_INITDEVICECMDDATA_SET_APPDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_INITDEVICECMDDATA_SET_APPDIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InitDeviceCmdData) == 0x18, "InitDeviceCmdData size mismatch");
static_assert(offsetof(InitDeviceCmdData, m_ProjectId) == 0x0, "InitDeviceCmdData.m_ProjectId offset mismatch");
static_assert(offsetof(InitDeviceCmdData, m_EngineVersion) == 0x8, "InitDeviceCmdData.m_EngineVersion offset mismatch");
static_assert(offsetof(InitDeviceCmdData, m_AppDir) == 0x10, "InitDeviceCmdData.m_AppDir offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::NVIDIA
