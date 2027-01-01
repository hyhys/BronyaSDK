#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_GETWEAKNESSFORBATTLEMONSTER_OFFSET UNITYSDK_OFFSET(0xF9F1F20)
#define RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_ADDGLOBALWEAKNESS_OFFSET UNITYSDK_OFFSET(0xF9F2030)
#define RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_CHECKHASGLOBALWEAKNESS_OFFSET UNITYSDK_OFFSET(0xF9F23A0)
#define RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_GETGLOBALWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xF9F2090)
#define RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_ADDGLOBALWEAKNESS_OFFSET_2 UNITYSDK_OFFSET(0xF9F2180)
#define RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_CHECKHASGLOBALWEAKNESS_OFFSET_2 UNITYSDK_OFFSET(0xF9F2400)

namespace RPG::GameCore {
namespace offsets {
struct AdventureNpcMonsterWeaknessHelp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59355u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetWeaknessForBattleMonster = 0xF9F1F20u;
    static constexpr ::std::uintptr_t kRva_AddGlobalWeakness = 0xF9F2030u;
    static constexpr ::std::uintptr_t kRva_CheckHasGlobalWeakness = 0xF9F23A0u;
    static constexpr ::std::uintptr_t kRva_GetGlobalWeaknessList = 0xF9F2090u;
    static constexpr ::std::uintptr_t kRva_AddGlobalWeakness_2 = 0xF9F2180u;
    static constexpr ::std::uintptr_t kRva_CheckHasGlobalWeakness_2 = 0xF9F2400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureNpcMonsterWeaknessHelp_TypeDefinitionIndex = 59355u;
#pragma pack(push, 1)
class AdventureNpcMonsterWeaknessHelp : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetWeaknessForBattleMonster = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWeaknessForBattleMonster { static constexpr ::std::uintptr_t rva = 0xF9F1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeaknessForBattleMonster"; using Fn = Fn_GetWeaknessForBattleMonster; };
    static ::Il2CppArray<::RPG::GameCore::AttackDamageType>* GetWeaknessForBattleMonster(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_GETWEAKNESSFORBATTLEMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_GETWEAKNESSFORBATTLEMONSTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddGlobalWeakness = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(::Il2CppArray<::RPG::GameCore::AttackDamageType>*, ::RPG::GameCore::MonsterRank, const ::MethodInfo*);
    struct Hook_AddGlobalWeakness { static constexpr ::std::uintptr_t rva = 0xF9F2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGlobalWeakness"; using Fn = Fn_AddGlobalWeakness; };
    static ::Il2CppArray<::RPG::GameCore::AttackDamageType>* AddGlobalWeakness(::Il2CppArray<::RPG::GameCore::AttackDamageType>* a1, ::RPG::GameCore::MonsterRank a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_ADDGLOBALWEAKNESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(::Il2CppArray<::RPG::GameCore::AttackDamageType>*, ::RPG::GameCore::MonsterRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_ADDGLOBALWEAKNESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckHasGlobalWeakness = ::System::Boolean (*)(::RPG::GameCore::AttackDamageType, ::RPG::GameCore::MonsterRank, const ::MethodInfo*);
    struct Hook_CheckHasGlobalWeakness { static constexpr ::std::uintptr_t rva = 0xF9F23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasGlobalWeakness"; using Fn = Fn_CheckHasGlobalWeakness; };
    static ::System::Boolean CheckHasGlobalWeakness(::RPG::GameCore::AttackDamageType a1, ::RPG::GameCore::MonsterRank a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_CHECKHASGLOBALWEAKNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AttackDamageType, ::RPG::GameCore::MonsterRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_CHECKHASGLOBALWEAKNESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGlobalWeaknessList = ::Il2CppList<::LOENGBEIDGC>* (*)(const ::MethodInfo*);
    struct Hook_GetGlobalWeaknessList { static constexpr ::std::uintptr_t rva = 0xF9F2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalWeaknessList"; using Fn = Fn_GetGlobalWeaknessList; };
    static ::Il2CppList<::LOENGBEIDGC>* GetGlobalWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_GETGLOBALWEAKNESSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LOENGBEIDGC>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_GETGLOBALWEAKNESSLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddGlobalWeakness_2 = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(::Il2CppArray<::RPG::GameCore::AttackDamageType>*, ::Il2CppList<::LOENGBEIDGC>*, ::RPG::GameCore::MonsterRank, const ::MethodInfo*);
    struct Hook_AddGlobalWeakness_2 { static constexpr ::std::uintptr_t rva = 0xF9F2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGlobalWeakness"; using Fn = Fn_AddGlobalWeakness_2; };
    static ::Il2CppArray<::RPG::GameCore::AttackDamageType>* AddGlobalWeakness_2(::Il2CppArray<::RPG::GameCore::AttackDamageType>* a1, ::Il2CppList<::LOENGBEIDGC>* a2, ::RPG::GameCore::MonsterRank a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_ADDGLOBALWEAKNESS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(::Il2CppArray<::RPG::GameCore::AttackDamageType>*, ::Il2CppList<::LOENGBEIDGC>*, ::RPG::GameCore::MonsterRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_ADDGLOBALWEAKNESS_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckHasGlobalWeakness_2 = ::System::Boolean (*)(::Il2CppList<::LOENGBEIDGC>*, ::RPG::GameCore::AttackDamageType, ::RPG::GameCore::MonsterRank, const ::MethodInfo*);
    struct Hook_CheckHasGlobalWeakness_2 { static constexpr ::std::uintptr_t rva = 0xF9F2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasGlobalWeakness"; using Fn = Fn_CheckHasGlobalWeakness_2; };
    static ::System::Boolean CheckHasGlobalWeakness_2(::Il2CppList<::LOENGBEIDGC>* a1, ::RPG::GameCore::AttackDamageType a2, ::RPG::GameCore::MonsterRank a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_CHECKHASGLOBALWEAKNESS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::LOENGBEIDGC>*, ::RPG::GameCore::AttackDamageType, ::RPG::GameCore::MonsterRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURENPCMONSTERWEAKNESSHELP_CHECKHASGLOBALWEAKNESS_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureNpcMonsterWeaknessHelp) == 0x10, "AdventureNpcMonsterWeaknessHelp size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
