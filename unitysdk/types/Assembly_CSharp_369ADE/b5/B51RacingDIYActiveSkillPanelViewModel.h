#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD983C20)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYActiveSkillPanelViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87443u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActiveSkillOptions = 0x10u;
    static constexpr ::std::size_t kField_CarIDs = 0x18u;
    static constexpr ::std::size_t kField_OnItemSelected = 0x20u;
    static constexpr ::std::size_t kField_SelectedCarID = 0x28u;
    static constexpr ::std::size_t kField_SelectedIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD983C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYActiveSkillPanelViewModel_TypeDefinitionIndex = 87443u;
#pragma pack(push, 1)
class B51RacingDIYActiveSkillPanelViewModel : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel*>* ActiveSkillOptions; // 0x10
    ::Il2CppArray<::System::UInt32>* CarIDs; // 0x18
    ::Il2CppObject* OnItemSelected; // 0x20
    ::System::UInt32 SelectedCarID; // 0x28
    ::System::Int32 SelectedIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD983C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYActiveSkillPanelViewModel) == 0x30, "B51RacingDIYActiveSkillPanelViewModel size mismatch");
static_assert(offsetof(B51RacingDIYActiveSkillPanelViewModel, ActiveSkillOptions) == 0x10, "B51RacingDIYActiveSkillPanelViewModel.ActiveSkillOptions offset mismatch");
static_assert(offsetof(B51RacingDIYActiveSkillPanelViewModel, CarIDs) == 0x18, "B51RacingDIYActiveSkillPanelViewModel.CarIDs offset mismatch");
static_assert(offsetof(B51RacingDIYActiveSkillPanelViewModel, OnItemSelected) == 0x20, "B51RacingDIYActiveSkillPanelViewModel.OnItemSelected offset mismatch");
static_assert(offsetof(B51RacingDIYActiveSkillPanelViewModel, SelectedCarID) == 0x28, "B51RacingDIYActiveSkillPanelViewModel.SelectedCarID offset mismatch");
static_assert(offsetof(B51RacingDIYActiveSkillPanelViewModel, SelectedIndex) == 0x2C, "B51RacingDIYActiveSkillPanelViewModel.SelectedIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
