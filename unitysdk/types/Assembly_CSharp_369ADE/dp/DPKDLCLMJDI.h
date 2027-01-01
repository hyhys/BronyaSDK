#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DPKDLCLMJDI_GET_ATTACKBASE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define DPKDLCLMJDI_SET_ATTACKBASE_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define DPKDLCLMJDI_GET_ATTACKADD_OFFSET UNITYSDK_OFFSET(0x1D40)
#define DPKDLCLMJDI_SET_ATTACKADD_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define DPKDLCLMJDI_GET_DEFENCEBASE_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define DPKDLCLMJDI_SET_DEFENCEBASE_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define DPKDLCLMJDI_GET_DEFENCEADD_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define DPKDLCLMJDI_SET_DEFENCEADD_OFFSET UNITYSDK_OFFSET(0x9B00)
#define DPKDLCLMJDI_GET_HPBASE_OFFSET UNITYSDK_OFFSET(0xB300)
#define DPKDLCLMJDI_SET_HPBASE_OFFSET UNITYSDK_OFFSET(0xB310)
#define DPKDLCLMJDI_GET_HPADD_OFFSET UNITYSDK_OFFSET(0x2070)
#define DPKDLCLMJDI_SET_HPADD_OFFSET UNITYSDK_OFFSET(0xEF7E0)
#define DPKDLCLMJDI_GET_SPEEDBASE_OFFSET UNITYSDK_OFFSET(0x2080)
#define DPKDLCLMJDI_SET_SPEEDBASE_OFFSET UNITYSDK_OFFSET(0xB340)
#define DPKDLCLMJDI_GET_SPEEDADD_OFFSET UNITYSDK_OFFSET(0x2090)
#define DPKDLCLMJDI_SET_SPEEDADD_OFFSET UNITYSDK_OFFSET(0x24709D0)
#define DPKDLCLMJDI_GET_RANKATTACKBASE_OFFSET UNITYSDK_OFFSET(0xEF810)
#define DPKDLCLMJDI_SET_RANKATTACKBASE_OFFSET UNITYSDK_OFFSET(0xEF820)
#define DPKDLCLMJDI_GET_RANKATTACKADD_OFFSET UNITYSDK_OFFSET(0xEF830)
#define DPKDLCLMJDI_SET_RANKATTACKADD_OFFSET UNITYSDK_OFFSET(0xEF840)
#define DPKDLCLMJDI_GET_RANKDEFENCEBASE_OFFSET UNITYSDK_OFFSET(0xEF850)
#define DPKDLCLMJDI_SET_RANKDEFENCEBASE_OFFSET UNITYSDK_OFFSET(0xEF860)
#define DPKDLCLMJDI_GET_RANKDEFENCEADD_OFFSET UNITYSDK_OFFSET(0xEF870)
#define DPKDLCLMJDI_SET_RANKDEFENCEADD_OFFSET UNITYSDK_OFFSET(0xEF880)
#define DPKDLCLMJDI_GET_RANKHPBASE_OFFSET UNITYSDK_OFFSET(0xEF890)
#define DPKDLCLMJDI_SET_RANKHPBASE_OFFSET UNITYSDK_OFFSET(0xEF8A0)
#define DPKDLCLMJDI_GET_RANKHPADD_OFFSET UNITYSDK_OFFSET(0x24709E0)
#define DPKDLCLMJDI_SET_RANKHPADD_OFFSET UNITYSDK_OFFSET(0x24709F0)
#define DPKDLCLMJDI_GET_RANKSPEEDBASE_OFFSET UNITYSDK_OFFSET(0x27130)
#define DPKDLCLMJDI_SET_RANKSPEEDBASE_OFFSET UNITYSDK_OFFSET(0x27140)
#define DPKDLCLMJDI_GET_RANKSPEEDADD_OFFSET UNITYSDK_OFFSET(0x2470A00)
#define DPKDLCLMJDI_SET_RANKSPEEDADD_OFFSET UNITYSDK_OFFSET(0x2470A10)
#define DPKDLCLMJDI_GET_CRITICALCHANCE_OFFSET UNITYSDK_OFFSET(0xEF8F0)
#define DPKDLCLMJDI_SET_CRITICALCHANCE_OFFSET UNITYSDK_OFFSET(0xEF900)
#define DPKDLCLMJDI_GET_CRITICALDAMAGE_OFFSET UNITYSDK_OFFSET(0xEF910)
#define DPKDLCLMJDI_SET_CRITICALDAMAGE_OFFSET UNITYSDK_OFFSET(0xEF920)
#define DPKDLCLMJDI_GET_RANKCRITICALCHANCE_OFFSET UNITYSDK_OFFSET(0x2470A20)
#define DPKDLCLMJDI_SET_RANKCRITICALCHANCE_OFFSET UNITYSDK_OFFSET(0x2470A30)
#define DPKDLCLMJDI_GET_RANKCRITICALDAMAGE_OFFSET UNITYSDK_OFFSET(0xEFC60)
#define DPKDLCLMJDI_SET_RANKCRITICALDAMAGE_OFFSET UNITYSDK_OFFSET(0xEFC70)
#define DPKDLCLMJDI_GET_MINIMUMFATIGUERATIO_OFFSET UNITYSDK_OFFSET(0x2470A40)
#define DPKDLCLMJDI_SET_MINIMUMFATIGUERATIO_OFFSET UNITYSDK_OFFSET(0x2470A50)
#define DPKDLCLMJDI_GET_BASEAGGRO_OFFSET UNITYSDK_OFFSET(0x2470A60)
#define DPKDLCLMJDI_SET_BASEAGGRO_OFFSET UNITYSDK_OFFSET(0x2470A70)
#define DPKDLCLMJDI_GET_MAXSP_OFFSET UNITYSDK_OFFSET(0x2470A80)
#define DPKDLCLMJDI_SET_MAXSP_OFFSET UNITYSDK_OFFSET(0x2470A90)
#define DPKDLCLMJDI_GET_SPECIALMAXSP_OFFSET UNITYSDK_OFFSET(0x2470AA0)
#define DPKDLCLMJDI_SET_SPECIALMAXSP_OFFSET UNITYSDK_OFFSET(0x2470AB0)

namespace offsets {
struct DPKDLCLMJDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54181u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttackBase_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_AttackAdd_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_DefenceBase_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DefenceAdd_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HPBase_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HPAdd_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SpeedBase_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SpeedAdd_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RankAttackBase_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RankAttackAdd_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_RankDefenceBase_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_RankDefenceAdd_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_RankHPBase_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_RankHPAdd_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_RankSpeedBase_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_RankSpeedAdd_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_CriticalChance_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_CriticalDamage_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_RankCriticalChance_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_RankCriticalDamage_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_MinimumFatigueRatio_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_BaseAggro_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_MaxSP_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_SpecialMaxSP_k_u_BackingField = 0xB8u;
    static constexpr ::std::uintptr_t kRva_get_AttackBase = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_AttackBase = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_AttackAdd = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_AttackAdd = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_DefenceBase = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_DefenceBase = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_DefenceAdd = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_DefenceAdd = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_HPBase = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_HPBase = 0xB310u;
    static constexpr ::std::uintptr_t kRva_get_HPAdd = 0x2070u;
    static constexpr ::std::uintptr_t kRva_set_HPAdd = 0xEF7E0u;
    static constexpr ::std::uintptr_t kRva_get_SpeedBase = 0x2080u;
    static constexpr ::std::uintptr_t kRva_set_SpeedBase = 0xB340u;
    static constexpr ::std::uintptr_t kRva_get_SpeedAdd = 0x2090u;
    static constexpr ::std::uintptr_t kRva_set_SpeedAdd = 0x24709D0u;
    static constexpr ::std::uintptr_t kRva_get_RankAttackBase = 0xEF810u;
    static constexpr ::std::uintptr_t kRva_set_RankAttackBase = 0xEF820u;
    static constexpr ::std::uintptr_t kRva_get_RankAttackAdd = 0xEF830u;
    static constexpr ::std::uintptr_t kRva_set_RankAttackAdd = 0xEF840u;
    static constexpr ::std::uintptr_t kRva_get_RankDefenceBase = 0xEF850u;
    static constexpr ::std::uintptr_t kRva_set_RankDefenceBase = 0xEF860u;
    static constexpr ::std::uintptr_t kRva_get_RankDefenceAdd = 0xEF870u;
    static constexpr ::std::uintptr_t kRva_set_RankDefenceAdd = 0xEF880u;
    static constexpr ::std::uintptr_t kRva_get_RankHPBase = 0xEF890u;
    static constexpr ::std::uintptr_t kRva_set_RankHPBase = 0xEF8A0u;
    static constexpr ::std::uintptr_t kRva_get_RankHPAdd = 0x24709E0u;
    static constexpr ::std::uintptr_t kRva_set_RankHPAdd = 0x24709F0u;
    static constexpr ::std::uintptr_t kRva_get_RankSpeedBase = 0x27130u;
    static constexpr ::std::uintptr_t kRva_set_RankSpeedBase = 0x27140u;
    static constexpr ::std::uintptr_t kRva_get_RankSpeedAdd = 0x2470A00u;
    static constexpr ::std::uintptr_t kRva_set_RankSpeedAdd = 0x2470A10u;
    static constexpr ::std::uintptr_t kRva_get_CriticalChance = 0xEF8F0u;
    static constexpr ::std::uintptr_t kRva_set_CriticalChance = 0xEF900u;
    static constexpr ::std::uintptr_t kRva_get_CriticalDamage = 0xEF910u;
    static constexpr ::std::uintptr_t kRva_set_CriticalDamage = 0xEF920u;
    static constexpr ::std::uintptr_t kRva_get_RankCriticalChance = 0x2470A20u;
    static constexpr ::std::uintptr_t kRva_set_RankCriticalChance = 0x2470A30u;
    static constexpr ::std::uintptr_t kRva_get_RankCriticalDamage = 0xEFC60u;
    static constexpr ::std::uintptr_t kRva_set_RankCriticalDamage = 0xEFC70u;
    static constexpr ::std::uintptr_t kRva_get_MinimumFatigueRatio = 0x2470A40u;
    static constexpr ::std::uintptr_t kRva_set_MinimumFatigueRatio = 0x2470A50u;
    static constexpr ::std::uintptr_t kRva_get_BaseAggro = 0x2470A60u;
    static constexpr ::std::uintptr_t kRva_set_BaseAggro = 0x2470A70u;
    static constexpr ::std::uintptr_t kRva_get_MaxSP = 0x2470A80u;
    static constexpr ::std::uintptr_t kRva_set_MaxSP = 0x2470A90u;
    static constexpr ::std::uintptr_t kRva_get_SpecialMaxSP = 0x2470AA0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialMaxSP = 0x2470AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPKDLCLMJDI_TypeDefinitionIndex = 54181u;
#pragma pack(push, 1)
struct DPKDLCLMJDI {
    ::RPG::GameCore::FixPoint m_AttackBase_k_u_BackingField; // 0x0
    ::RPG::GameCore::FixPoint m_AttackAdd_k_u_BackingField; // 0x8
    ::RPG::GameCore::FixPoint m_DefenceBase_k_u_BackingField; // 0x10
    ::RPG::GameCore::FixPoint m_DefenceAdd_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_HPBase_k_u_BackingField; // 0x20
    ::RPG::GameCore::FixPoint m_HPAdd_k_u_BackingField; // 0x28
    ::RPG::GameCore::FixPoint m_SpeedBase_k_u_BackingField; // 0x30
    ::RPG::GameCore::FixPoint m_SpeedAdd_k_u_BackingField; // 0x38
    ::RPG::GameCore::FixPoint m_RankAttackBase_k_u_BackingField; // 0x40
    ::RPG::GameCore::FixPoint m_RankAttackAdd_k_u_BackingField; // 0x48
    ::RPG::GameCore::FixPoint m_RankDefenceBase_k_u_BackingField; // 0x50
    ::RPG::GameCore::FixPoint m_RankDefenceAdd_k_u_BackingField; // 0x58
    ::RPG::GameCore::FixPoint m_RankHPBase_k_u_BackingField; // 0x60
    ::RPG::GameCore::FixPoint m_RankHPAdd_k_u_BackingField; // 0x68
    ::RPG::GameCore::FixPoint m_RankSpeedBase_k_u_BackingField; // 0x70
    ::RPG::GameCore::FixPoint m_RankSpeedAdd_k_u_BackingField; // 0x78
    ::RPG::GameCore::FixPoint m_CriticalChance_k_u_BackingField; // 0x80
    ::RPG::GameCore::FixPoint m_CriticalDamage_k_u_BackingField; // 0x88
    ::RPG::GameCore::FixPoint m_RankCriticalChance_k_u_BackingField; // 0x90
    ::RPG::GameCore::FixPoint m_RankCriticalDamage_k_u_BackingField; // 0x98
    ::RPG::GameCore::FixPoint m_MinimumFatigueRatio_k_u_BackingField; // 0xA0
    ::RPG::GameCore::FixPoint m_BaseAggro_k_u_BackingField; // 0xA8
    ::RPG::GameCore::FixPoint m_MaxSP_k_u_BackingField; // 0xB0
    ::RPG::GameCore::FixPoint m_SpecialMaxSP_k_u_BackingField; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_AttackBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackBase { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackBase"; using Fn = Fn_get_AttackBase; };
    ::RPG::GameCore::FixPoint get_AttackBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_ATTACKBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_ATTACKBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackBase = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_AttackBase { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackBase"; using Fn = Fn_set_AttackBase; };
    ::System::Void set_AttackBase(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_ATTACKBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_ATTACKBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackAdd { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackAdd"; using Fn = Fn_get_AttackAdd; };
    ::RPG::GameCore::FixPoint get_AttackAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_ATTACKADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_ATTACKADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_AttackAdd { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackAdd"; using Fn = Fn_set_AttackAdd; };
    ::System::Void set_AttackAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_ATTACKADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_ATTACKADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefenceBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefenceBase { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefenceBase"; using Fn = Fn_get_DefenceBase; };
    ::RPG::GameCore::FixPoint get_DefenceBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_DEFENCEBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_DEFENCEBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefenceBase = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DefenceBase { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefenceBase"; using Fn = Fn_set_DefenceBase; };
    ::System::Void set_DefenceBase(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_DEFENCEBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_DEFENCEBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefenceAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefenceAdd { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefenceAdd"; using Fn = Fn_get_DefenceAdd; };
    ::RPG::GameCore::FixPoint get_DefenceAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_DEFENCEADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_DEFENCEADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefenceAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DefenceAdd { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefenceAdd"; using Fn = Fn_set_DefenceAdd; };
    ::System::Void set_DefenceAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_DEFENCEADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_DEFENCEADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPBase { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPBase"; using Fn = Fn_get_HPBase; };
    ::RPG::GameCore::FixPoint get_HPBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_HPBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_HPBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPBase = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_HPBase { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPBase"; using Fn = Fn_set_HPBase; };
    ::System::Void set_HPBase(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_HPBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_HPBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPAdd { static constexpr ::std::uintptr_t rva = 0x2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPAdd"; using Fn = Fn_get_HPAdd; };
    ::RPG::GameCore::FixPoint get_HPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_HPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_HPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_HPAdd { static constexpr ::std::uintptr_t rva = 0xEF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPAdd"; using Fn = Fn_set_HPAdd; };
    ::System::Void set_HPAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_HPADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_HPADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedBase { static constexpr ::std::uintptr_t rva = 0x2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedBase"; using Fn = Fn_get_SpeedBase; };
    ::RPG::GameCore::FixPoint get_SpeedBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_SPEEDBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_SPEEDBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedBase = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SpeedBase { static constexpr ::std::uintptr_t rva = 0xB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedBase"; using Fn = Fn_set_SpeedBase; };
    ::System::Void set_SpeedBase(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_SPEEDBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_SPEEDBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedAdd { static constexpr ::std::uintptr_t rva = 0x2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedAdd"; using Fn = Fn_get_SpeedAdd; };
    ::RPG::GameCore::FixPoint get_SpeedAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_SPEEDADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_SPEEDADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SpeedAdd { static constexpr ::std::uintptr_t rva = 0x24709D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedAdd"; using Fn = Fn_set_SpeedAdd; };
    ::System::Void set_SpeedAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_SPEEDADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_SPEEDADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankAttackBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankAttackBase { static constexpr ::std::uintptr_t rva = 0xEF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankAttackBase"; using Fn = Fn_get_RankAttackBase; };
    ::RPG::GameCore::FixPoint get_RankAttackBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_RANKATTACKBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_RANKATTACKBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankAttackBase = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_RankAttackBase { static constexpr ::std::uintptr_t rva = 0xEF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankAttackBase"; using Fn = Fn_set_RankAttackBase; };
    ::System::Void set_RankAttackBase(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_RANKATTACKBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_RANKATTACKBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankAttackAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankAttackAdd { static constexpr ::std::uintptr_t rva = 0xEF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankAttackAdd"; using Fn = Fn_get_RankAttackAdd; };
    ::RPG::GameCore::FixPoint get_RankAttackAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_RANKATTACKADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_RANKATTACKADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankAttackAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_RankAttackAdd { static constexpr ::std::uintptr_t rva = 0xEF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankAttackAdd"; using Fn = Fn_set_RankAttackAdd; };
    ::System::Void set_RankAttackAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_RANKATTACKADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_RANKATTACKADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankDefenceBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankDefenceBase { static constexpr ::std::uintptr_t rva = 0xEF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankDefenceBase"; using Fn = Fn_get_RankDefenceBase; };
    ::RPG::GameCore::FixPoint get_RankDefenceBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_RANKDEFENCEBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_RANKDEFENCEBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankDefenceBase = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_RankDefenceBase { static constexpr ::std::uintptr_t rva = 0xEF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankDefenceBase"; using Fn = Fn_set_RankDefenceBase; };
    ::System::Void set_RankDefenceBase(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_RANKDEFENCEBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_RANKDEFENCEBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankDefenceAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankDefenceAdd { static constexpr ::std::uintptr_t rva = 0xEF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankDefenceAdd"; using Fn = Fn_get_RankDefenceAdd; };
    ::RPG::GameCore::FixPoint get_RankDefenceAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_RANKDEFENCEADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_RANKDEFENCEADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankDefenceAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_RankDefenceAdd { static constexpr ::std::uintptr_t rva = 0xEF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankDefenceAdd"; using Fn = Fn_set_RankDefenceAdd; };
    ::System::Void set_RankDefenceAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_RANKDEFENCEADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_RANKDEFENCEADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankHPBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankHPBase { static constexpr ::std::uintptr_t rva = 0xEF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankHPBase"; using Fn = Fn_get_RankHPBase; };
    ::RPG::GameCore::FixPoint get_RankHPBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_RANKHPBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_RANKHPBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankHPBase = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_RankHPBase { static constexpr ::std::uintptr_t rva = 0xEF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankHPBase"; using Fn = Fn_set_RankHPBase; };
    ::System::Void set_RankHPBase(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_RANKHPBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_RANKHPBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankHPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankHPAdd { static constexpr ::std::uintptr_t rva = 0x24709E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankHPAdd"; using Fn = Fn_get_RankHPAdd; };
    ::RPG::GameCore::FixPoint get_RankHPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_RANKHPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_RANKHPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankHPAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_RankHPAdd { static constexpr ::std::uintptr_t rva = 0x24709F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankHPAdd"; using Fn = Fn_set_RankHPAdd; };
    ::System::Void set_RankHPAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_RANKHPADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_RANKHPADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankSpeedBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankSpeedBase { static constexpr ::std::uintptr_t rva = 0x27130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankSpeedBase"; using Fn = Fn_get_RankSpeedBase; };
    ::RPG::GameCore::FixPoint get_RankSpeedBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_RANKSPEEDBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_RANKSPEEDBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankSpeedBase = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_RankSpeedBase { static constexpr ::std::uintptr_t rva = 0x27140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankSpeedBase"; using Fn = Fn_set_RankSpeedBase; };
    ::System::Void set_RankSpeedBase(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_RANKSPEEDBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_RANKSPEEDBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankSpeedAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankSpeedAdd { static constexpr ::std::uintptr_t rva = 0x2470A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankSpeedAdd"; using Fn = Fn_get_RankSpeedAdd; };
    ::RPG::GameCore::FixPoint get_RankSpeedAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_RANKSPEEDADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_RANKSPEEDADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankSpeedAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_RankSpeedAdd { static constexpr ::std::uintptr_t rva = 0x2470A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankSpeedAdd"; using Fn = Fn_set_RankSpeedAdd; };
    ::System::Void set_RankSpeedAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_RANKSPEEDADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_RANKSPEEDADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CriticalChance = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CriticalChance { static constexpr ::std::uintptr_t rva = 0xEF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CriticalChance"; using Fn = Fn_get_CriticalChance; };
    ::RPG::GameCore::FixPoint get_CriticalChance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_CRITICALCHANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_CRITICALCHANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CriticalChance = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CriticalChance { static constexpr ::std::uintptr_t rva = 0xEF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CriticalChance"; using Fn = Fn_set_CriticalChance; };
    ::System::Void set_CriticalChance(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_CRITICALCHANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_CRITICALCHANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CriticalDamage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CriticalDamage { static constexpr ::std::uintptr_t rva = 0xEF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CriticalDamage"; using Fn = Fn_get_CriticalDamage; };
    ::RPG::GameCore::FixPoint get_CriticalDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_CRITICALDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_CRITICALDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CriticalDamage = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CriticalDamage { static constexpr ::std::uintptr_t rva = 0xEF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CriticalDamage"; using Fn = Fn_set_CriticalDamage; };
    ::System::Void set_CriticalDamage(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_CRITICALDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_CRITICALDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankCriticalChance = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankCriticalChance { static constexpr ::std::uintptr_t rva = 0x2470A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankCriticalChance"; using Fn = Fn_get_RankCriticalChance; };
    ::RPG::GameCore::FixPoint get_RankCriticalChance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_RANKCRITICALCHANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_RANKCRITICALCHANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankCriticalChance = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_RankCriticalChance { static constexpr ::std::uintptr_t rva = 0x2470A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankCriticalChance"; using Fn = Fn_set_RankCriticalChance; };
    ::System::Void set_RankCriticalChance(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_RANKCRITICALCHANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_RANKCRITICALCHANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankCriticalDamage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankCriticalDamage { static constexpr ::std::uintptr_t rva = 0xEFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankCriticalDamage"; using Fn = Fn_get_RankCriticalDamage; };
    ::RPG::GameCore::FixPoint get_RankCriticalDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_RANKCRITICALDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_RANKCRITICALDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankCriticalDamage = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_RankCriticalDamage { static constexpr ::std::uintptr_t rva = 0xEFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankCriticalDamage"; using Fn = Fn_set_RankCriticalDamage; };
    ::System::Void set_RankCriticalDamage(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_RANKCRITICALDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_RANKCRITICALDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinimumFatigueRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinimumFatigueRatio { static constexpr ::std::uintptr_t rva = 0x2470A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinimumFatigueRatio"; using Fn = Fn_get_MinimumFatigueRatio; };
    ::RPG::GameCore::FixPoint get_MinimumFatigueRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_MINIMUMFATIGUERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_MINIMUMFATIGUERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinimumFatigueRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MinimumFatigueRatio { static constexpr ::std::uintptr_t rva = 0x2470A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinimumFatigueRatio"; using Fn = Fn_set_MinimumFatigueRatio; };
    ::System::Void set_MinimumFatigueRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_MINIMUMFATIGUERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_MINIMUMFATIGUERATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseAggro = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAggro { static constexpr ::std::uintptr_t rva = 0x2470A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseAggro"; using Fn = Fn_get_BaseAggro; };
    ::RPG::GameCore::FixPoint get_BaseAggro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_BASEAGGRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_BASEAGGRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseAggro = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BaseAggro { static constexpr ::std::uintptr_t rva = 0x2470A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseAggro"; using Fn = Fn_set_BaseAggro; };
    ::System::Void set_BaseAggro(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_BASEAGGRO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_BASEAGGRO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSP { static constexpr ::std::uintptr_t rva = 0x2470A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSP"; using Fn = Fn_get_MaxSP; };
    ::RPG::GameCore::FixPoint get_MaxSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_MAXSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_MAXSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxSP { static constexpr ::std::uintptr_t rva = 0x2470A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSP"; using Fn = Fn_set_MaxSP; };
    ::System::Void set_MaxSP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_MAXSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_MAXSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialMaxSP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialMaxSP { static constexpr ::std::uintptr_t rva = 0x2470AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialMaxSP"; using Fn = Fn_get_SpecialMaxSP; };
    ::RPG::GameCore::FixPoint get_SpecialMaxSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_GET_SPECIALMAXSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_GET_SPECIALMAXSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialMaxSP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SpecialMaxSP { static constexpr ::std::uintptr_t rva = 0x2470AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialMaxSP"; using Fn = Fn_set_SpecialMaxSP; };
    ::System::Void set_SpecialMaxSP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDLCLMJDI_SET_SPECIALMAXSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDLCLMJDI_SET_SPECIALMAXSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPKDLCLMJDI) == 0xC0, "DPKDLCLMJDI size mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_AttackBase_k_u_BackingField) == 0x0, "DPKDLCLMJDI.m_AttackBase_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_AttackAdd_k_u_BackingField) == 0x8, "DPKDLCLMJDI.m_AttackAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_DefenceBase_k_u_BackingField) == 0x10, "DPKDLCLMJDI.m_DefenceBase_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_DefenceAdd_k_u_BackingField) == 0x18, "DPKDLCLMJDI.m_DefenceAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_HPBase_k_u_BackingField) == 0x20, "DPKDLCLMJDI.m_HPBase_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_HPAdd_k_u_BackingField) == 0x28, "DPKDLCLMJDI.m_HPAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_SpeedBase_k_u_BackingField) == 0x30, "DPKDLCLMJDI.m_SpeedBase_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_SpeedAdd_k_u_BackingField) == 0x38, "DPKDLCLMJDI.m_SpeedAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_RankAttackBase_k_u_BackingField) == 0x40, "DPKDLCLMJDI.m_RankAttackBase_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_RankAttackAdd_k_u_BackingField) == 0x48, "DPKDLCLMJDI.m_RankAttackAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_RankDefenceBase_k_u_BackingField) == 0x50, "DPKDLCLMJDI.m_RankDefenceBase_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_RankDefenceAdd_k_u_BackingField) == 0x58, "DPKDLCLMJDI.m_RankDefenceAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_RankHPBase_k_u_BackingField) == 0x60, "DPKDLCLMJDI.m_RankHPBase_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_RankHPAdd_k_u_BackingField) == 0x68, "DPKDLCLMJDI.m_RankHPAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_RankSpeedBase_k_u_BackingField) == 0x70, "DPKDLCLMJDI.m_RankSpeedBase_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_RankSpeedAdd_k_u_BackingField) == 0x78, "DPKDLCLMJDI.m_RankSpeedAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_CriticalChance_k_u_BackingField) == 0x80, "DPKDLCLMJDI.m_CriticalChance_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_CriticalDamage_k_u_BackingField) == 0x88, "DPKDLCLMJDI.m_CriticalDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_RankCriticalChance_k_u_BackingField) == 0x90, "DPKDLCLMJDI.m_RankCriticalChance_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_RankCriticalDamage_k_u_BackingField) == 0x98, "DPKDLCLMJDI.m_RankCriticalDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_MinimumFatigueRatio_k_u_BackingField) == 0xA0, "DPKDLCLMJDI.m_MinimumFatigueRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_BaseAggro_k_u_BackingField) == 0xA8, "DPKDLCLMJDI.m_BaseAggro_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_MaxSP_k_u_BackingField) == 0xB0, "DPKDLCLMJDI.m_MaxSP_k_u_BackingField offset mismatch");
static_assert(offsetof(DPKDLCLMJDI, m_SpecialMaxSP_k_u_BackingField) == 0xB8, "DPKDLCLMJDI.m_SpecialMaxSP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
