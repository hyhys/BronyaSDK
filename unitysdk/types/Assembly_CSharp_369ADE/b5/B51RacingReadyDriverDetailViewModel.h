#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGREADYDRIVERDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B5B40)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingReadyDriverDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87498u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DriverBuffIconList = 0x10u;
    static constexpr ::std::size_t kField_DriverName = 0x18u;
    static constexpr ::std::size_t kField_DriverID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B5B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingReadyDriverDetailViewModel_TypeDefinitionIndex = 87498u;
#pragma pack(push, 1)
class B51RacingReadyDriverDetailViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListViewModel* DriverBuffIconList; // 0x10
    ::RPG::Client::TextID DriverName; // 0x18
    ::System::UInt32 DriverID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGREADYDRIVERDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGREADYDRIVERDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingReadyDriverDetailViewModel) == 0x30, "B51RacingReadyDriverDetailViewModel size mismatch");
static_assert(offsetof(B51RacingReadyDriverDetailViewModel, DriverBuffIconList) == 0x10, "B51RacingReadyDriverDetailViewModel.DriverBuffIconList offset mismatch");
static_assert(offsetof(B51RacingReadyDriverDetailViewModel, DriverName) == 0x18, "B51RacingReadyDriverDetailViewModel.DriverName offset mismatch");
static_assert(offsetof(B51RacingReadyDriverDetailViewModel, DriverID) == 0x28, "B51RacingReadyDriverDetailViewModel.DriverID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
