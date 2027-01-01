#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD97CE20)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDriverSelectPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87484u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DriverTabs = 0x10u;
    static constexpr ::std::size_t kField_BaseStatItems = 0x18u;
    static constexpr ::std::size_t kField_SelectedDriverID = 0x20u;
    static constexpr ::std::size_t kField_DefaultTabIndex = 0x24u;
    static constexpr ::std::size_t kField_CurrentTabIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD97CE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDriverSelectPageViewModel_TypeDefinitionIndex = 87484u;
#pragma pack(push, 1)
class B51RacingCarDriverSelectPageViewModel : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingDriverTabViewModel*>* DriverTabs; // 0x10
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarStatItemViewModel*>* BaseStatItems; // 0x18
    ::System::UInt32 SelectedDriverID; // 0x20
    ::System::Int32 DefaultTabIndex; // 0x24
    ::System::Int32 CurrentTabIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD97CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDriverSelectPageViewModel) == 0x30, "B51RacingCarDriverSelectPageViewModel size mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageViewModel, DriverTabs) == 0x10, "B51RacingCarDriverSelectPageViewModel.DriverTabs offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageViewModel, BaseStatItems) == 0x18, "B51RacingCarDriverSelectPageViewModel.BaseStatItems offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageViewModel, SelectedDriverID) == 0x20, "B51RacingCarDriverSelectPageViewModel.SelectedDriverID offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageViewModel, DefaultTabIndex) == 0x24, "B51RacingCarDriverSelectPageViewModel.DefaultTabIndex offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageViewModel, CurrentTabIndex) == 0x28, "B51RacingCarDriverSelectPageViewModel.CurrentTabIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
