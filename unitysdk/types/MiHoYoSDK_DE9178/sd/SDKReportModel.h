#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/sd/SDKReportType.h"

#define MIHOYO_SDK_SDKREPORTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFA9430)

namespace MiHoYo::SDK {
namespace offsets {
struct SDKReportModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7986u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_applicationId = 0x10u;
    static constexpr ::std::size_t kField_applicationName = 0x18u;
    static constexpr ::std::size_t kField_msgId = 0x20u;
    static constexpr ::std::size_t kField_eventTime = 0x28u;
    static constexpr ::std::size_t kField_eventId = 0x30u;
    static constexpr ::std::size_t kField_eventName = 0x38u;
    static constexpr ::std::size_t kField_uploadContent = 0x40u;
    static constexpr ::std::size_t kField_reportType = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFA9430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKReportModel_TypeDefinitionIndex = 7986u;
#pragma pack(push, 1)
class SDKReportModel : public ::Il2CppObject {
public:
    using UploadContent = ::MiHoYo::SDK::SDKReportModel__UploadContent;
    using DeviceInfo = ::MiHoYo::SDK::SDKReportModel__DeviceInfo;
    using UserInfo = ::MiHoYo::SDK::SDKReportModel__UserInfo;
    using VersionInfo = ::MiHoYo::SDK::SDKReportModel__VersionInfo;
    using LogInfo = ::MiHoYo::SDK::SDKReportModel__LogInfo;
    ::System::Int32 applicationId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* applicationName; // 0x18
    ::System::String* msgId; // 0x20
    ::System::String* eventTime; // 0x28
    ::System::Int32 eventId; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* eventName; // 0x38
    ::MiHoYo::SDK::SDKReportModel__UploadContent* uploadContent; // 0x40
    ::MiHoYo::SDK::SDKReportType reportType; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFA9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKReportModel) == 0x50, "SDKReportModel size mismatch");
static_assert(offsetof(SDKReportModel, applicationId) == 0x10, "SDKReportModel.applicationId offset mismatch");
static_assert(offsetof(SDKReportModel, applicationName) == 0x18, "SDKReportModel.applicationName offset mismatch");
static_assert(offsetof(SDKReportModel, msgId) == 0x20, "SDKReportModel.msgId offset mismatch");
static_assert(offsetof(SDKReportModel, eventTime) == 0x28, "SDKReportModel.eventTime offset mismatch");
static_assert(offsetof(SDKReportModel, eventId) == 0x30, "SDKReportModel.eventId offset mismatch");
static_assert(offsetof(SDKReportModel, eventName) == 0x38, "SDKReportModel.eventName offset mismatch");
static_assert(offsetof(SDKReportModel, uploadContent) == 0x40, "SDKReportModel.uploadContent offset mismatch");
static_assert(offsetof(SDKReportModel, reportType) == 0x48, "SDKReportModel.reportType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
