#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD97DE20)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarInfoPanelViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87442u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActiveSkillIconPath = 0x10u;
    static constexpr ::std::size_t kField_StatItems = 0x18u;
    static constexpr ::std::size_t kField_ActiveSkillDescription = 0x20u;
    static constexpr ::std::size_t kField_ActiveSkillLevelText = 0x30u;
    static constexpr ::std::size_t kField_CarID = 0x40u;
    static constexpr ::std::size_t kField_ActiveMaxSkillLevel = 0x44u;
    static constexpr ::std::size_t kField_ActiveSkillID = 0x48u;
    static constexpr ::std::size_t kField_ActiveSkillLevel = 0x4Cu;
    static constexpr ::std::size_t kField_ActiveSkillName = 0x50u;
    static constexpr ::std::size_t kField_CarName = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD97DE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarInfoPanelViewModel_TypeDefinitionIndex = 87442u;
#pragma pack(push, 1)
class B51RacingCarInfoPanelViewModel : public ::Il2CppObject {
public:
    ::System::String* ActiveSkillIconPath; // 0x10
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarStatItemViewModel*>* StatItems; // 0x18
    ::RPG::Client::TextID ActiveSkillDescription; // 0x20
    ::RPG::Client::TextID ActiveSkillLevelText; // 0x30
    ::System::UInt32 CarID; // 0x40
    ::System::UInt32 ActiveMaxSkillLevel; // 0x44
    ::System::UInt32 ActiveSkillID; // 0x48
    ::System::UInt32 ActiveSkillLevel; // 0x4C
    ::RPG::Client::TextID ActiveSkillName; // 0x50
    ::RPG::Client::TextID CarName; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD97DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarInfoPanelViewModel) == 0x70, "B51RacingCarInfoPanelViewModel size mismatch");
static_assert(offsetof(B51RacingCarInfoPanelViewModel, ActiveSkillIconPath) == 0x10, "B51RacingCarInfoPanelViewModel.ActiveSkillIconPath offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelViewModel, StatItems) == 0x18, "B51RacingCarInfoPanelViewModel.StatItems offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelViewModel, ActiveSkillDescription) == 0x20, "B51RacingCarInfoPanelViewModel.ActiveSkillDescription offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelViewModel, ActiveSkillLevelText) == 0x30, "B51RacingCarInfoPanelViewModel.ActiveSkillLevelText offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelViewModel, CarID) == 0x40, "B51RacingCarInfoPanelViewModel.CarID offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelViewModel, ActiveMaxSkillLevel) == 0x44, "B51RacingCarInfoPanelViewModel.ActiveMaxSkillLevel offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelViewModel, ActiveSkillID) == 0x48, "B51RacingCarInfoPanelViewModel.ActiveSkillID offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelViewModel, ActiveSkillLevel) == 0x4C, "B51RacingCarInfoPanelViewModel.ActiveSkillLevel offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelViewModel, ActiveSkillName) == 0x50, "B51RacingCarInfoPanelViewModel.ActiveSkillName offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelViewModel, CarName) == 0x60, "B51RacingCarInfoPanelViewModel.CarName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
