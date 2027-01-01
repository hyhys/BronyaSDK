#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD96DB20)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarActiveSkillUpgradePageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87438u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AfterSkill = 0x10u;
    static constexpr ::std::size_t kField_OnClose = 0x18u;
    static constexpr ::std::size_t kField_CurrentSkill = 0x20u;
    static constexpr ::std::size_t kField_BeforeSkill = 0x28u;
    static constexpr ::std::size_t kField_DayIndex = 0x30u;
    static constexpr ::std::size_t kField_ExpFrom = 0x34u;
    static constexpr ::std::size_t kField_ExpTo = 0x38u;
    static constexpr ::std::size_t kField_IsLevelUp = 0x3Cu;
    static constexpr ::std::size_t kField_Title = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD96DB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarActiveSkillUpgradePageViewModel_TypeDefinitionIndex = 87438u;
#pragma pack(push, 1)
class B51RacingCarActiveSkillUpgradePageViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel* AfterSkill; // 0x10
    ::System::Action* OnClose; // 0x18
    ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel* CurrentSkill; // 0x20
    ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel* BeforeSkill; // 0x28
    ::System::UInt32 DayIndex; // 0x30
    ::System::Single ExpFrom; // 0x34
    ::System::Single ExpTo; // 0x38
    ::System::Boolean IsLevelUp; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::Client::TextID Title; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD96DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarActiveSkillUpgradePageViewModel) == 0x50, "B51RacingCarActiveSkillUpgradePageViewModel size mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageViewModel, AfterSkill) == 0x10, "B51RacingCarActiveSkillUpgradePageViewModel.AfterSkill offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageViewModel, OnClose) == 0x18, "B51RacingCarActiveSkillUpgradePageViewModel.OnClose offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageViewModel, CurrentSkill) == 0x20, "B51RacingCarActiveSkillUpgradePageViewModel.CurrentSkill offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageViewModel, BeforeSkill) == 0x28, "B51RacingCarActiveSkillUpgradePageViewModel.BeforeSkill offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageViewModel, DayIndex) == 0x30, "B51RacingCarActiveSkillUpgradePageViewModel.DayIndex offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageViewModel, ExpFrom) == 0x34, "B51RacingCarActiveSkillUpgradePageViewModel.ExpFrom offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageViewModel, ExpTo) == 0x38, "B51RacingCarActiveSkillUpgradePageViewModel.ExpTo offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageViewModel, IsLevelUp) == 0x3C, "B51RacingCarActiveSkillUpgradePageViewModel.IsLevelUp offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageViewModel, Title) == 0x40, "B51RacingCarActiveSkillUpgradePageViewModel.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
