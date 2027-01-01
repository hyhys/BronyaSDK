#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActiveSkillDescShowMode.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD96BEA0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarActiveSkillItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87437u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowExpBar = 0x10u;
    static constexpr ::std::size_t kField_SkillLevel = 0x14u;
    static constexpr ::std::size_t kField_SkillMaxLevel = 0x18u;
    static constexpr ::std::size_t kField_DescShowMode = 0x1Cu;
    static constexpr ::std::size_t kField_SkillID = 0x20u;
    static constexpr ::std::size_t kField_ExpProgress = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD96BEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarActiveSkillItemViewModel_TypeDefinitionIndex = 87437u;
#pragma pack(push, 1)
class B51RacingCarActiveSkillItemViewModel : public ::Il2CppObject {
public:
    ::System::Boolean ShowExpBar; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 SkillLevel; // 0x14
    ::System::UInt32 SkillMaxLevel; // 0x18
    ::RPG::Client::B51Racing::ActiveSkillDescShowMode DescShowMode; // 0x1C
    ::System::UInt32 SkillID; // 0x20
    ::System::Single ExpProgress; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD96BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarActiveSkillItemViewModel) == 0x28, "B51RacingCarActiveSkillItemViewModel size mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemViewModel, ShowExpBar) == 0x10, "B51RacingCarActiveSkillItemViewModel.ShowExpBar offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemViewModel, SkillLevel) == 0x14, "B51RacingCarActiveSkillItemViewModel.SkillLevel offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemViewModel, SkillMaxLevel) == 0x18, "B51RacingCarActiveSkillItemViewModel.SkillMaxLevel offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemViewModel, DescShowMode) == 0x1C, "B51RacingCarActiveSkillItemViewModel.DescShowMode offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemViewModel, SkillID) == 0x20, "B51RacingCarActiveSkillItemViewModel.SkillID offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemViewModel, ExpProgress) == 0x24, "B51RacingCarActiveSkillItemViewModel.ExpProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
