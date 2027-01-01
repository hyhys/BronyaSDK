#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB967BF0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKGameReportModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48199u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_applicationId = 0x10u;
    static constexpr ::std::size_t kField_applicationName = 0x18u;
    static constexpr ::std::size_t kField_msgId = 0x20u;
    static constexpr ::std::size_t kField_eventTime = 0x28u;
    static constexpr ::std::size_t kField_eventId = 0x30u;
    static constexpr ::std::size_t kField_eventName = 0x38u;
    static constexpr ::std::size_t kField_uploadContent = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKGameReportModel_TypeDefinitionIndex = 48199u;
#pragma pack(push, 1)
class MiHoYoSDKGameReportModel : public ::Il2CppObject {
public:
    using UploadContent = ::MiHoYo::SDK::MiHoYoSDKGameReportModel__UploadContent;
    using DeviceInfo = ::MiHoYo::SDK::MiHoYoSDKGameReportModel__DeviceInfo;
    using UserInfo = ::MiHoYo::SDK::MiHoYoSDKGameReportModel__UserInfo;
    using VersionInfo = ::MiHoYo::SDK::MiHoYoSDKGameReportModel__VersionInfo;
    using LogInfo = ::MiHoYo::SDK::MiHoYoSDKGameReportModel__LogInfo;
    using ReportInfo = ::MiHoYo::SDK::MiHoYoSDKGameReportModel__ReportInfo;
    ::System::Int32 applicationId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* applicationName; // 0x18
    ::System::String* msgId; // 0x20
    ::System::String* eventTime; // 0x28
    ::System::Int32 eventId; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* eventName; // 0x38
    ::MiHoYo::SDK::MiHoYoSDKGameReportModel__UploadContent* uploadContent; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKGameReportModel) == 0x48, "MiHoYoSDKGameReportModel size mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel, applicationId) == 0x10, "MiHoYoSDKGameReportModel.applicationId offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel, applicationName) == 0x18, "MiHoYoSDKGameReportModel.applicationName offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel, msgId) == 0x20, "MiHoYoSDKGameReportModel.msgId offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel, eventTime) == 0x28, "MiHoYoSDKGameReportModel.eventTime offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel, eventId) == 0x30, "MiHoYoSDKGameReportModel.eventId offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel, eventName) == 0x38, "MiHoYoSDKGameReportModel.eventName offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel, uploadContent) == 0x40, "MiHoYoSDKGameReportModel.uploadContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
