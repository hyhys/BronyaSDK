#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9815D0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingChallengeMatchItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87482u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DarkMinimapPath = 0x10u;
    static constexpr ::std::size_t kField_HistoryBestDriverIconPath = 0x18u;
    static constexpr ::std::size_t kField_MinimapPath = 0x20u;
    static constexpr ::std::size_t kField_MatchName = 0x28u;
    static constexpr ::std::size_t kField_HistoryBestTime = 0x38u;
    static constexpr ::std::size_t kField_TrackID = 0x3Cu;
    static constexpr ::std::size_t kField_IsSelected = 0x40u;
    static constexpr ::std::size_t kField_MatchID = 0x44u;
    static constexpr ::std::size_t kField_HistoryBestDriverName = 0x48u;
    static constexpr ::std::size_t kField_PlayerBestTime = 0x58u;
    static constexpr ::std::size_t kField_TotalLaps = 0x5Cu;
    static constexpr ::std::size_t kField_TrackName = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9815D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingChallengeMatchItemViewModel_TypeDefinitionIndex = 87482u;
#pragma pack(push, 1)
class B51RacingChallengeMatchItemViewModel : public ::Il2CppObject {
public:
    ::System::String* DarkMinimapPath; // 0x10
    ::System::String* HistoryBestDriverIconPath; // 0x18
    ::System::String* MinimapPath; // 0x20
    ::RPG::Client::TextID MatchName; // 0x28
    ::System::UInt32 HistoryBestTime; // 0x38
    ::System::UInt32 TrackID; // 0x3C
    ::System::Boolean IsSelected; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 MatchID; // 0x44
    ::RPG::Client::TextID HistoryBestDriverName; // 0x48
    ::System::UInt32 PlayerBestTime; // 0x58
    ::System::UInt32 TotalLaps; // 0x5C
    ::RPG::Client::TextID TrackName; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9815D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingChallengeMatchItemViewModel) == 0x70, "B51RacingChallengeMatchItemViewModel size mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, DarkMinimapPath) == 0x10, "B51RacingChallengeMatchItemViewModel.DarkMinimapPath offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, HistoryBestDriverIconPath) == 0x18, "B51RacingChallengeMatchItemViewModel.HistoryBestDriverIconPath offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, MinimapPath) == 0x20, "B51RacingChallengeMatchItemViewModel.MinimapPath offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, MatchName) == 0x28, "B51RacingChallengeMatchItemViewModel.MatchName offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, HistoryBestTime) == 0x38, "B51RacingChallengeMatchItemViewModel.HistoryBestTime offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, TrackID) == 0x3C, "B51RacingChallengeMatchItemViewModel.TrackID offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, IsSelected) == 0x40, "B51RacingChallengeMatchItemViewModel.IsSelected offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, MatchID) == 0x44, "B51RacingChallengeMatchItemViewModel.MatchID offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, HistoryBestDriverName) == 0x48, "B51RacingChallengeMatchItemViewModel.HistoryBestDriverName offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, PlayerBestTime) == 0x58, "B51RacingChallengeMatchItemViewModel.PlayerBestTime offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, TotalLaps) == 0x5C, "B51RacingChallengeMatchItemViewModel.TotalLaps offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemViewModel, TrackName) == 0x60, "B51RacingChallengeMatchItemViewModel.TrackName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
