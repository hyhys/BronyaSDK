#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELTOOLS_SHOWCASEBATTLESETUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE3330)
#define RPG_CLIENT_CHIMERADUELTOOLS_SHOWCASEBATTLESETUP_CREATE_OFFSET UNITYSDK_OFFSET(0xDDE2AD0)
#define RPG_CLIENT_CHIMERADUELTOOLS_SHOWCASEBATTLESETUP_CREATE_G_LOADPRESETCHIMERAS_3_0_OFFSET UNITYSDK_OFFSET(0xDDE31A0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelTools__ShowcaseBattleSetup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65932u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattleSetup = 0x10u;
    static constexpr ::std::size_t kField_EnemyRankLevel = 0x18u;
    static constexpr ::std::size_t kField_AllyRankLevel = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE3330u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDE2AD0u;
    static constexpr ::std::uintptr_t kRva_m_Create_g_u_LoadPresetChimeras_3_0 = 0xDDE31A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelTools__ShowcaseBattleSetup_TypeDefinitionIndex = 65932u;
#pragma pack(push, 1)
class ChimeraDuelTools__ShowcaseBattleSetup : public ::Il2CppObject {
public:
    ::KKIPKCDNPLE* BattleSetup; // 0x10
    ::System::UInt32 EnemyRankLevel; // 0x18
    ::System::UInt32 AllyRankLevel; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_SHOWCASEBATTLESETUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_SHOWCASEBATTLESETUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelTools__ShowcaseBattleSetup* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDE2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelTools__ShowcaseBattleSetup* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_SHOWCASEBATTLESETUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelTools__ShowcaseBattleSetup* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_SHOWCASEBATTLESETUP_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Create_g_u_LoadPresetChimeras_3_0 = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(::Il2CppArray<::RPG::GameCore::DynamicValue*>*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_m_Create_g_u_LoadPresetChimeras_3_0 { static constexpr ::std::uintptr_t rva = 0xDDE31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>g__LoadPresetChimeras|3_0"; using Fn = Fn_m_Create_g_u_LoadPresetChimeras_3_0; };
    static ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* m_Create_g_u_LoadPresetChimeras_3_0(::Il2CppArray<::RPG::GameCore::DynamicValue*>* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_SHOWCASEBATTLESETUP_CREATE_G_LOADPRESETCHIMERAS_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(::Il2CppArray<::RPG::GameCore::DynamicValue*>*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_SHOWCASEBATTLESETUP_CREATE_G_LOADPRESETCHIMERAS_3_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelTools__ShowcaseBattleSetup) == 0x20, "ChimeraDuelTools__ShowcaseBattleSetup size mismatch");
static_assert(offsetof(ChimeraDuelTools__ShowcaseBattleSetup, BattleSetup) == 0x10, "ChimeraDuelTools__ShowcaseBattleSetup.BattleSetup offset mismatch");
static_assert(offsetof(ChimeraDuelTools__ShowcaseBattleSetup, EnemyRankLevel) == 0x18, "ChimeraDuelTools__ShowcaseBattleSetup.EnemyRankLevel offset mismatch");
static_assert(offsetof(ChimeraDuelTools__ShowcaseBattleSetup, AllyRankLevel) == 0x1C, "ChimeraDuelTools__ShowcaseBattleSetup.AllyRankLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
