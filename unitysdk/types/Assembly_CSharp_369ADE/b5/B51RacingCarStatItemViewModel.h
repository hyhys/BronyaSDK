#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingPreFillSource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingStatType.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD980790)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarStatItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87472u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreFillValue = 0x10u;
    static constexpr ::std::size_t kField_ShowTargetIcon = 0x14u;
    static constexpr ::std::size_t kField_IsFinished = 0x15u;
    static constexpr ::std::size_t kField_CurrentValue = 0x18u;
    static constexpr ::std::size_t kField_TargetValue = 0x1Cu;
    static constexpr ::std::size_t kField_PreFillSource = 0x20u;
    static constexpr ::std::size_t kField_StatType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD980790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarStatItemViewModel_TypeDefinitionIndex = 87472u;
#pragma pack(push, 1)
class B51RacingCarStatItemViewModel : public ::Il2CppObject {
public:
    ::System::Single PreFillValue; // 0x10
    ::System::Boolean ShowTargetIcon; // 0x14
    ::System::Boolean IsFinished; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::Single CurrentValue; // 0x18
    ::System::Single TargetValue; // 0x1C
    ::RPG::Client::B51Racing::B51RacingPreFillSource PreFillSource; // 0x20
    ::RPG::GameCore::B51RacingStatType StatType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD980790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarStatItemViewModel) == 0x28, "B51RacingCarStatItemViewModel size mismatch");
static_assert(offsetof(B51RacingCarStatItemViewModel, PreFillValue) == 0x10, "B51RacingCarStatItemViewModel.PreFillValue offset mismatch");
static_assert(offsetof(B51RacingCarStatItemViewModel, ShowTargetIcon) == 0x14, "B51RacingCarStatItemViewModel.ShowTargetIcon offset mismatch");
static_assert(offsetof(B51RacingCarStatItemViewModel, IsFinished) == 0x15, "B51RacingCarStatItemViewModel.IsFinished offset mismatch");
static_assert(offsetof(B51RacingCarStatItemViewModel, CurrentValue) == 0x18, "B51RacingCarStatItemViewModel.CurrentValue offset mismatch");
static_assert(offsetof(B51RacingCarStatItemViewModel, TargetValue) == 0x1C, "B51RacingCarStatItemViewModel.TargetValue offset mismatch");
static_assert(offsetof(B51RacingCarStatItemViewModel, PreFillSource) == 0x20, "B51RacingCarStatItemViewModel.PreFillSource offset mismatch");
static_assert(offsetof(B51RacingCarStatItemViewModel, StatType) == 0x24, "B51RacingCarStatItemViewModel.StatType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
