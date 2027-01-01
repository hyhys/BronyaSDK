#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_B51RACING_B51RACINGMAINPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B0820)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingMainPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87488u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreviousCycleEntrance = 0x10u;
    static constexpr ::std::size_t kField_CurrentDay = 0x18u;
    static constexpr ::std::size_t kField_CycleID = 0x1Cu;
    static constexpr ::std::size_t kField_IsInTimeLimitSchedule = 0x20u;
    static constexpr ::std::size_t kField_IsLightConeRewardReceived = 0x21u;
    static constexpr ::std::size_t kField_IsInCycle = 0x22u;
    static constexpr ::std::size_t kField_EntranceHintText = 0x28u;
    static constexpr ::std::size_t kField_TimeLimitScheduleEndTime = 0x38u;
    static constexpr ::std::size_t kField_CycleNameText = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B0820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingMainPageViewModel_TypeDefinitionIndex = 87488u;
#pragma pack(push, 1)
class B51RacingMainPageViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingMainPageEntranceViewModel* PreviousCycleEntrance; // 0x10
    ::System::UInt32 CurrentDay; // 0x18
    ::System::UInt32 CycleID; // 0x1C
    ::System::Boolean IsInTimeLimitSchedule; // 0x20
    ::System::Boolean IsLightConeRewardReceived; // 0x21
    ::System::Boolean IsInCycle; // 0x22
    ::std::uint8_t _pad_0x23[0x5];
    ::RPG::Client::TextID EntranceHintText; // 0x28
    ::RPG::Client::DateTimePro TimeLimitScheduleEndTime; // 0x38
    ::RPG::Client::TextID CycleNameText; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGMAINPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGMAINPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingMainPageViewModel) == 0x50, "B51RacingMainPageViewModel size mismatch");
static_assert(offsetof(B51RacingMainPageViewModel, PreviousCycleEntrance) == 0x10, "B51RacingMainPageViewModel.PreviousCycleEntrance offset mismatch");
static_assert(offsetof(B51RacingMainPageViewModel, CurrentDay) == 0x18, "B51RacingMainPageViewModel.CurrentDay offset mismatch");
static_assert(offsetof(B51RacingMainPageViewModel, CycleID) == 0x1C, "B51RacingMainPageViewModel.CycleID offset mismatch");
static_assert(offsetof(B51RacingMainPageViewModel, IsInTimeLimitSchedule) == 0x20, "B51RacingMainPageViewModel.IsInTimeLimitSchedule offset mismatch");
static_assert(offsetof(B51RacingMainPageViewModel, IsLightConeRewardReceived) == 0x21, "B51RacingMainPageViewModel.IsLightConeRewardReceived offset mismatch");
static_assert(offsetof(B51RacingMainPageViewModel, IsInCycle) == 0x22, "B51RacingMainPageViewModel.IsInCycle offset mismatch");
static_assert(offsetof(B51RacingMainPageViewModel, EntranceHintText) == 0x28, "B51RacingMainPageViewModel.EntranceHintText offset mismatch");
static_assert(offsetof(B51RacingMainPageViewModel, TimeLimitScheduleEndTime) == 0x38, "B51RacingMainPageViewModel.TimeLimitScheduleEndTime offset mismatch");
static_assert(offsetof(B51RacingMainPageViewModel, CycleNameText) == 0x40, "B51RacingMainPageViewModel.CycleNameText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
