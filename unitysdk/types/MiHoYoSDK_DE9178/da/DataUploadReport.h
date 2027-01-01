#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DATAUPLOADREPORT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE05640)
#define MIHOYO_SDK_DATAUPLOADREPORT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE05650)
#define MIHOYO_SDK_DATAUPLOADREPORT_CHECKTELEMETRYENABLE_OFFSET UNITYSDK_OFFSET(0x1DE04FB0)
#define MIHOYO_SDK_DATAUPLOADREPORT_REPORT_OFFSET UNITYSDK_OFFSET(0x1DE05070)
#define MIHOYO_SDK_DATAUPLOADREPORT_TELEMETRYSTART_OFFSET UNITYSDK_OFFSET(0x1DE051D0)
#define MIHOYO_SDK_DATAUPLOADREPORT_TELEMETRYSTOP_OFFSET UNITYSDK_OFFSET(0x1DE054B0)

namespace MiHoYo::SDK {
namespace offsets {
struct DataUploadReport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8025u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0xE8B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE05640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE05650u;
    static constexpr ::std::uintptr_t kRva_CheckTelemetryEnable = 0x1DE04FB0u;
    static constexpr ::std::uintptr_t kRva_Report = 0x1DE05070u;
    static constexpr ::std::uintptr_t kRva_TelemetryStart = 0x1DE051D0u;
    static constexpr ::std::uintptr_t kRva_TelemetryStop = 0x1DE054B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DataUploadReport_TypeDefinitionIndex = 8025u;
#pragma pack(push, 1)
class DataUploadReport : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::DataUploadReport** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::DataUploadReport**>(::Il2CppClass::GetStaticFieldFromIndex(DataUploadReport_TypeDefinitionIndex, 0xE8B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE05640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATAUPLOADREPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATAUPLOADREPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE05650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATAUPLOADREPORT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATAUPLOADREPORT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckTelemetryEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckTelemetryEnable { static constexpr ::std::uintptr_t rva = 0x1DE04FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTelemetryEnable"; using Fn = Fn_CheckTelemetryEnable; };
    ::System::Boolean CheckTelemetryEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATAUPLOADREPORT_CHECKTELEMETRYENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATAUPLOADREPORT_CHECKTELEMETRYENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Report = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Report { static constexpr ::std::uintptr_t rva = 0x1DE05070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report; };
    ::System::Void Report(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATAUPLOADREPORT_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATAUPLOADREPORT_REPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TelemetryStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TelemetryStart { static constexpr ::std::uintptr_t rva = 0x1DE051D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TelemetryStart"; using Fn = Fn_TelemetryStart; };
    ::System::Void TelemetryStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATAUPLOADREPORT_TELEMETRYSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATAUPLOADREPORT_TELEMETRYSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TelemetryStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TelemetryStop { static constexpr ::std::uintptr_t rva = 0x1DE054B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TelemetryStop"; using Fn = Fn_TelemetryStop; };
    ::System::Void TelemetryStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATAUPLOADREPORT_TELEMETRYSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATAUPLOADREPORT_TELEMETRYSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DataUploadReport) == 0x10, "DataUploadReport size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
