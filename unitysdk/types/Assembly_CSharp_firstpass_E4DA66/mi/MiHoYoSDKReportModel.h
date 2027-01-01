#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKREPORTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9724E0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKReportModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48213u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_applicationId = 0x10u;
    static constexpr ::std::size_t kField_applicationName = 0x18u;
    static constexpr ::std::size_t kField_msgId = 0x20u;
    static constexpr ::std::size_t kField_eventTime = 0x28u;
    static constexpr ::std::size_t kField_eventId = 0x30u;
    static constexpr ::std::size_t kField_eventName = 0x38u;
    static constexpr ::std::size_t kField_uploadContent = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9724E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKReportModel_TypeDefinitionIndex = 48213u;
#pragma pack(push, 1)
class MiHoYoSDKReportModel : public ::Il2CppObject {
public:
    using UploadContent = ::MiHoYo::SDK::MiHoYoSDKReportModel__UploadContent;
    using DeviceInfo = ::MiHoYo::SDK::MiHoYoSDKReportModel__DeviceInfo;
    using UserInfo = ::MiHoYo::SDK::MiHoYoSDKReportModel__UserInfo;
    using VersionInfo = ::MiHoYo::SDK::MiHoYoSDKReportModel__VersionInfo;
    using LogInfo = ::MiHoYo::SDK::MiHoYoSDKReportModel__LogInfo;
    ::System::Int32 applicationId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* applicationName; // 0x18
    ::System::String* msgId; // 0x20
    ::System::String* eventTime; // 0x28
    ::System::Int32 eventId; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* eventName; // 0x38
    ::MiHoYo::SDK::MiHoYoSDKReportModel__UploadContent* uploadContent; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9724E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREPORTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREPORTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKReportModel) == 0x48, "MiHoYoSDKReportModel size mismatch");
static_assert(offsetof(MiHoYoSDKReportModel, applicationId) == 0x10, "MiHoYoSDKReportModel.applicationId offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel, applicationName) == 0x18, "MiHoYoSDKReportModel.applicationName offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel, msgId) == 0x20, "MiHoYoSDKReportModel.msgId offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel, eventTime) == 0x28, "MiHoYoSDKReportModel.eventTime offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel, eventId) == 0x30, "MiHoYoSDKReportModel.eventId offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel, eventName) == 0x38, "MiHoYoSDKReportModel.eventName offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel, uploadContent) == 0x40, "MiHoYoSDKReportModel.uploadContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
