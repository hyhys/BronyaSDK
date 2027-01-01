#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EB51RacingResultState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRESULTDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9A3290)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingGameplayResultDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87496u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankEntries = 0x10u;
    static constexpr ::std::size_t kField_PlayerFinalRank = 0x18u;
    static constexpr ::std::size_t kField_ResultState = 0x1Cu;
    static constexpr ::std::size_t kField_ShowRestartButton = 0x20u;
    static constexpr ::std::size_t kField_ShowExitButton = 0x21u;
    static constexpr ::std::size_t kField_ShowHintPanel = 0x22u;
    static constexpr ::std::size_t kField_IsChallenge = 0x23u;
    static constexpr ::std::size_t kField_ShowEmptyCloseButton = 0x24u;
    static constexpr ::std::size_t kField_TitleText = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9A3290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingGameplayResultDialogViewModel_TypeDefinitionIndex = 87496u;
#pragma pack(push, 1)
class B51RacingGameplayResultDialogViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::LGKNPHGNNDI*>* RankEntries; // 0x10
    ::System::Int32 PlayerFinalRank; // 0x18
    ::RPG::Client::B51Racing::EB51RacingResultState ResultState; // 0x1C
    ::System::Boolean ShowRestartButton; // 0x20
    ::System::Boolean ShowExitButton; // 0x21
    ::System::Boolean ShowHintPanel; // 0x22
    ::System::Boolean IsChallenge; // 0x23
    ::System::Boolean ShowEmptyCloseButton; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::TextID TitleText; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9A3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRESULTDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRESULTDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingGameplayResultDialogViewModel) == 0x38, "B51RacingGameplayResultDialogViewModel size mismatch");
static_assert(offsetof(B51RacingGameplayResultDialogViewModel, RankEntries) == 0x10, "B51RacingGameplayResultDialogViewModel.RankEntries offset mismatch");
static_assert(offsetof(B51RacingGameplayResultDialogViewModel, PlayerFinalRank) == 0x18, "B51RacingGameplayResultDialogViewModel.PlayerFinalRank offset mismatch");
static_assert(offsetof(B51RacingGameplayResultDialogViewModel, ResultState) == 0x1C, "B51RacingGameplayResultDialogViewModel.ResultState offset mismatch");
static_assert(offsetof(B51RacingGameplayResultDialogViewModel, ShowRestartButton) == 0x20, "B51RacingGameplayResultDialogViewModel.ShowRestartButton offset mismatch");
static_assert(offsetof(B51RacingGameplayResultDialogViewModel, ShowExitButton) == 0x21, "B51RacingGameplayResultDialogViewModel.ShowExitButton offset mismatch");
static_assert(offsetof(B51RacingGameplayResultDialogViewModel, ShowHintPanel) == 0x22, "B51RacingGameplayResultDialogViewModel.ShowHintPanel offset mismatch");
static_assert(offsetof(B51RacingGameplayResultDialogViewModel, IsChallenge) == 0x23, "B51RacingGameplayResultDialogViewModel.IsChallenge offset mismatch");
static_assert(offsetof(B51RacingGameplayResultDialogViewModel, ShowEmptyCloseButton) == 0x24, "B51RacingGameplayResultDialogViewModel.ShowEmptyCloseButton offset mismatch");
static_assert(offsetof(B51RacingGameplayResultDialogViewModel, TitleText) == 0x28, "B51RacingGameplayResultDialogViewModel.TitleText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
