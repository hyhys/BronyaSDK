#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKREPORTMODEL_USERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB972770)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKReportModel__UserInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48216u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userId = 0x10u;
    static constexpr ::std::size_t kField_accountType = 0x18u;
    static constexpr ::std::size_t kField_accountId = 0x20u;
    static constexpr ::std::size_t kField_channelId = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB972770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKReportModel__UserInfo_TypeDefinitionIndex = 48216u;
#pragma pack(push, 1)
class MiHoYoSDKReportModel__UserInfo : public ::Il2CppObject {
public:
    ::System::String* userId; // 0x10
    ::System::String* accountType; // 0x18
    ::System::String* accountId; // 0x20
    ::System::String* channelId; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB972770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREPORTMODEL_USERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREPORTMODEL_USERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKReportModel__UserInfo) == 0x30, "MiHoYoSDKReportModel__UserInfo size mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__UserInfo, userId) == 0x10, "MiHoYoSDKReportModel__UserInfo.userId offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__UserInfo, accountType) == 0x18, "MiHoYoSDKReportModel__UserInfo.accountType offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__UserInfo, accountId) == 0x20, "MiHoYoSDKReportModel__UserInfo.accountId offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__UserInfo, channelId) == 0x28, "MiHoYoSDKReportModel__UserInfo.channelId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
