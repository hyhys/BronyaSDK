#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_LOGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE58560)

namespace MiHoYo::SDK {
namespace offsets {
struct LogInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7931u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_log_time = 0x10u;
    static constexpr ::std::size_t kField_region = 0x18u;
    static constexpr ::std::size_t kField_action_id = 0x20u;
    static constexpr ::std::size_t kField_action_name = 0x28u;
    static constexpr ::std::size_t kField_c_body = 0x30u;
    static constexpr ::std::size_t kField_platform_type = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE58560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LogInfo_TypeDefinitionIndex = 7931u;
#pragma pack(push, 1)
class LogInfo : public ::Il2CppObject {
public:
    ::System::String* log_time; // 0x10
    ::System::String* region; // 0x18
    ::System::Int32 action_id; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* action_name; // 0x28
    ::System::String* c_body; // 0x30
    ::System::String* platform_type; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE58560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LogInfo) == 0x40, "LogInfo size mismatch");
static_assert(offsetof(LogInfo, log_time) == 0x10, "LogInfo.log_time offset mismatch");
static_assert(offsetof(LogInfo, region) == 0x18, "LogInfo.region offset mismatch");
static_assert(offsetof(LogInfo, action_id) == 0x20, "LogInfo.action_id offset mismatch");
static_assert(offsetof(LogInfo, action_name) == 0x28, "LogInfo.action_name offset mismatch");
static_assert(offsetof(LogInfo, c_body) == 0x30, "LogInfo.c_body offset mismatch");
static_assert(offsetof(LogInfo, platform_type) == 0x38, "LogInfo.platform_type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
