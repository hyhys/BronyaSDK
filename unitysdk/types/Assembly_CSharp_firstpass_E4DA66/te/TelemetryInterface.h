#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TELEMETRYINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9EE360)
#define MIHOYO_SDK_TELEMETRYINTERFACE_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9EE370)
#define MIHOYO_SDK_TELEMETRYINTERFACE_INIT_OFFSET UNITYSDK_OFFSET(0xB9EC0B0)
#define MIHOYO_SDK_TELEMETRYINTERFACE_INITCUSTOM_OFFSET UNITYSDK_OFFSET(0xB9EC700)
#define MIHOYO_SDK_TELEMETRYINTERFACE_CHECKINIT_OFFSET UNITYSDK_OFFSET(0xB9EC850)
#define MIHOYO_SDK_TELEMETRYINTERFACE_DESTORY_OFFSET UNITYSDK_OFFSET(0xB9EC930)
#define MIHOYO_SDK_TELEMETRYINTERFACE_SETCONFIG_OFFSET UNITYSDK_OFFSET(0xB9ECA00)
#define MIHOYO_SDK_TELEMETRYINTERFACE_SETCUSTOMCONFIG_OFFSET UNITYSDK_OFFSET(0xB9EC560)
#define MIHOYO_SDK_TELEMETRYINTERFACE_STARTDATAUPLOAD_OFFSET UNITYSDK_OFFSET(0xB9ECDF0)
#define MIHOYO_SDK_TELEMETRYINTERFACE_STOPDATAUPLOAD_OFFSET UNITYSDK_OFFSET(0xB9ECFF0)
#define MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTODATAUPLOAD_OFFSET UNITYSDK_OFFSET(0xB9ED1D0)
#define MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTOCUSTOMDATAUPLOAD_OFFSET UNITYSDK_OFFSET(0xB9ED550)
#define MIHOYO_SDK_TELEMETRYINTERFACE_STARTKIBANA_OFFSET UNITYSDK_OFFSET(0xB9ED850)
#define MIHOYO_SDK_TELEMETRYINTERFACE_STOPKIBANA_OFFSET UNITYSDK_OFFSET(0xB9EDA50)
#define MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTOKIBANA_OFFSET UNITYSDK_OFFSET(0xB9EDC60)
#define MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTOCUSTOMKIBANA_OFFSET UNITYSDK_OFFSET(0xB9EDFE0)
#define MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_INITENV_OFFSET UNITYSDK_OFFSET(0xB9EC4C0)
#define MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_SETCONFIG_OFFSET UNITYSDK_OFFSET(0xB9ECD50)
#define MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_REPORTTOLOGUPLOAD_OFFSET UNITYSDK_OFFSET(0xB9ED480)
#define MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STARTLOGUPLOADSERVICE_OFFSET UNITYSDK_OFFSET(0xB9ECF50)
#define MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STOPLOGUPLOADSERVICE_OFFSET UNITYSDK_OFFSET(0xB9ED130)
#define MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_REPORTTOKIBANA_OFFSET UNITYSDK_OFFSET(0xB9EDF10)
#define MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STARTKIBANASERVICE_OFFSET UNITYSDK_OFFSET(0xB9ED9B0)
#define MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STOPKIBANASERVICE_OFFSET UNITYSDK_OFFSET(0xB9EDBC0)
#define MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_UNINITENV_OFFSET UNITYSDK_OFFSET(0xB9EE2E0)

namespace MiHoYo::SDK {
namespace offsets {
struct TelemetryInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48431u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_kibanaUrl = 0xBBE0u;
    static constexpr ::std::uint32_t kStatic_dataUploadUrl = 0xBBE8u;
    static constexpr ::std::uint32_t kStatic_isInited = 0x4980u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9EE360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9EE370u;
    static constexpr ::std::uintptr_t kRva_Init = 0xB9EC0B0u;
    static constexpr ::std::uintptr_t kRva_InitCustom = 0xB9EC700u;
    static constexpr ::std::uintptr_t kRva_CheckInit = 0xB9EC850u;
    static constexpr ::std::uintptr_t kRva_Destory = 0xB9EC930u;
    static constexpr ::std::uintptr_t kRva_SetConfig = 0xB9ECA00u;
    static constexpr ::std::uintptr_t kRva_SetCustomConfig = 0xB9EC560u;
    static constexpr ::std::uintptr_t kRva_StartDataUpload = 0xB9ECDF0u;
    static constexpr ::std::uintptr_t kRva_StopDataUpload = 0xB9ECFF0u;
    static constexpr ::std::uintptr_t kRva_ReportToDataUpload = 0xB9ED1D0u;
    static constexpr ::std::uintptr_t kRva_ReportToCustomDataUpload = 0xB9ED550u;
    static constexpr ::std::uintptr_t kRva_StartKibana = 0xB9ED850u;
    static constexpr ::std::uintptr_t kRva_StopKibana = 0xB9EDA50u;
    static constexpr ::std::uintptr_t kRva_ReportToKibana = 0xB9EDC60u;
    static constexpr ::std::uintptr_t kRva_ReportToCustomKibana = 0xB9EDFE0u;
    static constexpr ::std::uintptr_t kRva_Telemetry_Native_InitEnv = 0xB9EC4C0u;
    static constexpr ::std::uintptr_t kRva_Telemetry_Native_SetConfig = 0xB9ECD50u;
    static constexpr ::std::uintptr_t kRva_Telemetry_Native_ReportToLogUpload = 0xB9ED480u;
    static constexpr ::std::uintptr_t kRva_Telemetry_Native_StartLogUploadService = 0xB9ECF50u;
    static constexpr ::std::uintptr_t kRva_Telemetry_Native_StopLogUploadService = 0xB9ED130u;
    static constexpr ::std::uintptr_t kRva_Telemetry_Native_ReportToKibana = 0xB9EDF10u;
    static constexpr ::std::uintptr_t kRva_Telemetry_Native_StartKibanaService = 0xB9ED9B0u;
    static constexpr ::std::uintptr_t kRva_Telemetry_Native_StopKibanaService = 0xB9EDBC0u;
    static constexpr ::std::uintptr_t kRva_Telemetry_Native_UnInitEnv = 0xB9EE2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TelemetryInterface_TypeDefinitionIndex = 48431u;
#pragma pack(push, 1)
class TelemetryInterface : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::MiHoYo::SDK::TelemetryInterface__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_kibanaUrl() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TelemetryInterface_TypeDefinitionIndex, 0xBBE0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_dataUploadUrl() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TelemetryInterface_TypeDefinitionIndex, 0xBBE8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isInited() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TelemetryInterface_TypeDefinitionIndex, 0x4980u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9EE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9EE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xB9EC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitCustom = ::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitCustom { static constexpr ::std::uintptr_t rva = 0xB9EC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCustom"; using Fn = Fn_InitCustom; };
    static ::System::Void InitCustom(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_INITCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_INITCUSTOM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckInit = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckInit { static constexpr ::std::uintptr_t rva = 0xB9EC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInit"; using Fn = Fn_CheckInit; };
    static ::System::Boolean CheckInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_CHECKINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_CHECKINIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Destory = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Destory { static constexpr ::std::uintptr_t rva = 0xB9EC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destory"; using Fn = Fn_Destory; };
    static ::System::Void Destory(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_DESTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_DESTORY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetConfig = ::System::Void (*)(::System::Boolean, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfig { static constexpr ::std::uintptr_t rva = 0xB9ECA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfig"; using Fn = Fn_SetConfig; };
    static ::System::Void SetConfig(::System::Boolean a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_SETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_SETCONFIG_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetCustomConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetCustomConfig { static constexpr ::std::uintptr_t rva = 0xB9EC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomConfig"; using Fn = Fn_SetCustomConfig; };
    static ::System::Void SetCustomConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_SETCUSTOMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_SETCUSTOMCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartDataUpload = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StartDataUpload { static constexpr ::std::uintptr_t rva = 0xB9ECDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDataUpload"; using Fn = Fn_StartDataUpload; };
    static ::System::Void StartDataUpload(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_STARTDATAUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_STARTDATAUPLOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopDataUpload = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StopDataUpload { static constexpr ::std::uintptr_t rva = 0xB9ECFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopDataUpload"; using Fn = Fn_StopDataUpload; };
    static ::System::Void StopDataUpload(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_STOPDATAUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_STOPDATAUPLOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReportToDataUpload = ::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportToDataUpload { static constexpr ::std::uintptr_t rva = 0xB9ED1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportToDataUpload"; using Fn = Fn_ReportToDataUpload; };
    static ::System::Void ReportToDataUpload(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTODATAUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTODATAUPLOAD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReportToCustomDataUpload = ::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportToCustomDataUpload { static constexpr ::std::uintptr_t rva = 0xB9ED550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportToCustomDataUpload"; using Fn = Fn_ReportToCustomDataUpload; };
    static ::System::Void ReportToCustomDataUpload(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTOCUSTOMDATAUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTOCUSTOMDATAUPLOAD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_StartKibana = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StartKibana { static constexpr ::std::uintptr_t rva = 0xB9ED850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartKibana"; using Fn = Fn_StartKibana; };
    static ::System::Void StartKibana(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_STARTKIBANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_STARTKIBANA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopKibana = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StopKibana { static constexpr ::std::uintptr_t rva = 0xB9EDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopKibana"; using Fn = Fn_StopKibana; };
    static ::System::Void StopKibana(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_STOPKIBANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_STOPKIBANA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReportToKibana = ::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportToKibana { static constexpr ::std::uintptr_t rva = 0xB9EDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportToKibana"; using Fn = Fn_ReportToKibana; };
    static ::System::Void ReportToKibana(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTOKIBANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTOKIBANA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReportToCustomKibana = ::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportToCustomKibana { static constexpr ::std::uintptr_t rva = 0xB9EDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportToCustomKibana"; using Fn = Fn_ReportToCustomKibana; };
    static ::System::Void ReportToCustomKibana(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTOCUSTOMKIBANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_REPORTTOCUSTOMKIBANA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Telemetry_Native_InitEnv = ::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Telemetry_Native_InitEnv { static constexpr ::std::uintptr_t rva = 0xB9EC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Telemetry_Native_InitEnv"; using Fn = Fn_Telemetry_Native_InitEnv; };
    static ::System::Void Telemetry_Native_InitEnv(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_INITENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_INITENV_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Telemetry_Native_SetConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Telemetry_Native_SetConfig { static constexpr ::std::uintptr_t rva = 0xB9ECD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Telemetry_Native_SetConfig"; using Fn = Fn_Telemetry_Native_SetConfig; };
    static ::System::Void Telemetry_Native_SetConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_SETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_SETCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Telemetry_Native_ReportToLogUpload = ::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Telemetry_Native_ReportToLogUpload { static constexpr ::std::uintptr_t rva = 0xB9ED480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Telemetry_Native_ReportToLogUpload"; using Fn = Fn_Telemetry_Native_ReportToLogUpload; };
    static ::System::Void Telemetry_Native_ReportToLogUpload(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_REPORTTOLOGUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_REPORTTOLOGUPLOAD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Telemetry_Native_StartLogUploadService = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Telemetry_Native_StartLogUploadService { static constexpr ::std::uintptr_t rva = 0xB9ECF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Telemetry_Native_StartLogUploadService"; using Fn = Fn_Telemetry_Native_StartLogUploadService; };
    static ::System::Void Telemetry_Native_StartLogUploadService(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STARTLOGUPLOADSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STARTLOGUPLOADSERVICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Telemetry_Native_StopLogUploadService = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Telemetry_Native_StopLogUploadService { static constexpr ::std::uintptr_t rva = 0xB9ED130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Telemetry_Native_StopLogUploadService"; using Fn = Fn_Telemetry_Native_StopLogUploadService; };
    static ::System::Void Telemetry_Native_StopLogUploadService(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STOPLOGUPLOADSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STOPLOGUPLOADSERVICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Telemetry_Native_ReportToKibana = ::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Telemetry_Native_ReportToKibana { static constexpr ::std::uintptr_t rva = 0xB9EDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Telemetry_Native_ReportToKibana"; using Fn = Fn_Telemetry_Native_ReportToKibana; };
    static ::System::Void Telemetry_Native_ReportToKibana(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_REPORTTOKIBANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_REPORTTOKIBANA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Telemetry_Native_StartKibanaService = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Telemetry_Native_StartKibanaService { static constexpr ::std::uintptr_t rva = 0xB9ED9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Telemetry_Native_StartKibanaService"; using Fn = Fn_Telemetry_Native_StartKibanaService; };
    static ::System::Void Telemetry_Native_StartKibanaService(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STARTKIBANASERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STARTKIBANASERVICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Telemetry_Native_StopKibanaService = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Telemetry_Native_StopKibanaService { static constexpr ::std::uintptr_t rva = 0xB9EDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Telemetry_Native_StopKibanaService"; using Fn = Fn_Telemetry_Native_StopKibanaService; };
    static ::System::Void Telemetry_Native_StopKibanaService(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STOPKIBANASERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_STOPKIBANASERVICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Telemetry_Native_UnInitEnv = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Telemetry_Native_UnInitEnv { static constexpr ::std::uintptr_t rva = 0xB9EE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Telemetry_Native_UnInitEnv"; using Fn = Fn_Telemetry_Native_UnInitEnv; };
    static ::System::Void Telemetry_Native_UnInitEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_UNINITENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_TELEMETRY_NATIVE_UNINITENV_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TelemetryInterface) == 0x10, "TelemetryInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
