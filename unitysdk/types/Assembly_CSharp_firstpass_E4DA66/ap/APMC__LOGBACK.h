#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_APMC_LOGBACK_CONFIG_OFFSET UNITYSDK_OFFSET(0xB8E7710)
#define MIHOYO_SDK_APMC_LOGBACK_WRITE_OFFSET UNITYSDK_OFFSET(0xB8E7E60)
#define MIHOYO_SDK_APMC_LOGBACK_FLUSH_OFFSET UNITYSDK_OFFSET(0xB8E8210)
#define MIHOYO_SDK_APMC_LOGBACK_UPLOAD_OFFSET UNITYSDK_OFFSET(0xB8E83B0)
#define MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_LOGPLUGINSETUPLOADSEPERATECONFIG_OFFSET UNITYSDK_OFFSET(0xB8E7DE0)
#define MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_WRITE_OFFSET UNITYSDK_OFFSET(0xB8E7F80)
#define MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_FLUSH_OFFSET UNITYSDK_OFFSET(0xB8E8330)
#define MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_DISABLECALLBACK_OFFSET UNITYSDK_OFFSET(0xB8E7D60)
#define MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_UPLOAD_OFFSET UNITYSDK_OFFSET(0xB8E8500)

namespace MiHoYo::SDK {
namespace offsets {
struct APMC__LOGBACK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48356u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Config = 0xB8E7710u;
    static constexpr ::std::uintptr_t kRva_Write = 0xB8E7E60u;
    static constexpr ::std::uintptr_t kRva_Flush = 0xB8E8210u;
    static constexpr ::std::uintptr_t kRva_Upload = 0xB8E83B0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_LogPluginSetUploadSeperateConfig = 0xB8E7DE0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_Write = 0xB8E7F80u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_Flush = 0xB8E8330u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_DisableCallback = 0xB8E7D60u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_Upload = 0xB8E8500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMC__LOGBACK_TypeDefinitionIndex = 48356u;
#pragma pack(push, 1)
class APMC__LOGBACK : public ::Il2CppObject {
public:
    using LogUploadStart = ::MiHoYo::SDK::APMC__LOGBACK__LogUploadStart;
    using LogUploadProgress = ::MiHoYo::SDK::APMC__LOGBACK__LogUploadProgress;
    using LogUploaded = ::MiHoYo::SDK::APMC__LOGBACK__LogUploaded;
    using LogAttachmentUploaded = ::MiHoYo::SDK::APMC__LOGBACK__LogAttachmentUploaded;
    using LogAttachmentFileMapping = ::MiHoYo::SDK::APMC__LOGBACK__LogAttachmentFileMapping;
    using LogProactiveUploadConfig = ::MiHoYo::SDK::APMC__LOGBACK__LogProactiveUploadConfig;
    using LogRetrieveConfig = ::MiHoYo::SDK::APMC__LOGBACK__LogRetrieveConfig;
    using LogNativeProactiveUploadConfig = ::MiHoYo::SDK::APMC__LOGBACK__LogNativeProactiveUploadConfig;
    using LogNativeRetrieveConfig = ::MiHoYo::SDK::APMC__LOGBACK__LogNativeRetrieveConfig;
    using LogInfo = ::MiHoYo::SDK::APMC__LOGBACK__LogInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Config = ::System::Void (*)(::MiHoYo::SDK::APMC__LOGBACK__LogProactiveUploadConfig*, ::MiHoYo::SDK::APMC__LOGBACK__LogRetrieveConfig*, const ::MethodInfo*);
    struct Hook_Config { static constexpr ::std::uintptr_t rva = 0xB8E7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Config"; using Fn = Fn_Config; };
    static ::System::Void Config(::MiHoYo::SDK::APMC__LOGBACK__LogProactiveUploadConfig* a1, ::MiHoYo::SDK::APMC__LOGBACK__LogRetrieveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_LOGBACK_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::APMC__LOGBACK__LogProactiveUploadConfig*, ::MiHoYo::SDK::APMC__LOGBACK__LogRetrieveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_LOGBACK_CONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Write = ::System::Int32 (*)(::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0xB8E7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    static ::System::Int32 Write(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_LOGBACK_WRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_LOGBACK_WRITE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xB8E8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    static ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_LOGBACK_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_LOGBACK_FLUSH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Upload = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Upload { static constexpr ::std::uintptr_t rva = 0xB8E83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Upload"; using Fn = Fn_Upload; };
    static ::System::Void Upload(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_LOGBACK_UPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_LOGBACK_UPLOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_LogPluginSetUploadSeperateConfig = ::System::Void (*)(::MiHoYo::SDK::APMC__LOGBACK__LogNativeProactiveUploadConfig*, ::MiHoYo::SDK::APMC__LOGBACK__LogNativeRetrieveConfig*, const ::MethodInfo*);
    struct Hook_Astrolabe_LogPluginSetUploadSeperateConfig { static constexpr ::std::uintptr_t rva = 0xB8E7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_LogPluginSetUploadSeperateConfig"; using Fn = Fn_Astrolabe_LogPluginSetUploadSeperateConfig; };
    static ::System::Void Astrolabe_LogPluginSetUploadSeperateConfig(::MiHoYo::SDK::APMC__LOGBACK__LogNativeProactiveUploadConfig* a1, ::MiHoYo::SDK::APMC__LOGBACK__LogNativeRetrieveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_LOGPLUGINSETUPLOADSEPERATECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::APMC__LOGBACK__LogNativeProactiveUploadConfig*, ::MiHoYo::SDK::APMC__LOGBACK__LogNativeRetrieveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_LOGPLUGINSETUPLOADSEPERATECONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Astrolabe_Native_Write = ::System::Int32 (*)(::MiHoYo::SDK::APMC__LOGBACK__LogInfo*, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_Write { static constexpr ::std::uintptr_t rva = 0xB8E7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_Write"; using Fn = Fn_Astrolabe_Native_Write; };
    static ::System::Int32 Astrolabe_Native_Write(::MiHoYo::SDK::APMC__LOGBACK__LogInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_WRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::MiHoYo::SDK::APMC__LOGBACK__LogInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_WRITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_Native_Flush = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Astrolabe_Native_Flush { static constexpr ::std::uintptr_t rva = 0xB8E8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_Flush"; using Fn = Fn_Astrolabe_Native_Flush; };
    static ::System::Void Astrolabe_Native_Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_FLUSH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Astrolabe_Native_DisableCallback = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Astrolabe_Native_DisableCallback { static constexpr ::std::uintptr_t rva = 0xB8E7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_DisableCallback"; using Fn = Fn_Astrolabe_Native_DisableCallback; };
    static ::System::Void Astrolabe_Native_DisableCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_DISABLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_DISABLECALLBACK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Astrolabe_Native_Upload = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_Upload { static constexpr ::std::uintptr_t rva = 0xB8E8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_Upload"; using Fn = Fn_Astrolabe_Native_Upload; };
    static ::System::Void Astrolabe_Native_Upload(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_UPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_LOGBACK_ASTROLABE_NATIVE_UPLOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMC__LOGBACK) == 0x10, "APMC__LOGBACK size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
