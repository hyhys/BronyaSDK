#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PNFAENKDBIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD493ED0)
#define PNFAENKDBIJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD494030)
#define PNFAENKDBIJ_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xD4940E0)
#define PNFAENKDBIJ_PKJJGOHAEKE_OFFSET UNITYSDK_OFFSET(0xD494260)
#define PNFAENKDBIJ_JEAIOOHPIJH_OFFSET UNITYSDK_OFFSET(0xD494350)
#define PNFAENKDBIJ_BEOIPMPMBOF_OFFSET UNITYSDK_OFFSET(0xD494480)
#define PNFAENKDBIJ_GET_UNITID_OFFSET UNITYSDK_OFFSET(0xD4944D0)
#define PNFAENKDBIJ_SET_UNITID_OFFSET UNITYSDK_OFFSET(0xD4944E0)
#define PNFAENKDBIJ_GET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xD4944F0)
#define PNFAENKDBIJ_SET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xD494500)
#define PNFAENKDBIJ_GET_SIZETIER_OFFSET UNITYSDK_OFFSET(0xD494510)
#define PNFAENKDBIJ_SET_SIZETIER_OFFSET UNITYSDK_OFFSET(0xD494520)
#define PNFAENKDBIJ_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xD494530)
#define PNFAENKDBIJ_SET_SCALE_OFFSET UNITYSDK_OFFSET(0xD494540)
#define PNFAENKDBIJ_GET_READYSCALE_OFFSET UNITYSDK_OFFSET(0xD494550)
#define PNFAENKDBIJ_SET_READYSCALE_OFFSET UNITYSDK_OFFSET(0xD494560)
#define PNFAENKDBIJ_GET_ATK_OFFSET UNITYSDK_OFFSET(0xD494570)
#define PNFAENKDBIJ_SET_ATK_OFFSET UNITYSDK_OFFSET(0xD494580)
#define PNFAENKDBIJ_GET_HP_OFFSET UNITYSDK_OFFSET(0xD494590)
#define PNFAENKDBIJ_SET_HP_OFFSET UNITYSDK_OFFSET(0xD4945A0)
#define PNFAENKDBIJ_GET_ATKSPD_OFFSET UNITYSDK_OFFSET(0xD4945B0)
#define PNFAENKDBIJ_SET_ATKSPD_OFFSET UNITYSDK_OFFSET(0xD4945C0)
#define PNFAENKDBIJ_GET_ATTACKCD_OFFSET UNITYSDK_OFFSET(0xD4945D0)
#define PNFAENKDBIJ_SET_ATTACKCD_OFFSET UNITYSDK_OFFSET(0xD4945E0)
#define PNFAENKDBIJ_GET_MOVESPD_OFFSET UNITYSDK_OFFSET(0xD4945F0)
#define PNFAENKDBIJ_SET_MOVESPD_OFFSET UNITYSDK_OFFSET(0xD494600)
#define PNFAENKDBIJ_GET_CRTCHANCE_OFFSET UNITYSDK_OFFSET(0xD494610)
#define PNFAENKDBIJ_SET_CRTCHANCE_OFFSET UNITYSDK_OFFSET(0xD494620)
#define PNFAENKDBIJ_GET_CRTDAMAGERATIO_OFFSET UNITYSDK_OFFSET(0xD494630)
#define PNFAENKDBIJ_SET_CRTDAMAGERATIO_OFFSET UNITYSDK_OFFSET(0xD494640)
#define PNFAENKDBIJ_GET_ATTACKRANGE_OFFSET UNITYSDK_OFFSET(0xD494650)
#define PNFAENKDBIJ_SET_ATTACKRANGE_OFFSET UNITYSDK_OFFSET(0xD494660)

namespace offsets {
struct PNFAENKDBIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82297u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Hp_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MoveSpd_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CrtChance_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SizeTier_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Scale_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ReadyScale_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SoldierID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Atk_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AtkSpd_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CrtDamageRatio_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AttackRange_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_AttackCD_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_UnitID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD493ED0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD494030u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xD4940E0u;
    static constexpr ::std::uintptr_t kRva_PKJJGOHAEKE = 0xD494260u;
    static constexpr ::std::uintptr_t kRva_JEAIOOHPIJH = 0xD494350u;
    static constexpr ::std::uintptr_t kRva_BEOIPMPMBOF = 0xD494480u;
    static constexpr ::std::uintptr_t kRva_get_UnitID = 0xD4944D0u;
    static constexpr ::std::uintptr_t kRva_set_UnitID = 0xD4944E0u;
    static constexpr ::std::uintptr_t kRva_get_SoldierID = 0xD4944F0u;
    static constexpr ::std::uintptr_t kRva_set_SoldierID = 0xD494500u;
    static constexpr ::std::uintptr_t kRva_get_SizeTier = 0xD494510u;
    static constexpr ::std::uintptr_t kRva_set_SizeTier = 0xD494520u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xD494530u;
    static constexpr ::std::uintptr_t kRva_set_Scale = 0xD494540u;
    static constexpr ::std::uintptr_t kRva_get_ReadyScale = 0xD494550u;
    static constexpr ::std::uintptr_t kRva_set_ReadyScale = 0xD494560u;
    static constexpr ::std::uintptr_t kRva_get_Atk = 0xD494570u;
    static constexpr ::std::uintptr_t kRva_set_Atk = 0xD494580u;
    static constexpr ::std::uintptr_t kRva_get_Hp = 0xD494590u;
    static constexpr ::std::uintptr_t kRva_set_Hp = 0xD4945A0u;
    static constexpr ::std::uintptr_t kRva_get_AtkSpd = 0xD4945B0u;
    static constexpr ::std::uintptr_t kRva_set_AtkSpd = 0xD4945C0u;
    static constexpr ::std::uintptr_t kRva_get_AttackCD = 0xD4945D0u;
    static constexpr ::std::uintptr_t kRva_set_AttackCD = 0xD4945E0u;
    static constexpr ::std::uintptr_t kRva_get_MoveSpd = 0xD4945F0u;
    static constexpr ::std::uintptr_t kRva_set_MoveSpd = 0xD494600u;
    static constexpr ::std::uintptr_t kRva_get_CrtChance = 0xD494610u;
    static constexpr ::std::uintptr_t kRva_set_CrtChance = 0xD494620u;
    static constexpr ::std::uintptr_t kRva_get_CrtDamageRatio = 0xD494630u;
    static constexpr ::std::uintptr_t kRva_set_CrtDamageRatio = 0xD494640u;
    static constexpr ::std::uintptr_t kRva_get_AttackRange = 0xD494650u;
    static constexpr ::std::uintptr_t kRva_set_AttackRange = 0xD494660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNFAENKDBIJ_TypeDefinitionIndex = 82297u;
#pragma pack(push, 1)
class PNFAENKDBIJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint m_Hp_k_u_BackingField; // 0x10
    ::RPG::GameCore::FixPoint m_MoveSpd_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_CrtChance_k_u_BackingField; // 0x20
    ::System::UInt32 m_SizeTier_k_u_BackingField; // 0x28
    ::System::Single m_Scale_k_u_BackingField; // 0x2C
    ::System::Single m_ReadyScale_k_u_BackingField; // 0x30
    ::System::UInt32 m_SoldierID_k_u_BackingField; // 0x34
    ::RPG::GameCore::FixPoint m_Atk_k_u_BackingField; // 0x38
    ::RPG::GameCore::FixPoint m_AtkSpd_k_u_BackingField; // 0x40
    ::RPG::GameCore::FixPoint m_CrtDamageRatio_k_u_BackingField; // 0x48
    ::RPG::GameCore::FixPoint m_AttackRange_k_u_BackingField; // 0x50
    ::System::Single m_AttackCD_k_u_BackingField; // 0x58
    ::System::UInt32 m_UnitID_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD493ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PNFAENKDBIJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD494030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PNFAENKDBIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNFAENKDBIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SoldierUnit*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xD4940E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::Client::ChenLingBattle::SoldierUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SoldierUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKJJGOHAEKE = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingEnemyRow*, const ::MethodInfo*);
    struct Hook_PKJJGOHAEKE { static constexpr ::std::uintptr_t rva = 0xD494260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKJJGOHAEKE"; using Fn = Fn_PKJJGOHAEKE; };
    ::System::Void PKJJGOHAEKE(::RPG::GameCore::ChenLingEnemyRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_PKJJGOHAEKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingEnemyRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_PKJJGOHAEKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEAIOOHPIJH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JEAIOOHPIJH { static constexpr ::std::uintptr_t rva = 0xD494350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEAIOOHPIJH"; using Fn = Fn_JEAIOOHPIJH; };
    ::System::Void JEAIOOHPIJH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_JEAIOOHPIJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_JEAIOOHPIJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEOIPMPMBOF = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BEOIPMPMBOF { static constexpr ::std::uintptr_t rva = 0xD494480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEOIPMPMBOF"; using Fn = Fn_BEOIPMPMBOF; };
    ::System::Void BEOIPMPMBOF(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_BEOIPMPMBOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_BEOIPMPMBOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitID { static constexpr ::std::uintptr_t rva = 0xD4944D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitID"; using Fn = Fn_get_UnitID; };
    ::System::UInt32 get_UnitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_UNITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_UNITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnitID { static constexpr ::std::uintptr_t rva = 0xD4944E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnitID"; using Fn = Fn_set_UnitID; };
    ::System::Void set_UnitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_UNITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_UNITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoldierID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldierID { static constexpr ::std::uintptr_t rva = 0xD4944F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoldierID"; using Fn = Fn_get_SoldierID; };
    ::System::UInt32 get_SoldierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_SOLDIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_SOLDIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoldierID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SoldierID { static constexpr ::std::uintptr_t rva = 0xD494500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoldierID"; using Fn = Fn_set_SoldierID; };
    ::System::Void set_SoldierID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_SOLDIERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_SOLDIERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SizeTier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SizeTier { static constexpr ::std::uintptr_t rva = 0xD494510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SizeTier"; using Fn = Fn_get_SizeTier; };
    ::System::UInt32 get_SizeTier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_SIZETIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_SIZETIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SizeTier = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SizeTier { static constexpr ::std::uintptr_t rva = 0xD494520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SizeTier"; using Fn = Fn_set_SizeTier; };
    ::System::Void set_SizeTier(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_SIZETIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_SIZETIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xD494530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::System::Single get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Scale { static constexpr ::std::uintptr_t rva = 0xD494540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scale"; using Fn = Fn_set_Scale; };
    ::System::Void set_Scale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReadyScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadyScale { static constexpr ::std::uintptr_t rva = 0xD494550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReadyScale"; using Fn = Fn_get_ReadyScale; };
    ::System::Single get_ReadyScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_READYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_READYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReadyScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ReadyScale { static constexpr ::std::uintptr_t rva = 0xD494560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadyScale"; using Fn = Fn_set_ReadyScale; };
    ::System::Void set_ReadyScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_READYSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_READYSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Atk = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Atk { static constexpr ::std::uintptr_t rva = 0xD494570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Atk"; using Fn = Fn_get_Atk; };
    ::RPG::GameCore::FixPoint get_Atk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_ATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_ATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Atk = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Atk { static constexpr ::std::uintptr_t rva = 0xD494580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Atk"; using Fn = Fn_set_Atk; };
    ::System::Void set_Atk(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_ATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_ATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hp = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hp { static constexpr ::std::uintptr_t rva = 0xD494590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hp"; using Fn = Fn_get_Hp; };
    ::RPG::GameCore::FixPoint get_Hp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hp = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Hp { static constexpr ::std::uintptr_t rva = 0xD4945A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hp"; using Fn = Fn_set_Hp; };
    ::System::Void set_Hp(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_HP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_HP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AtkSpd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtkSpd { static constexpr ::std::uintptr_t rva = 0xD4945B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtkSpd"; using Fn = Fn_get_AtkSpd; };
    ::RPG::GameCore::FixPoint get_AtkSpd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_ATKSPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_ATKSPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AtkSpd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_AtkSpd { static constexpr ::std::uintptr_t rva = 0xD4945C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AtkSpd"; using Fn = Fn_set_AtkSpd; };
    ::System::Void set_AtkSpd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_ATKSPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_ATKSPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackCD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackCD { static constexpr ::std::uintptr_t rva = 0xD4945D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackCD"; using Fn = Fn_get_AttackCD; };
    ::System::Single get_AttackCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_ATTACKCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_ATTACKCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AttackCD { static constexpr ::std::uintptr_t rva = 0xD4945E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackCD"; using Fn = Fn_set_AttackCD; };
    ::System::Void set_AttackCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_ATTACKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_ATTACKCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveSpd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveSpd { static constexpr ::std::uintptr_t rva = 0xD4945F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveSpd"; using Fn = Fn_get_MoveSpd; };
    ::RPG::GameCore::FixPoint get_MoveSpd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_MOVESPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_MOVESPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveSpd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MoveSpd { static constexpr ::std::uintptr_t rva = 0xD494600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveSpd"; using Fn = Fn_set_MoveSpd; };
    ::System::Void set_MoveSpd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_MOVESPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_MOVESPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CrtChance = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrtChance { static constexpr ::std::uintptr_t rva = 0xD494610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrtChance"; using Fn = Fn_get_CrtChance; };
    ::RPG::GameCore::FixPoint get_CrtChance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_CRTCHANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_CRTCHANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CrtChance = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CrtChance { static constexpr ::std::uintptr_t rva = 0xD494620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CrtChance"; using Fn = Fn_set_CrtChance; };
    ::System::Void set_CrtChance(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_CRTCHANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_CRTCHANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CrtDamageRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrtDamageRatio { static constexpr ::std::uintptr_t rva = 0xD494630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrtDamageRatio"; using Fn = Fn_get_CrtDamageRatio; };
    ::RPG::GameCore::FixPoint get_CrtDamageRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_CRTDAMAGERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_CRTDAMAGERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CrtDamageRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CrtDamageRatio { static constexpr ::std::uintptr_t rva = 0xD494640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CrtDamageRatio"; using Fn = Fn_set_CrtDamageRatio; };
    ::System::Void set_CrtDamageRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_CRTDAMAGERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_CRTDAMAGERATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackRange = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackRange { static constexpr ::std::uintptr_t rva = 0xD494650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackRange"; using Fn = Fn_get_AttackRange; };
    ::RPG::GameCore::FixPoint get_AttackRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_GET_ATTACKRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_GET_ATTACKRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackRange = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_AttackRange { static constexpr ::std::uintptr_t rva = 0xD494660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackRange"; using Fn = Fn_set_AttackRange; };
    ::System::Void set_AttackRange(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFAENKDBIJ_SET_ATTACKRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFAENKDBIJ_SET_ATTACKRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNFAENKDBIJ) == 0x60, "PNFAENKDBIJ size mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_Hp_k_u_BackingField) == 0x10, "PNFAENKDBIJ.m_Hp_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_MoveSpd_k_u_BackingField) == 0x18, "PNFAENKDBIJ.m_MoveSpd_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_CrtChance_k_u_BackingField) == 0x20, "PNFAENKDBIJ.m_CrtChance_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_SizeTier_k_u_BackingField) == 0x28, "PNFAENKDBIJ.m_SizeTier_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_Scale_k_u_BackingField) == 0x2C, "PNFAENKDBIJ.m_Scale_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_ReadyScale_k_u_BackingField) == 0x30, "PNFAENKDBIJ.m_ReadyScale_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_SoldierID_k_u_BackingField) == 0x34, "PNFAENKDBIJ.m_SoldierID_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_Atk_k_u_BackingField) == 0x38, "PNFAENKDBIJ.m_Atk_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_AtkSpd_k_u_BackingField) == 0x40, "PNFAENKDBIJ.m_AtkSpd_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_CrtDamageRatio_k_u_BackingField) == 0x48, "PNFAENKDBIJ.m_CrtDamageRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_AttackRange_k_u_BackingField) == 0x50, "PNFAENKDBIJ.m_AttackRange_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_AttackCD_k_u_BackingField) == 0x58, "PNFAENKDBIJ.m_AttackCD_k_u_BackingField offset mismatch");
static_assert(offsetof(PNFAENKDBIJ, m_UnitID_k_u_BackingField) == 0x5C, "PNFAENKDBIJ.m_UnitID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
