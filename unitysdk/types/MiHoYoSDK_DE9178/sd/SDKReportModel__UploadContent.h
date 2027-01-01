#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SDKREPORTMODEL_UPLOADCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFAA890)

namespace MiHoYo::SDK {
namespace offsets {
struct SDKReportModel__UploadContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7987u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventTimeMs = 0x10u;
    static constexpr ::std::size_t kField_launchTraceId = 0x18u;
    static constexpr ::std::size_t kField_deviceInfo = 0x20u;
    static constexpr ::std::size_t kField_userInfo = 0x28u;
    static constexpr ::std::size_t kField_versionInfo = 0x30u;
    static constexpr ::std::size_t kField_logInfo = 0x38u;
    static constexpr ::std::size_t kField_logInfoJsonString = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFAA890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKReportModel__UploadContent_TypeDefinitionIndex = 7987u;
#pragma pack(push, 1)
class SDKReportModel__UploadContent : public ::Il2CppObject {
public:
    ::System::String* eventTimeMs; // 0x10
    ::System::String* launchTraceId; // 0x18
    ::MiHoYo::SDK::SDKReportModel__DeviceInfo* deviceInfo; // 0x20
    ::MiHoYo::SDK::SDKReportModel__UserInfo* userInfo; // 0x28
    ::MiHoYo::SDK::SDKReportModel__VersionInfo* versionInfo; // 0x30
    ::MiHoYo::SDK::SDKReportModel__LogInfo* logInfo; // 0x38
    ::System::String* logInfoJsonString; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFAA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORTMODEL_UPLOADCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORTMODEL_UPLOADCONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKReportModel__UploadContent) == 0x48, "SDKReportModel__UploadContent size mismatch");
static_assert(offsetof(SDKReportModel__UploadContent, eventTimeMs) == 0x10, "SDKReportModel__UploadContent.eventTimeMs offset mismatch");
static_assert(offsetof(SDKReportModel__UploadContent, launchTraceId) == 0x18, "SDKReportModel__UploadContent.launchTraceId offset mismatch");
static_assert(offsetof(SDKReportModel__UploadContent, deviceInfo) == 0x20, "SDKReportModel__UploadContent.deviceInfo offset mismatch");
static_assert(offsetof(SDKReportModel__UploadContent, userInfo) == 0x28, "SDKReportModel__UploadContent.userInfo offset mismatch");
static_assert(offsetof(SDKReportModel__UploadContent, versionInfo) == 0x30, "SDKReportModel__UploadContent.versionInfo offset mismatch");
static_assert(offsetof(SDKReportModel__UploadContent, logInfo) == 0x38, "SDKReportModel__UploadContent.logInfo offset mismatch");
static_assert(offsetof(SDKReportModel__UploadContent, logInfoJsonString) == 0x40, "SDKReportModel__UploadContent.logInfoJsonString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
