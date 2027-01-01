#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGSEASONPROGRESSDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B7220)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingSeasonProgressDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87507u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CalendarItems = 0x10u;
    static constexpr ::std::size_t kField_RankRows = 0x18u;
    static constexpr ::std::size_t kField_TitleText = 0x20u;
    static constexpr ::std::size_t kField_InfoButtonText = 0x30u;
    static constexpr ::std::size_t kField_CurrentDay = 0x40u;
    static constexpr ::std::size_t kField_TotalDay = 0x44u;
    static constexpr ::std::size_t kField_CalendarStartIndex = 0x48u;
    static constexpr ::std::size_t kField_ShouldPlayNodeAdvance = 0x4Cu;
    static constexpr ::std::size_t kField_CalendarVisibleWindowSize = 0x50u;
    static constexpr ::std::size_t kField_InitialSelectedDay = 0x54u;
    static constexpr ::std::size_t kField_TargetSelectedDay = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B7220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingSeasonProgressDialogViewModel_TypeDefinitionIndex = 87507u;
#pragma pack(push, 1)
class B51RacingSeasonProgressDialogViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::IMOMNFBEDHG*>* CalendarItems; // 0x10
    ::Il2CppList<::OHPOBLOJCPL*>* RankRows; // 0x18
    ::RPG::Client::TextID TitleText; // 0x20
    ::RPG::Client::TextID InfoButtonText; // 0x30
    ::System::Int32 CurrentDay; // 0x40
    ::System::Int32 TotalDay; // 0x44
    ::System::Int32 CalendarStartIndex; // 0x48
    ::System::Boolean ShouldPlayNodeAdvance; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Int32 CalendarVisibleWindowSize; // 0x50
    ::System::Int32 InitialSelectedDay; // 0x54
    ::System::Int32 TargetSelectedDay; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSEASONPROGRESSDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSEASONPROGRESSDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingSeasonProgressDialogViewModel) == 0x60, "B51RacingSeasonProgressDialogViewModel size mismatch");
static_assert(offsetof(B51RacingSeasonProgressDialogViewModel, CalendarItems) == 0x10, "B51RacingSeasonProgressDialogViewModel.CalendarItems offset mismatch");
static_assert(offsetof(B51RacingSeasonProgressDialogViewModel, RankRows) == 0x18, "B51RacingSeasonProgressDialogViewModel.RankRows offset mismatch");
static_assert(offsetof(B51RacingSeasonProgressDialogViewModel, TitleText) == 0x20, "B51RacingSeasonProgressDialogViewModel.TitleText offset mismatch");
static_assert(offsetof(B51RacingSeasonProgressDialogViewModel, InfoButtonText) == 0x30, "B51RacingSeasonProgressDialogViewModel.InfoButtonText offset mismatch");
static_assert(offsetof(B51RacingSeasonProgressDialogViewModel, CurrentDay) == 0x40, "B51RacingSeasonProgressDialogViewModel.CurrentDay offset mismatch");
static_assert(offsetof(B51RacingSeasonProgressDialogViewModel, TotalDay) == 0x44, "B51RacingSeasonProgressDialogViewModel.TotalDay offset mismatch");
static_assert(offsetof(B51RacingSeasonProgressDialogViewModel, CalendarStartIndex) == 0x48, "B51RacingSeasonProgressDialogViewModel.CalendarStartIndex offset mismatch");
static_assert(offsetof(B51RacingSeasonProgressDialogViewModel, ShouldPlayNodeAdvance) == 0x4C, "B51RacingSeasonProgressDialogViewModel.ShouldPlayNodeAdvance offset mismatch");
static_assert(offsetof(B51RacingSeasonProgressDialogViewModel, CalendarVisibleWindowSize) == 0x50, "B51RacingSeasonProgressDialogViewModel.CalendarVisibleWindowSize offset mismatch");
static_assert(offsetof(B51RacingSeasonProgressDialogViewModel, InitialSelectedDay) == 0x54, "B51RacingSeasonProgressDialogViewModel.InitialSelectedDay offset mismatch");
static_assert(offsetof(B51RacingSeasonProgressDialogViewModel, TargetSelectedDay) == 0x58, "B51RacingSeasonProgressDialogViewModel.TargetSelectedDay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
