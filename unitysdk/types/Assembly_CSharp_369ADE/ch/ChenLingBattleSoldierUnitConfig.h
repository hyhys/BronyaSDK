#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC2450)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_UNITID_OFFSET UNITYSDK_OFFSET(0xDCC33A0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_SET_UNITID_OFFSET UNITYSDK_OFFSET(0xDCC33B0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDCC33C0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xDCB9080)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_SIZETIER_OFFSET UNITYSDK_OFFSET(0xDCC3420)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xDCB9210)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_READYSCALE_OFFSET UNITYSDK_OFFSET(0xDCC34C0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ATK_OFFSET UNITYSDK_OFFSET(0xDCC2FC0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_HP_OFFSET UNITYSDK_OFFSET(0xDCC3060)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ATKSPD_OFFSET UNITYSDK_OFFSET(0xDCC3100)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_MOVESPD_OFFSET UNITYSDK_OFFSET(0xDCC31A0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_CRT_OFFSET UNITYSDK_OFFSET(0xDCC3240)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_CRTDMG_OFFSET UNITYSDK_OFFSET(0xDCC32F0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ATTACKRANGE_OFFSET UNITYSDK_OFFSET(0xDCC3560)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleSoldierUnitConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64015u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnitID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC2450u;
    static constexpr ::std::uintptr_t kRva_get_UnitID = 0xDCC33A0u;
    static constexpr ::std::uintptr_t kRva_set_UnitID = 0xDCC33B0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDCC33C0u;
    static constexpr ::std::uintptr_t kRva_get_SoldierID = 0xDCB9080u;
    static constexpr ::std::uintptr_t kRva_get_SizeTier = 0xDCC3420u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xDCB9210u;
    static constexpr ::std::uintptr_t kRva_get_ReadyScale = 0xDCC34C0u;
    static constexpr ::std::uintptr_t kRva_get_Atk = 0xDCC2FC0u;
    static constexpr ::std::uintptr_t kRva_get_Hp = 0xDCC3060u;
    static constexpr ::std::uintptr_t kRva_get_AtkSpd = 0xDCC3100u;
    static constexpr ::std::uintptr_t kRva_get_MoveSpd = 0xDCC31A0u;
    static constexpr ::std::uintptr_t kRva_get_Crt = 0xDCC3240u;
    static constexpr ::std::uintptr_t kRva_get_CrtDMG = 0xDCC32F0u;
    static constexpr ::std::uintptr_t kRva_get_AttackRange = 0xDCC3560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleSoldierUnitConfig_TypeDefinitionIndex = 64015u;
#pragma pack(push, 1)
class ChenLingBattleSoldierUnitConfig : public ::Il2CppObject {
public:
    ::System::UInt32 m_UnitID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingSoldierUnitRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingSoldierUnitRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingSoldierUnitRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitID { static constexpr ::std::uintptr_t rva = 0xDCC33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitID"; using Fn = Fn_get_UnitID; };
    ::System::UInt32 get_UnitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_UNITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_UNITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnitID { static constexpr ::std::uintptr_t rva = 0xDCC33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnitID"; using Fn = Fn_set_UnitID; };
    ::System::Void set_UnitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_SET_UNITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_SET_UNITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChenLingSoldierUnitRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDCC33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChenLingSoldierUnitRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingSoldierUnitRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SoldierID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldierID { static constexpr ::std::uintptr_t rva = 0xDCB9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoldierID"; using Fn = Fn_get_SoldierID; };
    ::System::UInt32 get_SoldierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_SOLDIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_SOLDIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SizeTier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SizeTier { static constexpr ::std::uintptr_t rva = 0xDCC3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SizeTier"; using Fn = Fn_get_SizeTier; };
    ::System::UInt32 get_SizeTier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_SIZETIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_SIZETIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xDCB9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::System::Single get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReadyScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadyScale { static constexpr ::std::uintptr_t rva = 0xDCC34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReadyScale"; using Fn = Fn_get_ReadyScale; };
    ::System::Single get_ReadyScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_READYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_READYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Atk = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Atk { static constexpr ::std::uintptr_t rva = 0xDCC2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Atk"; using Fn = Fn_get_Atk; };
    ::RPG::GameCore::FixPoint get_Atk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hp = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hp { static constexpr ::std::uintptr_t rva = 0xDCC3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hp"; using Fn = Fn_get_Hp; };
    ::RPG::GameCore::FixPoint get_Hp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AtkSpd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtkSpd { static constexpr ::std::uintptr_t rva = 0xDCC3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtkSpd"; using Fn = Fn_get_AtkSpd; };
    ::RPG::GameCore::FixPoint get_AtkSpd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ATKSPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ATKSPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveSpd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveSpd { static constexpr ::std::uintptr_t rva = 0xDCC31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveSpd"; using Fn = Fn_get_MoveSpd; };
    ::RPG::GameCore::FixPoint get_MoveSpd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_MOVESPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_MOVESPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Crt = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Crt { static constexpr ::std::uintptr_t rva = 0xDCC3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Crt"; using Fn = Fn_get_Crt; };
    ::RPG::GameCore::FixPoint get_Crt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_CRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_CRT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CrtDMG = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrtDMG { static constexpr ::std::uintptr_t rva = 0xDCC32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrtDMG"; using Fn = Fn_get_CrtDMG; };
    ::RPG::GameCore::FixPoint get_CrtDMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_CRTDMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_CRTDMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttackRange = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackRange { static constexpr ::std::uintptr_t rva = 0xDCC3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackRange"; using Fn = Fn_get_AttackRange; };
    ::RPG::GameCore::FixPoint get_AttackRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ATTACKRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERUNITCONFIG_GET_ATTACKRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleSoldierUnitConfig) == 0x18, "ChenLingBattleSoldierUnitConfig size mismatch");
static_assert(offsetof(ChenLingBattleSoldierUnitConfig, m_UnitID_k_u_BackingField) == 0x10, "ChenLingBattleSoldierUnitConfig.m_UnitID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
