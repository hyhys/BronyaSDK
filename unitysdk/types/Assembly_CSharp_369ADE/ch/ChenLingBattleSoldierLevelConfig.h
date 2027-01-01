#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC2430)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xDCC2470)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_SET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xDCC2480)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDCC2490)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDCC24A0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDCC24B0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_MAXLEVELUNITCONFIG_OFFSET UNITYSDK_OFFSET(0xDCC2520)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GETALLDISPLAYPROPERTIES_OFFSET UNITYSDK_OFFSET(0xDCC2620)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_NUM_OFFSET UNITYSDK_OFFSET(0xDCC2F10)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_ATK_OFFSET UNITYSDK_OFFSET(0xDCC2CD0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_HP_OFFSET UNITYSDK_OFFSET(0xDCC2D30)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_ATKSPD_OFFSET UNITYSDK_OFFSET(0xDCC2D90)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_MOVESPD_OFFSET UNITYSDK_OFFSET(0xDCC2DF0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_CRT_OFFSET UNITYSDK_OFFSET(0xDCC2E50)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_CRTDMG_OFFSET UNITYSDK_OFFSET(0xDCC2EB0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_UNITIDLIST_OFFSET UNITYSDK_OFFSET(0xDCB5290)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_FORMATIONTYPE_OFFSET UNITYSDK_OFFSET(0xDCB5680)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_BATTLESCOREFIX_OFFSET UNITYSDK_OFFSET(0xDCB4F80)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleSoldierLevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64014u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SoldierID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC2430u;
    static constexpr ::std::uintptr_t kRva_get_SoldierID = 0xDCC2470u;
    static constexpr ::std::uintptr_t kRva_set_SoldierID = 0xDCC2480u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xDCC2490u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xDCC24A0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDCC24B0u;
    static constexpr ::std::uintptr_t kRva_get_u_MaxLevelUnitConfig = 0xDCC2520u;
    static constexpr ::std::uintptr_t kRva_GetAllDisplayProperties = 0xDCC2620u;
    static constexpr ::std::uintptr_t kRva_get_Num = 0xDCC2F10u;
    static constexpr ::std::uintptr_t kRva_get_Atk = 0xDCC2CD0u;
    static constexpr ::std::uintptr_t kRva_get_Hp = 0xDCC2D30u;
    static constexpr ::std::uintptr_t kRva_get_AtkSpd = 0xDCC2D90u;
    static constexpr ::std::uintptr_t kRva_get_MoveSpd = 0xDCC2DF0u;
    static constexpr ::std::uintptr_t kRva_get_Crt = 0xDCC2E50u;
    static constexpr ::std::uintptr_t kRva_get_CrtDMG = 0xDCC2EB0u;
    static constexpr ::std::uintptr_t kRva_get_UnitIDList = 0xDCB5290u;
    static constexpr ::std::uintptr_t kRva_get_FormationType = 0xDCB5680u;
    static constexpr ::std::uintptr_t kRva_get_BattleScoreFix = 0xDCB4F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleSoldierLevelConfig_TypeDefinitionIndex = 64014u;
#pragma pack(push, 1)
class ChenLingBattleSoldierLevelConfig : public ::Il2CppObject {
public:
    ::System::UInt32 m_Level_k_u_BackingField; // 0x10
    ::System::UInt32 m_SoldierID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingSoldierLevelRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingSoldierLevelRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingSoldierLevelRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoldierID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldierID { static constexpr ::std::uintptr_t rva = 0xDCC2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoldierID"; using Fn = Fn_get_SoldierID; };
    ::System::UInt32 get_SoldierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_SOLDIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_SOLDIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoldierID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SoldierID { static constexpr ::std::uintptr_t rva = 0xDCC2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoldierID"; using Fn = Fn_set_SoldierID; };
    ::System::Void set_SoldierID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_SET_SOLDIERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_SET_SOLDIERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xDCC2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xDCC24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChenLingSoldierLevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDCC24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChenLingSoldierLevelRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingSoldierLevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MaxLevelUnitConfig = ::RPG::Client::ChenLingBattleSoldierUnitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MaxLevelUnitConfig { static constexpr ::std::uintptr_t rva = 0xDCC2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MaxLevelUnitConfig"; using Fn = Fn_get_u_MaxLevelUnitConfig; };
    ::RPG::Client::ChenLingBattleSoldierUnitConfig* get_u_MaxLevelUnitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_MAXLEVELUNITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleSoldierUnitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_MAXLEVELUNITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllDisplayProperties = ::Il2CppList<::RPG::Client::ChenLingBattle::SoldierProperty*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllDisplayProperties { static constexpr ::std::uintptr_t rva = 0xDCC2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDisplayProperties"; using Fn = Fn_GetAllDisplayProperties; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::SoldierProperty*>* GetAllDisplayProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GETALLDISPLAYPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::SoldierProperty*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GETALLDISPLAYPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Num = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Num { static constexpr ::std::uintptr_t rva = 0xDCC2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Num"; using Fn = Fn_get_Num; };
    ::System::UInt32 get_Num(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_NUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_NUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Atk = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Atk { static constexpr ::std::uintptr_t rva = 0xDCC2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Atk"; using Fn = Fn_get_Atk; };
    ::RPG::GameCore::FixPoint get_Atk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_ATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_ATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hp = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hp { static constexpr ::std::uintptr_t rva = 0xDCC2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hp"; using Fn = Fn_get_Hp; };
    ::RPG::GameCore::FixPoint get_Hp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AtkSpd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtkSpd { static constexpr ::std::uintptr_t rva = 0xDCC2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtkSpd"; using Fn = Fn_get_AtkSpd; };
    ::RPG::GameCore::FixPoint get_AtkSpd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_ATKSPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_ATKSPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveSpd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveSpd { static constexpr ::std::uintptr_t rva = 0xDCC2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveSpd"; using Fn = Fn_get_MoveSpd; };
    ::RPG::GameCore::FixPoint get_MoveSpd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_MOVESPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_MOVESPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Crt = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Crt { static constexpr ::std::uintptr_t rva = 0xDCC2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Crt"; using Fn = Fn_get_Crt; };
    ::RPG::GameCore::FixPoint get_Crt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_CRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_CRT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CrtDMG = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrtDMG { static constexpr ::std::uintptr_t rva = 0xDCC2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrtDMG"; using Fn = Fn_get_CrtDMG; };
    ::RPG::GameCore::FixPoint get_CrtDMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_CRTDMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_CRTDMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitIDList { static constexpr ::std::uintptr_t rva = 0xDCB5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitIDList"; using Fn = Fn_get_UnitIDList; };
    ::Il2CppArray<::System::UInt32>* get_UnitIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_UNITIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_UNITIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormationType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormationType { static constexpr ::std::uintptr_t rva = 0xDCB5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormationType"; using Fn = Fn_get_FormationType; };
    ::System::UInt32 get_FormationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_FORMATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_FORMATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleScoreFix = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleScoreFix { static constexpr ::std::uintptr_t rva = 0xDCB4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleScoreFix"; using Fn = Fn_get_BattleScoreFix; };
    ::RPG::GameCore::FixPoint get_BattleScoreFix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_BATTLESCOREFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERLEVELCONFIG_GET_BATTLESCOREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleSoldierLevelConfig) == 0x18, "ChenLingBattleSoldierLevelConfig size mismatch");
static_assert(offsetof(ChenLingBattleSoldierLevelConfig, m_Level_k_u_BackingField) == 0x10, "ChenLingBattleSoldierLevelConfig.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleSoldierLevelConfig, m_SoldierID_k_u_BackingField) == 0x14, "ChenLingBattleSoldierLevelConfig.m_SoldierID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
