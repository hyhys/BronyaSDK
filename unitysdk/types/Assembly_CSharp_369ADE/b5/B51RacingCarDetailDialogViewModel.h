#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingCarDetailDisplayMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD96F6A0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDetailDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87464u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffSkillItems = 0x10u;
    static constexpr ::std::size_t kField_TargetStatIconList = 0x18u;
    static constexpr ::std::size_t kField_DriverIconID = 0x20u;
    static constexpr ::std::size_t kField_StatItems = 0x28u;
    static constexpr ::std::size_t kField_DriverBonusText = 0x30u;
    static constexpr ::std::size_t kField_ActiveSkillID = 0x40u;
    static constexpr ::std::size_t kField_ActiveSkillLevel = 0x44u;
    static constexpr ::std::size_t kField_DisplayMode = 0x48u;
    static constexpr ::std::size_t kField_ActiveSkillExpProgress = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD96F6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDetailDialogViewModel_TypeDefinitionIndex = 87464u;
#pragma pack(push, 1)
class B51RacingCarDetailDialogViewModel : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingBuffSkillItemViewModel*>* BuffSkillItems; // 0x10
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListViewModel* TargetStatIconList; // 0x18
    ::System::String* DriverIconID; // 0x20
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarStatItemViewModel*>* StatItems; // 0x28
    ::RPG::Client::TextID DriverBonusText; // 0x30
    ::System::UInt32 ActiveSkillID; // 0x40
    ::System::UInt32 ActiveSkillLevel; // 0x44
    ::RPG::Client::B51Racing::B51RacingCarDetailDisplayMode DisplayMode; // 0x48
    ::System::Single ActiveSkillExpProgress; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD96F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDetailDialogViewModel) == 0x50, "B51RacingCarDetailDialogViewModel size mismatch");
static_assert(offsetof(B51RacingCarDetailDialogViewModel, BuffSkillItems) == 0x10, "B51RacingCarDetailDialogViewModel.BuffSkillItems offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogViewModel, TargetStatIconList) == 0x18, "B51RacingCarDetailDialogViewModel.TargetStatIconList offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogViewModel, DriverIconID) == 0x20, "B51RacingCarDetailDialogViewModel.DriverIconID offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogViewModel, StatItems) == 0x28, "B51RacingCarDetailDialogViewModel.StatItems offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogViewModel, DriverBonusText) == 0x30, "B51RacingCarDetailDialogViewModel.DriverBonusText offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogViewModel, ActiveSkillID) == 0x40, "B51RacingCarDetailDialogViewModel.ActiveSkillID offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogViewModel, ActiveSkillLevel) == 0x44, "B51RacingCarDetailDialogViewModel.ActiveSkillLevel offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogViewModel, DisplayMode) == 0x48, "B51RacingCarDetailDialogViewModel.DisplayMode offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogViewModel, ActiveSkillExpProgress) == 0x4C, "B51RacingCarDetailDialogViewModel.ActiveSkillExpProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
