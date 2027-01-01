#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_HTTPSERVERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCF4760)
#define MIHOYO_SDK_WIN_HTTPSERVERMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCF4770)
#define MIHOYO_SDK_WIN_HTTPSERVERMANAGER_SETHTTPSERVERENABLE_OFFSET UNITYSDK_OFFSET(0x1DCF3FC0)
#define MIHOYO_SDK_WIN_HTTPSERVERMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DCF3FF0)
#define MIHOYO_SDK_WIN_HTTPSERVERMANAGER_START_OFFSET UNITYSDK_OFFSET(0x1DCF4280)
#define MIHOYO_SDK_WIN_HTTPSERVERMANAGER_STOP_OFFSET UNITYSDK_OFFSET(0x1DCF44A0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct HTTPServerManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1E4D0u;
    static constexpr ::std::uint32_t kStatic_server = 0x1E4D8u;
    static constexpr ::std::uint32_t kStatic_isUsingHttpServer = 0x7840u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCF4760u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DCF4770u;
    static constexpr ::std::uintptr_t kRva_SetHttpServerEnable = 0x1DCF3FC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DCF3FF0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DCF4280u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1DCF44A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HTTPServerManager_TypeDefinitionIndex = 9557u;
#pragma pack(push, 1)
class HTTPServerManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::HTTPServerManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::HTTPServerManager**>(::Il2CppClass::GetStaticFieldFromIndex(HTTPServerManager_TypeDefinitionIndex, 0x1E4D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::MiHoYoSDKHTTPServer** StaticGet_server() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::MiHoYoSDKHTTPServer**>(::Il2CppClass::GetStaticFieldFromIndex(HTTPServerManager_TypeDefinitionIndex, 0x1E4D8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isUsingHttpServer() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HTTPServerManager_TypeDefinitionIndex, 0x7840u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCF4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_HTTPSERVERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_HTTPSERVERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DCF4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_HTTPSERVERMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_HTTPSERVERMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetHttpServerEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHttpServerEnable { static constexpr ::std::uintptr_t rva = 0x1DCF3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHttpServerEnable"; using Fn = Fn_SetHttpServerEnable; };
    ::System::Void SetHttpServerEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_HTTPSERVERMANAGER_SETHTTPSERVERENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_HTTPSERVERMANAGER_SETHTTPSERVERENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DCF3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_HTTPSERVERMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_HTTPSERVERMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DCF4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_HTTPSERVERMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_HTTPSERVERMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1DCF44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_HTTPSERVERMANAGER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_HTTPSERVERMANAGER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HTTPServerManager) == 0x10, "HTTPServerManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
