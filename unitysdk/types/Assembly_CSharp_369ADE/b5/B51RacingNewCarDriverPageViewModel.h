#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B1E50)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingNewCarDriverPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87486u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarFullBodyPath = 0x10u;
    static constexpr ::std::size_t kField_BonusStatIconList = 0x18u;
    static constexpr ::std::size_t kField_OnClose = 0x20u;
    static constexpr ::std::size_t kField_DriverName = 0x28u;
    static constexpr ::std::size_t kField_DriverDesc = 0x38u;
    static constexpr ::std::size_t kField_DriverID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B1E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingNewCarDriverPageViewModel_TypeDefinitionIndex = 87486u;
#pragma pack(push, 1)
class B51RacingNewCarDriverPageViewModel : public ::Il2CppObject {
public:
    ::System::String* AvatarFullBodyPath; // 0x10
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListViewModel* BonusStatIconList; // 0x18
    ::System::Action* OnClose; // 0x20
    ::RPG::Client::TextID DriverName; // 0x28
    ::RPG::Client::TextID DriverDesc; // 0x38
    ::System::UInt32 DriverID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingNewCarDriverPageViewModel) == 0x50, "B51RacingNewCarDriverPageViewModel size mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageViewModel, AvatarFullBodyPath) == 0x10, "B51RacingNewCarDriverPageViewModel.AvatarFullBodyPath offset mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageViewModel, BonusStatIconList) == 0x18, "B51RacingNewCarDriverPageViewModel.BonusStatIconList offset mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageViewModel, OnClose) == 0x20, "B51RacingNewCarDriverPageViewModel.OnClose offset mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageViewModel, DriverName) == 0x28, "B51RacingNewCarDriverPageViewModel.DriverName offset mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageViewModel, DriverDesc) == 0x38, "B51RacingNewCarDriverPageViewModel.DriverDesc offset mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageViewModel, DriverID) == 0x48, "B51RacingNewCarDriverPageViewModel.DriverID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
