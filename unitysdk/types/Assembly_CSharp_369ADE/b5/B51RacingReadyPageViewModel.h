#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGREADYPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B5CD0)
#define RPG_CLIENT_B51RACING_B51RACINGREADYPAGEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xD9B5B60)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingReadyPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87501u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DriverPanel = 0x10u;
    static constexpr ::std::size_t kField_CurrentTabIndex = 0x18u;
    static constexpr ::std::size_t kField_LevelIndex = 0x1Cu;
    static constexpr ::std::size_t kField_TrackConfigId = 0x20u;
    static constexpr ::std::size_t kField_IsChallenge = 0x24u;
    static constexpr ::std::size_t kField_LevelConfigId = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B5CD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD9B5B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingReadyPageViewModel_TypeDefinitionIndex = 87501u;
#pragma pack(push, 1)
class B51RacingReadyPageViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingReadyDriverPanelViewModel* DriverPanel; // 0x10
    ::System::Int32 CurrentTabIndex; // 0x18
    ::System::UInt32 LevelIndex; // 0x1C
    ::System::UInt32 TrackConfigId; // 0x20
    ::System::Boolean IsChallenge; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 LevelConfigId; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGREADYPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGREADYPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::B51Racing::B51RacingReadyPageViewModel* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD9B5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::B51Racing::B51RacingReadyPageViewModel* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGREADYPAGEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingReadyPageViewModel* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGREADYPAGEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingReadyPageViewModel) == 0x30, "B51RacingReadyPageViewModel size mismatch");
static_assert(offsetof(B51RacingReadyPageViewModel, DriverPanel) == 0x10, "B51RacingReadyPageViewModel.DriverPanel offset mismatch");
static_assert(offsetof(B51RacingReadyPageViewModel, CurrentTabIndex) == 0x18, "B51RacingReadyPageViewModel.CurrentTabIndex offset mismatch");
static_assert(offsetof(B51RacingReadyPageViewModel, LevelIndex) == 0x1C, "B51RacingReadyPageViewModel.LevelIndex offset mismatch");
static_assert(offsetof(B51RacingReadyPageViewModel, TrackConfigId) == 0x20, "B51RacingReadyPageViewModel.TrackConfigId offset mismatch");
static_assert(offsetof(B51RacingReadyPageViewModel, IsChallenge) == 0x24, "B51RacingReadyPageViewModel.IsChallenge offset mismatch");
static_assert(offsetof(B51RacingReadyPageViewModel, LevelConfigId) == 0x28, "B51RacingReadyPageViewModel.LevelConfigId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
