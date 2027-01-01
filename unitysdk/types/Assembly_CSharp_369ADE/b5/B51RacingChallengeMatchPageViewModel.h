#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD982E00)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingChallengeMatchPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87483u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectedMapPath = 0x10u;
    static constexpr ::std::size_t kField_MatchItems = 0x18u;
    static constexpr ::std::size_t kField_OnMatchSelected = 0x20u;
    static constexpr ::std::size_t kField_SelectedHistoryBestDriverIconPath = 0x28u;
    static constexpr ::std::size_t kField_OnCarDetail = 0x30u;
    static constexpr ::std::size_t kField_OnCustomizeCar = 0x38u;
    static constexpr ::std::size_t kField_SelectedTrackName = 0x40u;
    static constexpr ::std::size_t kField_SelectedPlayerBestTime = 0x50u;
    static constexpr ::std::size_t kField_SelectedHistoryBestDriverName = 0x58u;
    static constexpr ::std::size_t kField_SelectedIndex = 0x68u;
    static constexpr ::std::size_t kField_SelectedHistoryBestTime = 0x6Cu;
    static constexpr ::std::size_t kField_SelectedMatchName = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD982E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingChallengeMatchPageViewModel_TypeDefinitionIndex = 87483u;
#pragma pack(push, 1)
class B51RacingChallengeMatchPageViewModel : public ::Il2CppObject {
public:
    ::System::String* SelectedMapPath; // 0x10
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingChallengeMatchItemViewModel*>* MatchItems; // 0x18
    ::Il2CppObject* OnMatchSelected; // 0x20
    ::System::String* SelectedHistoryBestDriverIconPath; // 0x28
    ::System::Action* OnCarDetail; // 0x30
    ::System::Action* OnCustomizeCar; // 0x38
    ::RPG::Client::TextID SelectedTrackName; // 0x40
    ::System::UInt32 SelectedPlayerBestTime; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID SelectedHistoryBestDriverName; // 0x58
    ::System::Int32 SelectedIndex; // 0x68
    ::System::UInt32 SelectedHistoryBestTime; // 0x6C
    ::RPG::Client::TextID SelectedMatchName; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD982E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingChallengeMatchPageViewModel) == 0x80, "B51RacingChallengeMatchPageViewModel size mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, SelectedMapPath) == 0x10, "B51RacingChallengeMatchPageViewModel.SelectedMapPath offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, MatchItems) == 0x18, "B51RacingChallengeMatchPageViewModel.MatchItems offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, OnMatchSelected) == 0x20, "B51RacingChallengeMatchPageViewModel.OnMatchSelected offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, SelectedHistoryBestDriverIconPath) == 0x28, "B51RacingChallengeMatchPageViewModel.SelectedHistoryBestDriverIconPath offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, OnCarDetail) == 0x30, "B51RacingChallengeMatchPageViewModel.OnCarDetail offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, OnCustomizeCar) == 0x38, "B51RacingChallengeMatchPageViewModel.OnCustomizeCar offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, SelectedTrackName) == 0x40, "B51RacingChallengeMatchPageViewModel.SelectedTrackName offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, SelectedPlayerBestTime) == 0x50, "B51RacingChallengeMatchPageViewModel.SelectedPlayerBestTime offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, SelectedHistoryBestDriverName) == 0x58, "B51RacingChallengeMatchPageViewModel.SelectedHistoryBestDriverName offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, SelectedIndex) == 0x68, "B51RacingChallengeMatchPageViewModel.SelectedIndex offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, SelectedHistoryBestTime) == 0x6C, "B51RacingChallengeMatchPageViewModel.SelectedHistoryBestTime offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageViewModel, SelectedMatchName) == 0x70, "B51RacingChallengeMatchPageViewModel.SelectedMatchName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
