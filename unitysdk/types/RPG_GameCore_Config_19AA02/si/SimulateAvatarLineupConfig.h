#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SIMULATEAVATARLINEUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC44180)
#define RPG_GAMECORE_SIMULATEAVATARLINEUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC43C90)

namespace RPG::GameCore {
namespace offsets {
struct SimulateAvatarLineupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18924u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_avatarId = 0x10u;
    static constexpr ::std::size_t kField_enhancedId = 0x14u;
    static constexpr ::std::size_t kField_level = 0x18u;
    static constexpr ::std::size_t kField_promotion = 0x1Cu;
    static constexpr ::std::size_t kField_rank = 0x20u;
    static constexpr ::std::size_t kField_exRankIdList = 0x28u;
    static constexpr ::std::size_t kField_hp = 0x30u;
    static constexpr ::std::size_t kField_sp = 0x34u;
    static constexpr ::std::size_t kField_skillTree = 0x38u;
    static constexpr ::std::size_t kField_skillTreeMaxWithinLevel = 0x40u;
    static constexpr ::std::size_t kField_skillTreeLvMax = 0x41u;
    static constexpr ::std::size_t kField_equipment = 0x48u;
    static constexpr ::std::size_t kField_relicPropertyTypeList = 0x50u;
    static constexpr ::std::size_t kField_RelicMainValue = 0x58u;
    static constexpr ::std::size_t kField_RelicSubValue = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC44180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC43C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimulateAvatarLineupConfig_TypeDefinitionIndex = 18924u;
#pragma pack(push, 1)
class SimulateAvatarLineupConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 avatarId; // 0x10
    ::System::UInt32 enhancedId; // 0x14
    ::System::UInt32 level; // 0x18
    ::System::UInt32 promotion; // 0x1C
    ::System::UInt32 rank; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::UInt32>* exRankIdList; // 0x28
    ::System::UInt32 hp; // 0x30
    ::System::UInt32 sp; // 0x34
    ::System::String* skillTree; // 0x38
    ::System::Boolean skillTreeMaxWithinLevel; // 0x40
    ::System::Boolean skillTreeLvMax; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::System::String* equipment; // 0x48
    ::Il2CppArray<::System::UInt32>* relicPropertyTypeList; // 0x50
    ::System::UInt32 RelicMainValue; // 0x58
    ::System::UInt32 RelicSubValue; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC44180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SIMULATEAVATARLINEUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SIMULATEAVATARLINEUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SimulateAvatarLineupConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC43C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SimulateAvatarLineupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SIMULATEAVATARLINEUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SimulateAvatarLineupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SIMULATEAVATARLINEUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimulateAvatarLineupConfig) == 0x60, "SimulateAvatarLineupConfig size mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, avatarId) == 0x10, "SimulateAvatarLineupConfig.avatarId offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, enhancedId) == 0x14, "SimulateAvatarLineupConfig.enhancedId offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, level) == 0x18, "SimulateAvatarLineupConfig.level offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, promotion) == 0x1C, "SimulateAvatarLineupConfig.promotion offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, rank) == 0x20, "SimulateAvatarLineupConfig.rank offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, exRankIdList) == 0x28, "SimulateAvatarLineupConfig.exRankIdList offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, hp) == 0x30, "SimulateAvatarLineupConfig.hp offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, sp) == 0x34, "SimulateAvatarLineupConfig.sp offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, skillTree) == 0x38, "SimulateAvatarLineupConfig.skillTree offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, skillTreeMaxWithinLevel) == 0x40, "SimulateAvatarLineupConfig.skillTreeMaxWithinLevel offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, skillTreeLvMax) == 0x41, "SimulateAvatarLineupConfig.skillTreeLvMax offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, equipment) == 0x48, "SimulateAvatarLineupConfig.equipment offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, relicPropertyTypeList) == 0x50, "SimulateAvatarLineupConfig.relicPropertyTypeList offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, RelicMainValue) == 0x58, "SimulateAvatarLineupConfig.RelicMainValue offset mismatch");
static_assert(offsetof(SimulateAvatarLineupConfig, RelicSubValue) == 0x5C, "SimulateAvatarLineupConfig.RelicSubValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
