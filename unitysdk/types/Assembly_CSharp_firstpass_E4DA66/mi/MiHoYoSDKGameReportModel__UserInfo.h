#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_USERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB967DB0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKGameReportModel__UserInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48202u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uid = 0x10u;
    static constexpr ::std::size_t kField_level = 0x18u;
    static constexpr ::std::size_t kField_account_type = 0x20u;
    static constexpr ::std::size_t kField_open_id = 0x28u;
    static constexpr ::std::size_t kField_tag = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKGameReportModel__UserInfo_TypeDefinitionIndex = 48202u;
#pragma pack(push, 1)
class MiHoYoSDKGameReportModel__UserInfo : public ::Il2CppObject {
public:
    ::System::String* uid; // 0x10
    ::System::String* level; // 0x18
    ::System::String* account_type; // 0x20
    ::System::String* open_id; // 0x28
    ::System::String* tag; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_USERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_USERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKGameReportModel__UserInfo) == 0x38, "MiHoYoSDKGameReportModel__UserInfo size mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__UserInfo, uid) == 0x10, "MiHoYoSDKGameReportModel__UserInfo.uid offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__UserInfo, level) == 0x18, "MiHoYoSDKGameReportModel__UserInfo.level offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__UserInfo, account_type) == 0x20, "MiHoYoSDKGameReportModel__UserInfo.account_type offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__UserInfo, open_id) == 0x28, "MiHoYoSDKGameReportModel__UserInfo.open_id offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__UserInfo, tag) == 0x30, "MiHoYoSDKGameReportModel__UserInfo.tag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
