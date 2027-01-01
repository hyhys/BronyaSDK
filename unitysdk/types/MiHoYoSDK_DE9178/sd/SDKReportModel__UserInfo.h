#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SDKREPORTMODEL_USERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFAAAA0)

namespace MiHoYo::SDK {
namespace offsets {
struct SDKReportModel__UserInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7989u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userId = 0x10u;
    static constexpr ::std::size_t kField_accountType = 0x18u;
    static constexpr ::std::size_t kField_accountId = 0x20u;
    static constexpr ::std::size_t kField_channelId = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFAAAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKReportModel__UserInfo_TypeDefinitionIndex = 7989u;
#pragma pack(push, 1)
class SDKReportModel__UserInfo : public ::Il2CppObject {
public:
    ::System::String* userId; // 0x10
    ::System::String* accountType; // 0x18
    ::System::String* accountId; // 0x20
    ::System::String* channelId; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFAAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORTMODEL_USERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORTMODEL_USERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKReportModel__UserInfo) == 0x30, "SDKReportModel__UserInfo size mismatch");
static_assert(offsetof(SDKReportModel__UserInfo, userId) == 0x10, "SDKReportModel__UserInfo.userId offset mismatch");
static_assert(offsetof(SDKReportModel__UserInfo, accountType) == 0x18, "SDKReportModel__UserInfo.accountType offset mismatch");
static_assert(offsetof(SDKReportModel__UserInfo, accountId) == 0x20, "SDKReportModel__UserInfo.accountId offset mismatch");
static_assert(offsetof(SDKReportModel__UserInfo, channelId) == 0x28, "SDKReportModel__UserInfo.channelId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
