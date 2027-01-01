#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingPartType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPACTIONSELECTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD977FC0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDevelopActionSelectViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87466u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetPartIconPath = 0x10u;
    static constexpr ::std::size_t kField_StatItems = 0x18u;
    static constexpr ::std::size_t kField_ActionCards = 0x20u;
    static constexpr ::std::size_t kField_TargetPartRequireStatIconList = 0x28u;
    static constexpr ::std::size_t kField_BuffItems = 0x30u;
    static constexpr ::std::size_t kField_RoundText = 0x38u;
    static constexpr ::std::size_t kField_TargetBuffDesc = 0x48u;
    static constexpr ::std::size_t kField_TargetBuffName = 0x58u;
    static constexpr ::std::size_t kField_SelectedCardIndex = 0x68u;
    static constexpr ::std::size_t kField_TotalRounds = 0x6Cu;
    static constexpr ::std::size_t kField_TargetPartSlotType = 0x70u;
    static constexpr ::std::size_t kField_InitAsEmptyState = 0x74u;
    static constexpr ::std::size_t kField_RoundIndex = 0x78u;
    static constexpr ::std::size_t kField_TargetPartID = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD977FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDevelopActionSelectViewModel_TypeDefinitionIndex = 87466u;
#pragma pack(push, 1)
class B51RacingCarDevelopActionSelectViewModel : public ::Il2CppObject {
public:
    ::System::String* TargetPartIconPath; // 0x10
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarStatItemViewModel*>* StatItems; // 0x18
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingDailyActionCardItemViewModel*>* ActionCards; // 0x20
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListViewModel* TargetPartRequireStatIconList; // 0x28
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingBuffSkillItemViewModel*>* BuffItems; // 0x30
    ::RPG::Client::TextID RoundText; // 0x38
    ::RPG::Client::TextID TargetBuffDesc; // 0x48
    ::RPG::Client::TextID TargetBuffName; // 0x58
    ::System::Int32 SelectedCardIndex; // 0x68
    ::System::Int32 TotalRounds; // 0x6C
    ::RPG::GameCore::B51RacingPartType TargetPartSlotType; // 0x70
    ::System::Boolean InitAsEmptyState; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Int32 RoundIndex; // 0x78
    ::System::UInt32 TargetPartID; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD977FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPACTIONSELECTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPACTIONSELECTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDevelopActionSelectViewModel) == 0x80, "B51RacingCarDevelopActionSelectViewModel size mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, TargetPartIconPath) == 0x10, "B51RacingCarDevelopActionSelectViewModel.TargetPartIconPath offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, StatItems) == 0x18, "B51RacingCarDevelopActionSelectViewModel.StatItems offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, ActionCards) == 0x20, "B51RacingCarDevelopActionSelectViewModel.ActionCards offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, TargetPartRequireStatIconList) == 0x28, "B51RacingCarDevelopActionSelectViewModel.TargetPartRequireStatIconList offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, BuffItems) == 0x30, "B51RacingCarDevelopActionSelectViewModel.BuffItems offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, RoundText) == 0x38, "B51RacingCarDevelopActionSelectViewModel.RoundText offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, TargetBuffDesc) == 0x48, "B51RacingCarDevelopActionSelectViewModel.TargetBuffDesc offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, TargetBuffName) == 0x58, "B51RacingCarDevelopActionSelectViewModel.TargetBuffName offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, SelectedCardIndex) == 0x68, "B51RacingCarDevelopActionSelectViewModel.SelectedCardIndex offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, TotalRounds) == 0x6C, "B51RacingCarDevelopActionSelectViewModel.TotalRounds offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, TargetPartSlotType) == 0x70, "B51RacingCarDevelopActionSelectViewModel.TargetPartSlotType offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, InitAsEmptyState) == 0x74, "B51RacingCarDevelopActionSelectViewModel.InitAsEmptyState offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, RoundIndex) == 0x78, "B51RacingCarDevelopActionSelectViewModel.RoundIndex offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectViewModel, TargetPartID) == 0x7C, "B51RacingCarDevelopActionSelectViewModel.TargetPartID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
