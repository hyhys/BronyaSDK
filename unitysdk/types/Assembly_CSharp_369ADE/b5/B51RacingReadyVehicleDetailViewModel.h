#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGREADYVEHICLEDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B5CE0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingReadyVehicleDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87503u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_LevelText = 0x18u;
    static constexpr ::std::size_t kField_NameText = 0x20u;
    static constexpr ::std::size_t kField_CarId = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B5CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingReadyVehicleDetailViewModel_TypeDefinitionIndex = 87503u;
#pragma pack(push, 1)
class B51RacingReadyVehicleDetailViewModel : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* LevelText; // 0x18
    ::RPG::Client::TextID NameText; // 0x20
    ::System::UInt32 CarId; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGREADYVEHICLEDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGREADYVEHICLEDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingReadyVehicleDetailViewModel) == 0x38, "B51RacingReadyVehicleDetailViewModel size mismatch");
static_assert(offsetof(B51RacingReadyVehicleDetailViewModel, IconPath) == 0x10, "B51RacingReadyVehicleDetailViewModel.IconPath offset mismatch");
static_assert(offsetof(B51RacingReadyVehicleDetailViewModel, LevelText) == 0x18, "B51RacingReadyVehicleDetailViewModel.LevelText offset mismatch");
static_assert(offsetof(B51RacingReadyVehicleDetailViewModel, NameText) == 0x20, "B51RacingReadyVehicleDetailViewModel.NameText offset mismatch");
static_assert(offsetof(B51RacingReadyVehicleDetailViewModel, CarId) == 0x30, "B51RacingReadyVehicleDetailViewModel.CarId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
