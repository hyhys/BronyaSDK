#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B2C20)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingNewDevelopTargetDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87480u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillConfig = 0x10u;
    static constexpr ::std::size_t kField_PartRequireStatIconList = 0x18u;
    static constexpr ::std::size_t kField_PartConfig = 0x20u;
    static constexpr ::std::size_t kField_OnClose = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B2C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingNewDevelopTargetDialogViewModel_TypeDefinitionIndex = 87480u;
#pragma pack(push, 1)
class B51RacingNewDevelopTargetDialogViewModel : public ::Il2CppObject {
public:
    ::MINFEAKALGE* SkillConfig; // 0x10
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListViewModel* PartRequireStatIconList; // 0x18
    ::KIIGKJKMCHP* PartConfig; // 0x20
    ::System::Action* OnClose; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingNewDevelopTargetDialogViewModel) == 0x30, "B51RacingNewDevelopTargetDialogViewModel size mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogViewModel, SkillConfig) == 0x10, "B51RacingNewDevelopTargetDialogViewModel.SkillConfig offset mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogViewModel, PartRequireStatIconList) == 0x18, "B51RacingNewDevelopTargetDialogViewModel.PartRequireStatIconList offset mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogViewModel, PartConfig) == 0x20, "B51RacingNewDevelopTargetDialogViewModel.PartConfig offset mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogViewModel, OnClose) == 0x28, "B51RacingNewDevelopTargetDialogViewModel.OnClose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
