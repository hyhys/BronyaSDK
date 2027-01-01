#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGDRIVERTABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD994980)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDriverTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87485u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarFullPath = 0x10u;
    static constexpr ::std::size_t kField_BonusStatIconList = 0x18u;
    static constexpr ::std::size_t kField_AvatarIconPath = 0x20u;
    static constexpr ::std::size_t kField_AddStatMap = 0x28u;
    static constexpr ::std::size_t kField_DriverID = 0x30u;
    static constexpr ::std::size_t kField_IsUnlocked = 0x34u;
    static constexpr ::std::size_t kField_DriverName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD994980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDriverTabViewModel_TypeDefinitionIndex = 87485u;
#pragma pack(push, 1)
class B51RacingDriverTabViewModel : public ::Il2CppObject {
public:
    ::System::String* AvatarFullPath; // 0x10
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListViewModel* BonusStatIconList; // 0x18
    ::System::String* AvatarIconPath; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* AddStatMap; // 0x28
    ::System::UInt32 DriverID; // 0x30
    ::System::Boolean IsUnlocked; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::Client::TextID DriverName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD994980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDRIVERTABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDRIVERTABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDriverTabViewModel) == 0x48, "B51RacingDriverTabViewModel size mismatch");
static_assert(offsetof(B51RacingDriverTabViewModel, AvatarFullPath) == 0x10, "B51RacingDriverTabViewModel.AvatarFullPath offset mismatch");
static_assert(offsetof(B51RacingDriverTabViewModel, BonusStatIconList) == 0x18, "B51RacingDriverTabViewModel.BonusStatIconList offset mismatch");
static_assert(offsetof(B51RacingDriverTabViewModel, AvatarIconPath) == 0x20, "B51RacingDriverTabViewModel.AvatarIconPath offset mismatch");
static_assert(offsetof(B51RacingDriverTabViewModel, AddStatMap) == 0x28, "B51RacingDriverTabViewModel.AddStatMap offset mismatch");
static_assert(offsetof(B51RacingDriverTabViewModel, DriverID) == 0x30, "B51RacingDriverTabViewModel.DriverID offset mismatch");
static_assert(offsetof(B51RacingDriverTabViewModel, IsUnlocked) == 0x34, "B51RacingDriverTabViewModel.IsUnlocked offset mismatch");
static_assert(offsetof(B51RacingDriverTabViewModel, DriverName) == 0x38, "B51RacingDriverTabViewModel.DriverName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
