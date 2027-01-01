#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKREPORTMODEL_LOGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB972760)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKReportModel__LogInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48218u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_logTime = 0x10u;
    static constexpr ::std::size_t kField_actionId = 0x18u;
    static constexpr ::std::size_t kField_actionName = 0x20u;
    static constexpr ::std::size_t kField_cBody = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB972760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKReportModel__LogInfo_TypeDefinitionIndex = 48218u;
#pragma pack(push, 1)
class MiHoYoSDKReportModel__LogInfo : public ::Il2CppObject {
public:
    ::System::String* logTime; // 0x10
    ::System::Int32 actionId; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* actionName; // 0x20
    ::System::String* cBody; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB972760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREPORTMODEL_LOGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREPORTMODEL_LOGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKReportModel__LogInfo) == 0x30, "MiHoYoSDKReportModel__LogInfo size mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__LogInfo, logTime) == 0x10, "MiHoYoSDKReportModel__LogInfo.logTime offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__LogInfo, actionId) == 0x18, "MiHoYoSDKReportModel__LogInfo.actionId offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__LogInfo, actionName) == 0x20, "MiHoYoSDKReportModel__LogInfo.actionName offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__LogInfo, cBody) == 0x28, "MiHoYoSDKReportModel__LogInfo.cBody offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
