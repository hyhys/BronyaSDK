#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingReadyDriverPanelIconState.h"

#define RPG_CLIENT_B51RACING_B51RACINGREADYDRIVERPANELVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B5B50)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingReadyDriverPanelViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87500u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VehicleDetail = 0x10u;
    static constexpr ::std::size_t kField_DriverDetail = 0x18u;
    static constexpr ::std::size_t kField_ShowAutoEquippedNewDriverToast = 0x20u;
    static constexpr ::std::size_t kField_ShowDriverSwitchUnlockedToast = 0x21u;
    static constexpr ::std::size_t kField_IconState = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B5B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingReadyDriverPanelViewModel_TypeDefinitionIndex = 87500u;
#pragma pack(push, 1)
class B51RacingReadyDriverPanelViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingReadyVehicleDetailViewModel* VehicleDetail; // 0x10
    ::RPG::Client::B51Racing::B51RacingReadyDriverDetailViewModel* DriverDetail; // 0x18
    ::System::Boolean ShowAutoEquippedNewDriverToast; // 0x20
    ::System::Boolean ShowDriverSwitchUnlockedToast; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::Client::B51Racing::B51RacingReadyDriverPanelIconState IconState; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGREADYDRIVERPANELVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGREADYDRIVERPANELVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingReadyDriverPanelViewModel) == 0x28, "B51RacingReadyDriverPanelViewModel size mismatch");
static_assert(offsetof(B51RacingReadyDriverPanelViewModel, VehicleDetail) == 0x10, "B51RacingReadyDriverPanelViewModel.VehicleDetail offset mismatch");
static_assert(offsetof(B51RacingReadyDriverPanelViewModel, DriverDetail) == 0x18, "B51RacingReadyDriverPanelViewModel.DriverDetail offset mismatch");
static_assert(offsetof(B51RacingReadyDriverPanelViewModel, ShowAutoEquippedNewDriverToast) == 0x20, "B51RacingReadyDriverPanelViewModel.ShowAutoEquippedNewDriverToast offset mismatch");
static_assert(offsetof(B51RacingReadyDriverPanelViewModel, ShowDriverSwitchUnlockedToast) == 0x21, "B51RacingReadyDriverPanelViewModel.ShowDriverSwitchUnlockedToast offset mismatch");
static_assert(offsetof(B51RacingReadyDriverPanelViewModel, IconState) == 0x24, "B51RacingReadyDriverPanelViewModel.IconState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
