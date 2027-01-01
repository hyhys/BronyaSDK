#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9956C0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingExitDoubleConfirmationDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87494u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerTeamRank = 0x10u;
    static constexpr ::std::size_t kField_CalendarDisplayName = 0x18u;
    static constexpr ::std::size_t kField_DayIndex = 0x28u;
    static constexpr ::std::size_t kField_PlayerTeamScore = 0x2Cu;
    static constexpr ::std::size_t kField_HintText = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9956C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingExitDoubleConfirmationDialogViewModel_TypeDefinitionIndex = 87494u;
#pragma pack(push, 1)
class B51RacingExitDoubleConfirmationDialogViewModel : public ::Il2CppObject {
public:
    ::System::Int32 PlayerTeamRank; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID CalendarDisplayName; // 0x18
    ::System::Int32 DayIndex; // 0x28
    ::System::Int32 PlayerTeamScore; // 0x2C
    ::RPG::Client::TextID HintText; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9956C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingExitDoubleConfirmationDialogViewModel) == 0x40, "B51RacingExitDoubleConfirmationDialogViewModel size mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogViewModel, PlayerTeamRank) == 0x10, "B51RacingExitDoubleConfirmationDialogViewModel.PlayerTeamRank offset mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogViewModel, CalendarDisplayName) == 0x18, "B51RacingExitDoubleConfirmationDialogViewModel.CalendarDisplayName offset mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogViewModel, DayIndex) == 0x28, "B51RacingExitDoubleConfirmationDialogViewModel.DayIndex offset mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogViewModel, PlayerTeamScore) == 0x2C, "B51RacingExitDoubleConfirmationDialogViewModel.PlayerTeamScore offset mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogViewModel, HintText) == 0x30, "B51RacingExitDoubleConfirmationDialogViewModel.HintText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
