#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_LOGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB967D90)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKGameReportModel__LogInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48204u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_log_time = 0x10u;
    static constexpr ::std::size_t kField_region = 0x18u;
    static constexpr ::std::size_t kField_action_id = 0x20u;
    static constexpr ::std::size_t kField_action_name = 0x28u;
    static constexpr ::std::size_t kField_c_body = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKGameReportModel__LogInfo_TypeDefinitionIndex = 48204u;
#pragma pack(push, 1)
class MiHoYoSDKGameReportModel__LogInfo : public ::Il2CppObject {
public:
    ::System::String* log_time; // 0x10
    ::System::String* region; // 0x18
    ::System::Int32 action_id; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* action_name; // 0x28
    ::System::String* c_body; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_LOGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_LOGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKGameReportModel__LogInfo) == 0x38, "MiHoYoSDKGameReportModel__LogInfo size mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__LogInfo, log_time) == 0x10, "MiHoYoSDKGameReportModel__LogInfo.log_time offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__LogInfo, region) == 0x18, "MiHoYoSDKGameReportModel__LogInfo.region offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__LogInfo, action_id) == 0x20, "MiHoYoSDKGameReportModel__LogInfo.action_id offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__LogInfo, action_name) == 0x28, "MiHoYoSDKGameReportModel__LogInfo.action_name offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__LogInfo, c_body) == 0x30, "MiHoYoSDKGameReportModel__LogInfo.c_body offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
