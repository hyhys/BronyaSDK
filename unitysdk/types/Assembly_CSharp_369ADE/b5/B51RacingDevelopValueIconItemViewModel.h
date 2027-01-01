#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingStatType.h"

#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD994200)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDevelopValueIconItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87478u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BonusValue = 0x10u;
    static constexpr ::std::size_t kField_StatType = 0x14u;
    static constexpr ::std::size_t kField_BoostLevel = 0x18u;
    static constexpr ::std::size_t kField_IsAvatarBonus = 0x1Cu;
    static constexpr ::std::size_t kField_IsTarget = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD994200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDevelopValueIconItemViewModel_TypeDefinitionIndex = 87478u;
#pragma pack(push, 1)
class B51RacingDevelopValueIconItemViewModel : public ::Il2CppObject {
public:
    ::System::UInt32 BonusValue; // 0x10
    ::RPG::GameCore::B51RacingStatType StatType; // 0x14
    ::System::UInt32 BoostLevel; // 0x18
    ::System::Boolean IsAvatarBonus; // 0x1C
    ::System::Boolean IsTarget; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD994200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDevelopValueIconItemViewModel) == 0x20, "B51RacingDevelopValueIconItemViewModel size mismatch");
static_assert(offsetof(B51RacingDevelopValueIconItemViewModel, BonusValue) == 0x10, "B51RacingDevelopValueIconItemViewModel.BonusValue offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconItemViewModel, StatType) == 0x14, "B51RacingDevelopValueIconItemViewModel.StatType offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconItemViewModel, BoostLevel) == 0x18, "B51RacingDevelopValueIconItemViewModel.BoostLevel offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconItemViewModel, IsAvatarBonus) == 0x1C, "B51RacingDevelopValueIconItemViewModel.IsAvatarBonus offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconItemViewModel, IsTarget) == 0x1D, "B51RacingDevelopValueIconItemViewModel.IsTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
