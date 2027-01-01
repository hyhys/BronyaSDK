#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingPartType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPARTTABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD97B170)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDevelopPartTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87468u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartIconPath = 0x10u;
    static constexpr ::std::size_t kField_StatItems = 0x18u;
    static constexpr ::std::size_t kField_RequiredStatIconList = 0x20u;
    static constexpr ::std::size_t kField_BuffDescription = 0x28u;
    static constexpr ::std::size_t kField_PartName = 0x38u;
    static constexpr ::std::size_t kField_IsSelected = 0x48u;
    static constexpr ::std::size_t kField_CurrentCarHasEquipSameTypePart = 0x49u;
    static constexpr ::std::size_t kField_CanDirectAcquire = 0x4Au;
    static constexpr ::std::size_t kField_PartSlotType = 0x4Cu;
    static constexpr ::std::size_t kField_PartID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD97B170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDevelopPartTabViewModel_TypeDefinitionIndex = 87468u;
#pragma pack(push, 1)
class B51RacingCarDevelopPartTabViewModel : public ::Il2CppObject {
public:
    ::System::String* PartIconPath; // 0x10
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarStatItemViewModel*>* StatItems; // 0x18
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListViewModel* RequiredStatIconList; // 0x20
    ::RPG::Client::TextID BuffDescription; // 0x28
    ::RPG::Client::TextID PartName; // 0x38
    ::System::Boolean IsSelected; // 0x48
    ::System::Boolean CurrentCarHasEquipSameTypePart; // 0x49
    ::System::Boolean CanDirectAcquire; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::RPG::GameCore::B51RacingPartType PartSlotType; // 0x4C
    ::System::UInt32 PartID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD97B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPARTTABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPARTTABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDevelopPartTabViewModel) == 0x58, "B51RacingCarDevelopPartTabViewModel size mismatch");
static_assert(offsetof(B51RacingCarDevelopPartTabViewModel, PartIconPath) == 0x10, "B51RacingCarDevelopPartTabViewModel.PartIconPath offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPartTabViewModel, StatItems) == 0x18, "B51RacingCarDevelopPartTabViewModel.StatItems offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPartTabViewModel, RequiredStatIconList) == 0x20, "B51RacingCarDevelopPartTabViewModel.RequiredStatIconList offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPartTabViewModel, BuffDescription) == 0x28, "B51RacingCarDevelopPartTabViewModel.BuffDescription offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPartTabViewModel, PartName) == 0x38, "B51RacingCarDevelopPartTabViewModel.PartName offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPartTabViewModel, IsSelected) == 0x48, "B51RacingCarDevelopPartTabViewModel.IsSelected offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPartTabViewModel, CurrentCarHasEquipSameTypePart) == 0x49, "B51RacingCarDevelopPartTabViewModel.CurrentCarHasEquipSameTypePart offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPartTabViewModel, CanDirectAcquire) == 0x4A, "B51RacingCarDevelopPartTabViewModel.CanDirectAcquire offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPartTabViewModel, PartSlotType) == 0x4C, "B51RacingCarDevelopPartTabViewModel.PartSlotType offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPartTabViewModel, PartID) == 0x50, "B51RacingCarDevelopPartTabViewModel.PartID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
