#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingDIYDisplayMode.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD98F330)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87452u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreviewCar = 0x10u;
    static constexpr ::std::size_t kField_AllCarSubSkillParts = 0x18u;
    static constexpr ::std::size_t kField_PartOptions = 0x20u;
    static constexpr ::std::size_t kField_SubSkillPartsByType = 0x28u;
    static constexpr ::std::size_t kField_SelectedPartBySlot = 0x30u;
    static constexpr ::std::size_t kField_PaintOptions = 0x38u;
    static constexpr ::std::size_t kField_ExitBaselineCar = 0x40u;
    static constexpr ::std::size_t kField_Mode = 0x48u;
    static constexpr ::std::size_t kField_CurrentTabIndex = 0x4Cu;
    static constexpr ::std::size_t kField_IsReEntry = 0x50u;
    static constexpr ::std::size_t kField_ShowSwitchPartTab = 0x51u;
    static constexpr ::std::size_t kField_MaxNumLength = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD98F330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYPageViewModel_TypeDefinitionIndex = 87452u;
#pragma pack(push, 1)
class B51RacingDIYPageViewModel : public ::Il2CppObject {
public:
    ::MONJFDPKFBA* PreviewCar; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::Il2CppArray<::KIIGKJKMCHP*>*>*>* AllCarSubSkillParts; // 0x18
    ::Il2CppArray<::KIIGKJKMCHP*>* PartOptions; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::Il2CppArray<::KIIGKJKMCHP*>*>* SubSkillPartsByType; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::System::UInt32>* SelectedPartBySlot; // 0x30
    ::Il2CppArray<::CKNMJMCFPME*>* PaintOptions; // 0x38
    ::MONJFDPKFBA* ExitBaselineCar; // 0x40
    ::RPG::Client::B51Racing::B51RacingDIYDisplayMode Mode; // 0x48
    ::System::Int32 CurrentTabIndex; // 0x4C
    ::System::Boolean IsReEntry; // 0x50
    ::System::Boolean ShowSwitchPartTab; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Int32 MaxNumLength; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD98F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYPageViewModel) == 0x58, "B51RacingDIYPageViewModel size mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, PreviewCar) == 0x10, "B51RacingDIYPageViewModel.PreviewCar offset mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, AllCarSubSkillParts) == 0x18, "B51RacingDIYPageViewModel.AllCarSubSkillParts offset mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, PartOptions) == 0x20, "B51RacingDIYPageViewModel.PartOptions offset mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, SubSkillPartsByType) == 0x28, "B51RacingDIYPageViewModel.SubSkillPartsByType offset mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, SelectedPartBySlot) == 0x30, "B51RacingDIYPageViewModel.SelectedPartBySlot offset mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, PaintOptions) == 0x38, "B51RacingDIYPageViewModel.PaintOptions offset mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, ExitBaselineCar) == 0x40, "B51RacingDIYPageViewModel.ExitBaselineCar offset mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, Mode) == 0x48, "B51RacingDIYPageViewModel.Mode offset mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, CurrentTabIndex) == 0x4C, "B51RacingDIYPageViewModel.CurrentTabIndex offset mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, IsReEntry) == 0x50, "B51RacingDIYPageViewModel.IsReEntry offset mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, ShowSwitchPartTab) == 0x51, "B51RacingDIYPageViewModel.ShowSwitchPartTab offset mismatch");
static_assert(offsetof(B51RacingDIYPageViewModel, MaxNumLength) == 0x54, "B51RacingDIYPageViewModel.MaxNumLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
