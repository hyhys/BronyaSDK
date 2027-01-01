#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B7210)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingScoreBoardPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87505u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankEntries = 0x10u;
    static constexpr ::std::size_t kField_OnClose = 0x18u;
    static constexpr ::std::size_t kField_PlayerNewRank = 0x20u;
    static constexpr ::std::size_t kField_PlayerPrevRank = 0x24u;
    static constexpr ::std::size_t kField_IsCycleEnd = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B7210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingScoreBoardPageViewModel_TypeDefinitionIndex = 87505u;
#pragma pack(push, 1)
class B51RacingScoreBoardPageViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::LGKNPHGNNDI*>* RankEntries; // 0x10
    ::System::Action* OnClose; // 0x18
    ::System::Int32 PlayerNewRank; // 0x20
    ::System::Int32 PlayerPrevRank; // 0x24
    ::System::Boolean IsCycleEnd; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingScoreBoardPageViewModel) == 0x30, "B51RacingScoreBoardPageViewModel size mismatch");
static_assert(offsetof(B51RacingScoreBoardPageViewModel, RankEntries) == 0x10, "B51RacingScoreBoardPageViewModel.RankEntries offset mismatch");
static_assert(offsetof(B51RacingScoreBoardPageViewModel, OnClose) == 0x18, "B51RacingScoreBoardPageViewModel.OnClose offset mismatch");
static_assert(offsetof(B51RacingScoreBoardPageViewModel, PlayerNewRank) == 0x20, "B51RacingScoreBoardPageViewModel.PlayerNewRank offset mismatch");
static_assert(offsetof(B51RacingScoreBoardPageViewModel, PlayerPrevRank) == 0x24, "B51RacingScoreBoardPageViewModel.PlayerPrevRank offset mismatch");
static_assert(offsetof(B51RacingScoreBoardPageViewModel, IsCycleEnd) == 0x28, "B51RacingScoreBoardPageViewModel.IsCycleEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
