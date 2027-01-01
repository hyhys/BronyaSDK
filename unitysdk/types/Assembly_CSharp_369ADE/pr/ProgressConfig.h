#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROGRESSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF060C30)

namespace RPG::Client {
namespace offsets {
struct ProgressConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76050u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Progress = 0x10u;
    static constexpr ::std::size_t kField_PeriodIDList = 0x18u;
    static constexpr ::std::size_t kField_DailyGoldGoal = 0x20u;
    static constexpr ::std::size_t kField_TotalThumbGoal = 0x24u;
    static constexpr ::std::size_t kField_BaseCustomer = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF060C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProgressConfig_TypeDefinitionIndex = 76050u;
#pragma pack(push, 1)
class ProgressConfig : public ::Il2CppObject {
public:
    ::System::Int32 Progress; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::System::Int32>* PeriodIDList; // 0x18
    ::System::Int32 DailyGoldGoal; // 0x20
    ::System::Int32 TotalThumbGoal; // 0x24
    ::System::Int32 BaseCustomer; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF060C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProgressConfig) == 0x30, "ProgressConfig size mismatch");
static_assert(offsetof(ProgressConfig, Progress) == 0x10, "ProgressConfig.Progress offset mismatch");
static_assert(offsetof(ProgressConfig, PeriodIDList) == 0x18, "ProgressConfig.PeriodIDList offset mismatch");
static_assert(offsetof(ProgressConfig, DailyGoldGoal) == 0x20, "ProgressConfig.DailyGoldGoal offset mismatch");
static_assert(offsetof(ProgressConfig, TotalThumbGoal) == 0x24, "ProgressConfig.TotalThumbGoal offset mismatch");
static_assert(offsetof(ProgressConfig, BaseCustomer) == 0x28, "ProgressConfig.BaseCustomer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
