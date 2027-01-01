#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingPartType.h"

#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B54C0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingNewPartHintDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87461u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnClose = 0x10u;
    static constexpr ::std::size_t kField_OldPartItem = 0x18u;
    static constexpr ::std::size_t kField_NewPartItem = 0x20u;
    static constexpr ::std::size_t kField_PartSlotType = 0x28u;
    static constexpr ::std::size_t kField_SelectedIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B54C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingNewPartHintDialogViewModel_TypeDefinitionIndex = 87461u;
#pragma pack(push, 1)
class B51RacingNewPartHintDialogViewModel : public ::Il2CppObject {
public:
    ::System::Action* OnClose; // 0x10
    ::RPG::Client::B51Racing::B51RacingPartRetentionItemViewModel* OldPartItem; // 0x18
    ::RPG::Client::B51Racing::B51RacingPartRetentionItemViewModel* NewPartItem; // 0x20
    ::RPG::GameCore::B51RacingPartType PartSlotType; // 0x28
    ::System::Int32 SelectedIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingNewPartHintDialogViewModel) == 0x30, "B51RacingNewPartHintDialogViewModel size mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogViewModel, OnClose) == 0x10, "B51RacingNewPartHintDialogViewModel.OnClose offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogViewModel, OldPartItem) == 0x18, "B51RacingNewPartHintDialogViewModel.OldPartItem offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogViewModel, NewPartItem) == 0x20, "B51RacingNewPartHintDialogViewModel.NewPartItem offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogViewModel, PartSlotType) == 0x28, "B51RacingNewPartHintDialogViewModel.PartSlotType offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogViewModel, SelectedIndex) == 0x2C, "B51RacingNewPartHintDialogViewModel.SelectedIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
