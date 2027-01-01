#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3BE20)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xEF3BD30)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_EQUIPDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEF3BE30)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_EQUIPDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEF3BE40)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_EQUIPINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF3BE50)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_EQUIPINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF3BE60)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0xEF3BE70)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_DAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF3BF70)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_DAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF3BF80)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_SHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xEF3BF90)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_SHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xEF3BFA0)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_BURNPOWER_OFFSET UNITYSDK_OFFSET(0xEF3BFB0)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_BURNPOWER_OFFSET UNITYSDK_OFFSET(0xEF3BFC0)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_USECOUNT_OFFSET UNITYSDK_OFFSET(0xEF3BFD0)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_USECOUNT_OFFSET UNITYSDK_OFFSET(0xEF3BFE0)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xEF3BFF0)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xEF3C000)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_SHIELD_OFFSET UNITYSDK_OFFSET(0xEF3C010)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_SHIELD_OFFSET UNITYSDK_OFFSET(0xEF3C020)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_BURN_OFFSET UNITYSDK_OFFSET(0xEF3C030)
#define RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_BURN_OFFSET UNITYSDK_OFFSET(0xEF3C040)

namespace RPG::Client::PixAir {
namespace offsets {
struct EquipBattleEffectSummaryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84008u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipDisplayData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EquipInstance_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Damage_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Shield_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ShieldPower_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BurnPower_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_UseCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Burn_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_DamagePower_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3BE20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF3BD30u;
    static constexpr ::std::uintptr_t kRva_get_EquipDisplayData = 0xEF3BE30u;
    static constexpr ::std::uintptr_t kRva_set_EquipDisplayData = 0xEF3BE40u;
    static constexpr ::std::uintptr_t kRva_get_EquipInstance = 0xEF3BE50u;
    static constexpr ::std::uintptr_t kRva_set_EquipInstance = 0xEF3BE60u;
    static constexpr ::std::uintptr_t kRva_get_SlotType = 0xEF3BE70u;
    static constexpr ::std::uintptr_t kRva_get_DamagePower = 0xEF3BF70u;
    static constexpr ::std::uintptr_t kRva_set_DamagePower = 0xEF3BF80u;
    static constexpr ::std::uintptr_t kRva_get_ShieldPower = 0xEF3BF90u;
    static constexpr ::std::uintptr_t kRva_set_ShieldPower = 0xEF3BFA0u;
    static constexpr ::std::uintptr_t kRva_get_BurnPower = 0xEF3BFB0u;
    static constexpr ::std::uintptr_t kRva_set_BurnPower = 0xEF3BFC0u;
    static constexpr ::std::uintptr_t kRva_get_UseCount = 0xEF3BFD0u;
    static constexpr ::std::uintptr_t kRva_set_UseCount = 0xEF3BFE0u;
    static constexpr ::std::uintptr_t kRva_get_Damage = 0xEF3BFF0u;
    static constexpr ::std::uintptr_t kRva_set_Damage = 0xEF3C000u;
    static constexpr ::std::uintptr_t kRva_get_Shield = 0xEF3C010u;
    static constexpr ::std::uintptr_t kRva_set_Shield = 0xEF3C020u;
    static constexpr ::std::uintptr_t kRva_get_Burn = 0xEF3C030u;
    static constexpr ::std::uintptr_t kRva_set_Burn = 0xEF3C040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipBattleEffectSummaryInfo_TypeDefinitionIndex = 84008u;
#pragma pack(push, 1)
class EquipBattleEffectSummaryInfo : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirEquipDisplayData* m_EquipDisplayData_k_u_BackingField; // 0x10
    ::RPG::Client::PixAir::PixAirEquipInstance* m_EquipInstance_k_u_BackingField; // 0x18
    ::System::UInt32 m_Damage_k_u_BackingField; // 0x20
    ::System::UInt32 m_Shield_k_u_BackingField; // 0x24
    ::System::UInt32 m_ShieldPower_k_u_BackingField; // 0x28
    ::System::UInt32 m_BurnPower_k_u_BackingField; // 0x2C
    ::System::Int32 m_UseCount_k_u_BackingField; // 0x30
    ::System::UInt32 m_Burn_k_u_BackingField; // 0x34
    ::System::UInt32 m_DamagePower_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::EquipBattleEffectSummaryInfo* (*)(::PMGIMPDMIKC*, ::RPG::Client::LittleGame::PixAir::PixAirEquipStatistics*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF3BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::EquipBattleEffectSummaryInfo* Create(::PMGIMPDMIKC* a1, ::RPG::Client::LittleGame::PixAir::PixAirEquipStatistics* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::EquipBattleEffectSummaryInfo* (*)(::PMGIMPDMIKC*, ::RPG::Client::LittleGame::PixAir::PixAirEquipStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_EquipDisplayData = ::RPG::Client::PixAir::PixAirEquipDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipDisplayData { static constexpr ::std::uintptr_t rva = 0xEF3BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipDisplayData"; using Fn = Fn_get_EquipDisplayData; };
    ::RPG::Client::PixAir::PixAirEquipDisplayData* get_EquipDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_EQUIPDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_EQUIPDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipDisplayData = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipDisplayData*, const ::MethodInfo*);
    struct Hook_set_EquipDisplayData { static constexpr ::std::uintptr_t rva = 0xEF3BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipDisplayData"; using Fn = Fn_set_EquipDisplayData; };
    ::System::Void set_EquipDisplayData(::RPG::Client::PixAir::PixAirEquipDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_EQUIPDISPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_EQUIPDISPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipInstance = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipInstance { static constexpr ::std::uintptr_t rva = 0xEF3BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipInstance"; using Fn = Fn_get_EquipInstance; };
    ::RPG::Client::PixAir::PixAirEquipInstance* get_EquipInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_EQUIPINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_EQUIPINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipInstance = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_set_EquipInstance { static constexpr ::std::uintptr_t rva = 0xEF3BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipInstance"; using Fn = Fn_set_EquipInstance; };
    ::System::Void set_EquipInstance(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_EQUIPINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_EQUIPINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotType = ::RPG::GameCore::PixAirSlotType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotType { static constexpr ::std::uintptr_t rva = 0xEF3BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotType"; using Fn = Fn_get_SlotType; };
    ::RPG::GameCore::PixAirSlotType get_SlotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_SLOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirSlotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_SLOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamagePower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePower { static constexpr ::std::uintptr_t rva = 0xEF3BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePower"; using Fn = Fn_get_DamagePower; };
    ::System::UInt32 get_DamagePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_DAMAGEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_DAMAGEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamagePower = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DamagePower { static constexpr ::std::uintptr_t rva = 0xEF3BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamagePower"; using Fn = Fn_set_DamagePower; };
    ::System::Void set_DamagePower(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_DAMAGEPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_DAMAGEPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShieldPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldPower { static constexpr ::std::uintptr_t rva = 0xEF3BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldPower"; using Fn = Fn_get_ShieldPower; };
    ::System::UInt32 get_ShieldPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_SHIELDPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_SHIELDPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShieldPower = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ShieldPower { static constexpr ::std::uintptr_t rva = 0xEF3BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShieldPower"; using Fn = Fn_set_ShieldPower; };
    ::System::Void set_ShieldPower(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_SHIELDPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_SHIELDPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BurnPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnPower { static constexpr ::std::uintptr_t rva = 0xEF3BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnPower"; using Fn = Fn_get_BurnPower; };
    ::System::UInt32 get_BurnPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_BURNPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_BURNPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BurnPower = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BurnPower { static constexpr ::std::uintptr_t rva = 0xEF3BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BurnPower"; using Fn = Fn_set_BurnPower; };
    ::System::Void set_BurnPower(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_BURNPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_BURNPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCount { static constexpr ::std::uintptr_t rva = 0xEF3BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCount"; using Fn = Fn_get_UseCount; };
    ::System::Int32 get_UseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_USECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_USECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_UseCount { static constexpr ::std::uintptr_t rva = 0xEF3BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCount"; using Fn = Fn_set_UseCount; };
    ::System::Void set_UseCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_USECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_USECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Damage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Damage { static constexpr ::std::uintptr_t rva = 0xEF3BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Damage"; using Fn = Fn_get_Damage; };
    ::System::UInt32 get_Damage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_DAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_DAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Damage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Damage { static constexpr ::std::uintptr_t rva = 0xEF3C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Damage"; using Fn = Fn_set_Damage; };
    ::System::Void set_Damage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_DAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_DAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Shield = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shield { static constexpr ::std::uintptr_t rva = 0xEF3C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Shield"; using Fn = Fn_get_Shield; };
    ::System::UInt32 get_Shield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_SHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_SHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Shield = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Shield { static constexpr ::std::uintptr_t rva = 0xEF3C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Shield"; using Fn = Fn_set_Shield; };
    ::System::Void set_Shield(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_SHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_SHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Burn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Burn { static constexpr ::std::uintptr_t rva = 0xEF3C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Burn"; using Fn = Fn_get_Burn; };
    ::System::UInt32 get_Burn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_BURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_GET_BURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Burn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Burn { static constexpr ::std::uintptr_t rva = 0xEF3C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Burn"; using Fn = Fn_set_Burn; };
    ::System::Void set_Burn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_BURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_EQUIPBATTLEEFFECTSUMMARYINFO_SET_BURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipBattleEffectSummaryInfo) == 0x40, "EquipBattleEffectSummaryInfo size mismatch");
static_assert(offsetof(EquipBattleEffectSummaryInfo, m_EquipDisplayData_k_u_BackingField) == 0x10, "EquipBattleEffectSummaryInfo.m_EquipDisplayData_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipBattleEffectSummaryInfo, m_EquipInstance_k_u_BackingField) == 0x18, "EquipBattleEffectSummaryInfo.m_EquipInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipBattleEffectSummaryInfo, m_Damage_k_u_BackingField) == 0x20, "EquipBattleEffectSummaryInfo.m_Damage_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipBattleEffectSummaryInfo, m_Shield_k_u_BackingField) == 0x24, "EquipBattleEffectSummaryInfo.m_Shield_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipBattleEffectSummaryInfo, m_ShieldPower_k_u_BackingField) == 0x28, "EquipBattleEffectSummaryInfo.m_ShieldPower_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipBattleEffectSummaryInfo, m_BurnPower_k_u_BackingField) == 0x2C, "EquipBattleEffectSummaryInfo.m_BurnPower_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipBattleEffectSummaryInfo, m_UseCount_k_u_BackingField) == 0x30, "EquipBattleEffectSummaryInfo.m_UseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipBattleEffectSummaryInfo, m_Burn_k_u_BackingField) == 0x34, "EquipBattleEffectSummaryInfo.m_Burn_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipBattleEffectSummaryInfo, m_DamagePower_k_u_BackingField) == 0x38, "EquipBattleEffectSummaryInfo.m_DamagePower_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
