#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureSkillAbortReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureSkillType.h"

#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ADVENTURECHARACTERUSESKILLNOTIFYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF9F4ED0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ADVENTURECHARACTERUSESKILLNOTIFYDATA_RESET_OFFSET UNITYSDK_OFFSET(0xF9F4CB0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59222u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_Caster = 0x18u;
    static constexpr ::std::size_t kField_SkillIndex = 0x20u;
    static constexpr ::std::size_t kField_Slot = 0x24u;
    static constexpr ::std::size_t kField_AbortReason = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9F4ED0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF9F4CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData_TypeDefinitionIndex = 59222u;
#pragma pack(push, 1)
class AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Target; // 0x10
    ::RPG::GameCore::GameEntity* Caster; // 0x18
    ::System::Int32 SkillIndex; // 0x20
    ::RPG::GameCore::AdventureSkillType Slot; // 0x24
    ::RPG::GameCore::AdventureSkillAbortReason AbortReason; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9F4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ADVENTURECHARACTERUSESKILLNOTIFYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ADVENTURECHARACTERUSESKILLNOTIFYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF9F4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ADVENTURECHARACTERUSESKILLNOTIFYDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ADVENTURECHARACTERUSESKILLNOTIFYDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData) == 0x30, "AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData size mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData, Target) == 0x10, "AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData.Target offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData, Caster) == 0x18, "AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData.Caster offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData, SkillIndex) == 0x20, "AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData.SkillIndex offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData, Slot) == 0x24, "AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData.Slot offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData, AbortReason) == 0x28, "AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData.AbortReason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
