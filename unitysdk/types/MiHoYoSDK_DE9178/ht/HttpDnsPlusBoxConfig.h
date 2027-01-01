#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE3EA30)
#define MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_ISENABLE_OFFSET UNITYSDK_OFFSET(0x1DE3EEE0)
#define MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_ISIPREPORTENABLE_OFFSET UNITYSDK_OFFSET(0x1DE3EFD0)
#define MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_GETAREA_OFFSET UNITYSDK_OFFSET(0x1DE3EF10)

namespace MiHoYo::SDK {
namespace offsets {
struct HttpDnsPlusBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7971u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x10u;
    static constexpr ::std::size_t kField_cache_expire_time = 0x14u;
    static constexpr ::std::size_t kField_ip_report_enable = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE3EA30u;
    static constexpr ::std::uintptr_t kRva_IsEnable = 0x1DE3EEE0u;
    static constexpr ::std::uintptr_t kRva_IsIpReportEnable = 0x1DE3EFD0u;
    static constexpr ::std::uintptr_t kRva_GetArea = 0x1DE3EF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpDnsPlusBoxConfig_TypeDefinitionIndex = 7971u;
#pragma pack(push, 1)
class HttpDnsPlusBoxConfig : public ::Il2CppObject {
public:
    ::System::Int32 enable; // 0x10
    ::System::Int32 cache_expire_time; // 0x14
    ::System::Int32 ip_report_enable; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE3EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnable { static constexpr ::std::uintptr_t rva = 0x1DE3EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnable"; using Fn = Fn_IsEnable; };
    ::System::Boolean IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsIpReportEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsIpReportEnable { static constexpr ::std::uintptr_t rva = 0x1DE3EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIpReportEnable"; using Fn = Fn_IsIpReportEnable; };
    ::System::Boolean IsIpReportEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_ISIPREPORTENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_ISIPREPORTENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetArea = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetArea { static constexpr ::std::uintptr_t rva = 0x1DE3EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArea"; using Fn = Fn_GetArea; };
    ::System::String* GetArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_GETAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNSPLUSBOXCONFIG_GETAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpDnsPlusBoxConfig) == 0x20, "HttpDnsPlusBoxConfig size mismatch");
static_assert(offsetof(HttpDnsPlusBoxConfig, enable) == 0x10, "HttpDnsPlusBoxConfig.enable offset mismatch");
static_assert(offsetof(HttpDnsPlusBoxConfig, cache_expire_time) == 0x14, "HttpDnsPlusBoxConfig.cache_expire_time offset mismatch");
static_assert(offsetof(HttpDnsPlusBoxConfig, ip_report_enable) == 0x18, "HttpDnsPlusBoxConfig.ip_report_enable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
