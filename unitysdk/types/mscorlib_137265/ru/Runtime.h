#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_RUNTIME_MONO_RUNTIME_INSTALL_HANDLERS_OFFSET UNITYSDK_OFFSET(0x1E031E70)
#define MONO_RUNTIME_INSTALLSIGNALHANDLERS_OFFSET UNITYSDK_OFFSET(0x1E031E80)
#define MONO_RUNTIME_MONO_RUNTIME_CLEANUP_HANDLERS_OFFSET UNITYSDK_OFFSET(0x1E031E90)
#define MONO_RUNTIME_REMOVESIGNALHANDLERS_OFFSET UNITYSDK_OFFSET(0x1E031EA0)
#define MONO_RUNTIME_GETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x1E031EB0)
#define MONO_RUNTIME_GETNATIVESTACKTRACE_OFFSET UNITYSDK_OFFSET(0x1E031ED0)
#define MONO_RUNTIME_SETGCALLOWSYNCHRONOUSMAJOR_OFFSET UNITYSDK_OFFSET(0x1E031EE0)

namespace Mono {
namespace offsets {
struct Runtime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_mono_runtime_install_handlers = 0x1E031E70u;
    static constexpr ::std::uintptr_t kRva_InstallSignalHandlers = 0x1E031E80u;
    static constexpr ::std::uintptr_t kRva_mono_runtime_cleanup_handlers = 0x1E031E90u;
    static constexpr ::std::uintptr_t kRva_RemoveSignalHandlers = 0x1E031EA0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayName = 0x1E031EB0u;
    static constexpr ::std::uintptr_t kRva_GetNativeStackTrace = 0x1E031ED0u;
    static constexpr ::std::uintptr_t kRva_SetGCAllowSynchronousMajor = 0x1E031EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Runtime_TypeDefinitionIndex = 4u;
#pragma pack(push, 1)
class Runtime : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_mono_runtime_install_handlers = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_mono_runtime_install_handlers { static constexpr ::std::uintptr_t rva = 0x1E031E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "mono_runtime_install_handlers"; using Fn = Fn_mono_runtime_install_handlers; };
    static ::System::Void mono_runtime_install_handlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIME_MONO_RUNTIME_INSTALL_HANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIME_MONO_RUNTIME_INSTALL_HANDLERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InstallSignalHandlers = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InstallSignalHandlers { static constexpr ::std::uintptr_t rva = 0x1E031E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstallSignalHandlers"; using Fn = Fn_InstallSignalHandlers; };
    static ::System::Void InstallSignalHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIME_INSTALLSIGNALHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIME_INSTALLSIGNALHANDLERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_mono_runtime_cleanup_handlers = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_mono_runtime_cleanup_handlers { static constexpr ::std::uintptr_t rva = 0x1E031E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "mono_runtime_cleanup_handlers"; using Fn = Fn_mono_runtime_cleanup_handlers; };
    static ::System::Void mono_runtime_cleanup_handlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIME_MONO_RUNTIME_CLEANUP_HANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIME_MONO_RUNTIME_CLEANUP_HANDLERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RemoveSignalHandlers = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RemoveSignalHandlers { static constexpr ::std::uintptr_t rva = 0x1E031EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSignalHandlers"; using Fn = Fn_RemoveSignalHandlers; };
    static ::System::Void RemoveSignalHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIME_REMOVESIGNALHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIME_REMOVESIGNALHANDLERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDisplayName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetDisplayName { static constexpr ::std::uintptr_t rva = 0x1E031EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayName"; using Fn = Fn_GetDisplayName; };
    static ::System::String* GetDisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIME_GETDISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIME_GETDISPLAYNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNativeStackTrace = ::System::String* (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_GetNativeStackTrace { static constexpr ::std::uintptr_t rva = 0x1E031ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNativeStackTrace"; using Fn = Fn_GetNativeStackTrace; };
    static ::System::String* GetNativeStackTrace(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIME_GETNATIVESTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIME_GETNATIVESTACKTRACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGCAllowSynchronousMajor = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGCAllowSynchronousMajor { static constexpr ::std::uintptr_t rva = 0x1E031EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGCAllowSynchronousMajor"; using Fn = Fn_SetGCAllowSynchronousMajor; };
    static ::System::Boolean SetGCAllowSynchronousMajor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIME_SETGCALLOWSYNCHRONOUSMAJOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIME_SETGCALLOWSYNCHRONOUSMAJOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Runtime) == 0x10, "Runtime size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
