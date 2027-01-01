#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriFsWebInstaller__ModuleConfig.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriFsWebInstaller__StatusInfo.h"

#define CRIWARE_CRIFSWEBINSTALLER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E572B0)
#define CRIWARE_CRIFSWEBINSTALLER_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E57AE0)
#define CRIWARE_CRIFSWEBINSTALLER_SET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E57AF0)
#define CRIWARE_CRIFSWEBINSTALLER_GET_ISCRCENABLED_OFFSET UNITYSDK_OFFSET(0x17E57B00)
#define CRIWARE_CRIFSWEBINSTALLER_SET_ISCRCENABLED_OFFSET UNITYSDK_OFFSET(0x17E57B10)
#define CRIWARE_CRIFSWEBINSTALLER_GET_DEFAULTMODULECONFIG_OFFSET UNITYSDK_OFFSET(0x17E57B20)
#define CRIWARE_CRIFSWEBINSTALLER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E57BF0)
#define CRIWARE_CRIFSWEBINSTALLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E57990)
#define CRIWARE_CRIFSWEBINSTALLER_COPY_OFFSET UNITYSDK_OFFSET(0x17E573D0)
#define CRIWARE_CRIFSWEBINSTALLER_STOP_OFFSET UNITYSDK_OFFSET(0x17E57220)
#define CRIWARE_CRIFSWEBINSTALLER_GETSTATUSINFO_OFFSET UNITYSDK_OFFSET(0x17E57820)
#define CRIWARE_CRIFSWEBINSTALLER_GETCRC32_OFFSET UNITYSDK_OFFSET(0x17E57900)
#define CRIWARE_CRIFSWEBINSTALLER_INITIALIZEMODULE_OFFSET UNITYSDK_OFFSET(0x17E581A0)
#define CRIWARE_CRIFSWEBINSTALLER_GETCRIFSWEBINSTALLERCURLEXPANSIONCLASS_OFFSET UNITYSDK_OFFSET(0x17E58590)
#define CRIWARE_CRIFSWEBINSTALLER_FINALIZEMODULE_OFFSET UNITYSDK_OFFSET(0x17E586D0)
#define CRIWARE_CRIFSWEBINSTALLER_EXECUTEMAIN_OFFSET UNITYSDK_OFFSET(0x17E55A90)
#define CRIWARE_CRIFSWEBINSTALLER_SETREQUESTHEADER_OFFSET UNITYSDK_OFFSET(0x17E58960)
#define CRIWARE_CRIFSWEBINSTALLER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E57C60)
#define CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E585F0)
#define CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E58860)
#define CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_EXECUTEMAIN_OFFSET UNITYSDK_OFFSET(0x17E588E0)
#define CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_CREATE_OFFSET UNITYSDK_OFFSET(0x17E57B70)
#define CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E58AE0)
#define CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_COPY_OFFSET UNITYSDK_OFFSET(0x17E57F40)
#define CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_STOP_OFFSET UNITYSDK_OFFSET(0x17E58000)
#define CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_GETSTATUSINFO_OFFSET UNITYSDK_OFFSET(0x17E58080)
#define CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_GETCRC32_OFFSET UNITYSDK_OFFSET(0x17E58110)
#define CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_SETREQUESTHEADER_OFFSET UNITYSDK_OFFSET(0x17E58A20)

namespace CriWare {
namespace offsets {
struct CriFsWebInstaller_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41752u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x20u;
    static constexpr ::std::uint32_t kStatic__isCrcEnabled_k_u_BackingField = 0x8A70u;
    static constexpr ::std::uint32_t kStatic__isInitialized_k_u_BackingField = 0x8A71u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E572B0u;
    static constexpr ::std::uintptr_t kRva_get_isInitialized = 0x17E57AE0u;
    static constexpr ::std::uintptr_t kRva_set_isInitialized = 0x17E57AF0u;
    static constexpr ::std::uintptr_t kRva_get_isCrcEnabled = 0x17E57B00u;
    static constexpr ::std::uintptr_t kRva_set_isCrcEnabled = 0x17E57B10u;
    static constexpr ::std::uintptr_t kRva_get_defaultModuleConfig = 0x17E57B20u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E57BF0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E57990u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Copy = 0x17E573D0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E57220u;
    static constexpr ::std::uintptr_t kRva_GetStatusInfo = 0x17E57820u;
    static constexpr ::std::uintptr_t kRva_GetCRC32 = 0x17E57900u;
    static constexpr ::std::uintptr_t kRva_InitializeModule = 0x17E581A0u;
    static constexpr ::std::uintptr_t kRva_GetCriFsWebInstallerCurlExpansionClass = 0x17E58590u;
    static constexpr ::std::uintptr_t kRva_FinalizeModule = 0x17E586D0u;
    static constexpr ::std::uintptr_t kRva_ExecuteMain = 0x17E55A90u;
    static constexpr ::std::uintptr_t kRva_SetRequestHeader = 0x17E58960u;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E57C60u;
    static constexpr ::std::uintptr_t kRva_criFsWebInstaller_Initialize = 0x17E585F0u;
    static constexpr ::std::uintptr_t kRva_criFsWebInstaller_Finalize = 0x17E58860u;
    static constexpr ::std::uintptr_t kRva_criFsWebInstaller_ExecuteMain = 0x17E588E0u;
    static constexpr ::std::uintptr_t kRva_criFsWebInstaller_Create = 0x17E57B70u;
    static constexpr ::std::uintptr_t kRva_criFsWebInstaller_Destroy = 0x17E58AE0u;
    static constexpr ::std::uintptr_t kRva_criFsWebInstaller_Copy = 0x17E57F40u;
    static constexpr ::std::uintptr_t kRva_criFsWebInstaller_Stop = 0x17E58000u;
    static constexpr ::std::uintptr_t kRva_criFsWebInstaller_GetStatusInfo = 0x17E58080u;
    static constexpr ::std::uintptr_t kRva_criFsWebInstaller_GetCRC32 = 0x17E58110u;
    static constexpr ::std::uintptr_t kRva_criFsWebInstaller_SetRequestHeader = 0x17E58A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsWebInstaller_TypeDefinitionIndex = 41752u;
#pragma pack(push, 1)
class CriFsWebInstaller : public ::CriWare::CriDisposable {
public:
    using Status = ::CriWare::CriFsWebInstaller__Status;
    using Error = ::CriWare::CriFsWebInstaller__Error;
    using StatusInfo = ::CriWare::CriFsWebInstaller__StatusInfo;
    using ModuleConfig = ::CriWare::CriFsWebInstaller__ModuleConfig;
    using ModulePlatformConfig = ::CriWare::CriFsWebInstaller__ModulePlatformConfig;
    ::System::IntPtr handle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet__isCrcEnabled_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CriFsWebInstaller_TypeDefinitionIndex, 0x8A70u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__isInitialized_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CriFsWebInstaller_TypeDefinitionIndex, 0x8A71u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E572B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isInitialized = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isInitialized { static constexpr ::std::uintptr_t rva = 0x17E57AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isInitialized"; using Fn = Fn_get_isInitialized; };
    static ::System::Boolean get_isInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_isInitialized = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isInitialized { static constexpr ::std::uintptr_t rva = 0x17E57AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isInitialized"; using Fn = Fn_set_isInitialized; };
    static ::System::Void set_isInitialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_SET_ISINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_SET_ISINITIALIZED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_isCrcEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isCrcEnabled { static constexpr ::std::uintptr_t rva = 0x17E57B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isCrcEnabled"; using Fn = Fn_get_isCrcEnabled; };
    static ::System::Boolean get_isCrcEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_GET_ISCRCENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_GET_ISCRCENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_isCrcEnabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isCrcEnabled { static constexpr ::std::uintptr_t rva = 0x17E57B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isCrcEnabled"; using Fn = Fn_set_isCrcEnabled; };
    static ::System::Void set_isCrcEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_SET_ISCRCENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_SET_ISCRCENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_defaultModuleConfig = ::CriWare::CriFsWebInstaller__ModuleConfig (*)(const ::MethodInfo*);
    struct Hook_get_defaultModuleConfig { static constexpr ::std::uintptr_t rva = 0x17E57B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultModuleConfig"; using Fn = Fn_get_defaultModuleConfig; };
    static ::CriWare::CriFsWebInstaller__ModuleConfig get_defaultModuleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_GET_DEFAULTMODULECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsWebInstaller__ModuleConfig (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_GET_DEFAULTMODULECONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E57BF0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E57990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Copy = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x17E573D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::System::Void Copy(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_COPY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E57220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatusInfo = ::CriWare::CriFsWebInstaller__StatusInfo (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatusInfo { static constexpr ::std::uintptr_t rva = 0x17E57820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusInfo"; using Fn = Fn_GetStatusInfo; };
    ::CriWare::CriFsWebInstaller__StatusInfo GetStatusInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_GETSTATUSINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsWebInstaller__StatusInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_GETSTATUSINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCRC32 = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetCRC32 { static constexpr ::std::uintptr_t rva = 0x17E57900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCRC32"; using Fn = Fn_GetCRC32; };
    ::System::Boolean GetCRC32(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_GETCRC32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_GETCRC32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeModule = ::System::Void (*)(::CriWare::CriFsWebInstaller__ModuleConfig, const ::MethodInfo*);
    struct Hook_InitializeModule { static constexpr ::std::uintptr_t rva = 0x17E581A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeModule"; using Fn = Fn_InitializeModule; };
    static ::System::Void InitializeModule(::CriWare::CriFsWebInstaller__ModuleConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_INITIALIZEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriFsWebInstaller__ModuleConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_INITIALIZEMODULE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCriFsWebInstallerCurlExpansionClass = ::System::Type* (*)(const ::MethodInfo*);
    struct Hook_GetCriFsWebInstallerCurlExpansionClass { static constexpr ::std::uintptr_t rva = 0x17E58590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCriFsWebInstallerCurlExpansionClass"; using Fn = Fn_GetCriFsWebInstallerCurlExpansionClass; };
    static ::System::Type* GetCriFsWebInstallerCurlExpansionClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_GETCRIFSWEBINSTALLERCURLEXPANSIONCLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_GETCRIFSWEBINSTALLERCURLEXPANSIONCLASS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FinalizeModule = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FinalizeModule { static constexpr ::std::uintptr_t rva = 0x17E586D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinalizeModule"; using Fn = Fn_FinalizeModule; };
    static ::System::Void FinalizeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_FINALIZEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_FINALIZEMODULE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ExecuteMain = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ExecuteMain { static constexpr ::std::uintptr_t rva = 0x17E55A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteMain"; using Fn = Fn_ExecuteMain; };
    static ::System::Void ExecuteMain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_EXECUTEMAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_EXECUTEMAIN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetRequestHeader = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetRequestHeader { static constexpr ::std::uintptr_t rva = 0x17E58960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRequestHeader"; using Fn = Fn_SetRequestHeader; };
    static ::System::Boolean SetRequestHeader(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_SETREQUESTHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_SETREQUESTHEADER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E57C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_criFsWebInstaller_Initialize = ::System::Int32 (*)(::CriWare::CriFsWebInstaller__ModuleConfig*, const ::MethodInfo*);
    struct Hook_criFsWebInstaller_Initialize { static constexpr ::std::uintptr_t rva = 0x17E585F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsWebInstaller_Initialize"; using Fn = Fn_criFsWebInstaller_Initialize; };
    static ::System::Int32 criFsWebInstaller_Initialize(::CriWare::CriFsWebInstaller__ModuleConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::CriWare::CriFsWebInstaller__ModuleConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_INITIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsWebInstaller_Finalize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criFsWebInstaller_Finalize { static constexpr ::std::uintptr_t rva = 0x17E58860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsWebInstaller_Finalize"; using Fn = Fn_criFsWebInstaller_Finalize; };
    static ::System::Int32 criFsWebInstaller_Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_FINALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_FINALIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criFsWebInstaller_ExecuteMain = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criFsWebInstaller_ExecuteMain { static constexpr ::std::uintptr_t rva = 0x17E588E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsWebInstaller_ExecuteMain"; using Fn = Fn_criFsWebInstaller_ExecuteMain; };
    static ::System::Int32 criFsWebInstaller_ExecuteMain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_EXECUTEMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_EXECUTEMAIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criFsWebInstaller_Create = ::System::Int32 (*)(::System::IntPtr*, const ::MethodInfo*);
    struct Hook_criFsWebInstaller_Create { static constexpr ::std::uintptr_t rva = 0x17E57B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsWebInstaller_Create"; using Fn = Fn_criFsWebInstaller_Create; };
    static ::System::Int32 criFsWebInstaller_Create(::System::IntPtr* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsWebInstaller_Destroy = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criFsWebInstaller_Destroy { static constexpr ::std::uintptr_t rva = 0x17E58AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsWebInstaller_Destroy"; using Fn = Fn_criFsWebInstaller_Destroy; };
    static ::System::Int32 criFsWebInstaller_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_DESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_DESTROY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsWebInstaller_Copy = ::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_criFsWebInstaller_Copy { static constexpr ::std::uintptr_t rva = 0x17E57F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsWebInstaller_Copy"; using Fn = Fn_criFsWebInstaller_Copy; };
    static ::System::Int32 criFsWebInstaller_Copy(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_COPY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_COPY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFsWebInstaller_Stop = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criFsWebInstaller_Stop { static constexpr ::std::uintptr_t rva = 0x17E58000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsWebInstaller_Stop"; using Fn = Fn_criFsWebInstaller_Stop; };
    static ::System::Int32 criFsWebInstaller_Stop(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_STOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_STOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsWebInstaller_GetStatusInfo = ::System::Int32 (*)(::System::IntPtr, ::CriWare::CriFsWebInstaller__StatusInfo*, const ::MethodInfo*);
    struct Hook_criFsWebInstaller_GetStatusInfo { static constexpr ::std::uintptr_t rva = 0x17E58080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsWebInstaller_GetStatusInfo"; using Fn = Fn_criFsWebInstaller_GetStatusInfo; };
    static ::System::Int32 criFsWebInstaller_GetStatusInfo(::System::IntPtr a1, ::CriWare::CriFsWebInstaller__StatusInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_GETSTATUSINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::CriWare::CriFsWebInstaller__StatusInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_GETSTATUSINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criFsWebInstaller_GetCRC32 = ::System::Int32 (*)(::System::IntPtr, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_criFsWebInstaller_GetCRC32 { static constexpr ::std::uintptr_t rva = 0x17E58110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsWebInstaller_GetCRC32"; using Fn = Fn_criFsWebInstaller_GetCRC32; };
    static ::System::Int32 criFsWebInstaller_GetCRC32(::System::IntPtr a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_GETCRC32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_GETCRC32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criFsWebInstaller_SetRequestHeader = ::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_criFsWebInstaller_SetRequestHeader { static constexpr ::std::uintptr_t rva = 0x17E58A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsWebInstaller_SetRequestHeader"; using Fn = Fn_criFsWebInstaller_SetRequestHeader; };
    static ::System::Int32 criFsWebInstaller_SetRequestHeader(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_SETREQUESTHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLER_CRIFSWEBINSTALLER_SETREQUESTHEADER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsWebInstaller) == 0x28, "CriFsWebInstaller size mismatch");
static_assert(offsetof(CriFsWebInstaller, handle) == 0x20, "CriFsWebInstaller.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
