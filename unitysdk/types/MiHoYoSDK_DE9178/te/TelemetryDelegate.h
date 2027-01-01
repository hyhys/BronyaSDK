#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TELEMETRYDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB3AE0)

namespace MiHoYo::SDK {
namespace offsets {
struct TelemetryDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7754u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ReportToDataUpload = 0x47770u;
    static constexpr ::std::uint32_t kStatic_StartDataUpload = 0x47778u;
    static constexpr ::std::uint32_t kStatic_Init = 0x47780u;
    static constexpr ::std::uint32_t kStatic_StopKibana = 0x47788u;
    static constexpr ::std::uint32_t kStatic_SetConfig = 0x47790u;
    static constexpr ::std::uint32_t kStatic_StopDataUpload = 0x47798u;
    static constexpr ::std::uint32_t kStatic_StartKibana = 0x477A0u;
    static constexpr ::std::uint32_t kStatic_ReportToKibana = 0x477A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB3AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TelemetryDelegate_TypeDefinitionIndex = 7754u;
#pragma pack(push, 1)
class TelemetryDelegate : public ::Il2CppObject {
public:
    using InitDelegate = ::MiHoYo::SDK::TelemetryDelegate__InitDelegate;
    using SetConfigDelegate = ::MiHoYo::SDK::TelemetryDelegate__SetConfigDelegate;
    using StartDataUploadDelegate = ::MiHoYo::SDK::TelemetryDelegate__StartDataUploadDelegate;
    using StopDataUploadDelegate = ::MiHoYo::SDK::TelemetryDelegate__StopDataUploadDelegate;
    using ReportToDataUploadDelegate = ::MiHoYo::SDK::TelemetryDelegate__ReportToDataUploadDelegate;
    using StartKibanaDelegate = ::MiHoYo::SDK::TelemetryDelegate__StartKibanaDelegate;
    using StopKibanaDelegate = ::MiHoYo::SDK::TelemetryDelegate__StopKibanaDelegate;
    using ReportToKibanaDelegate = ::MiHoYo::SDK::TelemetryDelegate__ReportToKibanaDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__ReportToDataUploadDelegate** StaticGet_ReportToDataUpload() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__ReportToDataUploadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(TelemetryDelegate_TypeDefinitionIndex, 0x47770u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__StartDataUploadDelegate** StaticGet_StartDataUpload() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__StartDataUploadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(TelemetryDelegate_TypeDefinitionIndex, 0x47778u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__InitDelegate** StaticGet_Init() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__InitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(TelemetryDelegate_TypeDefinitionIndex, 0x47780u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__StopKibanaDelegate** StaticGet_StopKibana() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__StopKibanaDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(TelemetryDelegate_TypeDefinitionIndex, 0x47788u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__SetConfigDelegate** StaticGet_SetConfig() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__SetConfigDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(TelemetryDelegate_TypeDefinitionIndex, 0x47790u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__StopDataUploadDelegate** StaticGet_StopDataUpload() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__StopDataUploadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(TelemetryDelegate_TypeDefinitionIndex, 0x47798u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__StartKibanaDelegate** StaticGet_StartKibana() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__StartKibanaDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(TelemetryDelegate_TypeDefinitionIndex, 0x477A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__ReportToKibanaDelegate** StaticGet_ReportToKibana() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__ReportToKibanaDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(TelemetryDelegate_TypeDefinitionIndex, 0x477A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TelemetryDelegate) == 0x10, "TelemetryDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
