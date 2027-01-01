#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lh/LHHEGNEBMLN.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DOLBECBJIMH_CTOR_OFFSET UNITYSDK_OFFSET(0x13EA0AF0)
#define DOLBECBJIMH_GET_ACTIVITYSUBMODETYPE_OFFSET UNITYSDK_OFFSET(0x13EA0AE0)
#define DOLBECBJIMH_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0x13EA0CA0)
#define DOLBECBJIMH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13EA1180)
#define DOLBECBJIMH_OIDMDDCJMDJ_OFFSET UNITYSDK_OFFSET(0x13EA1120)
#define DOLBECBJIMH_IJHAHICJPKJ_OFFSET UNITYSDK_OFFSET(0x13EA1610)
#define DOLBECBJIMH_ILGPPFNKBFB_OFFSET UNITYSDK_OFFSET(0x13EA1390)
#define DOLBECBJIMH_NMNIAMJBBJK_OFFSET UNITYSDK_OFFSET(0x144B1DF0)
#define DOLBECBJIMH_OHJNHGKGKPO_OFFSET UNITYSDK_OFFSET(0x144B1E40)
#define DOLBECBJIMH_CPLAEGIONDN_OFFSET UNITYSDK_OFFSET(0x144B1E90)
#define DOLBECBJIMH_CJIHNCLNDCO_OFFSET UNITYSDK_OFFSET(0x144B2080)
#define DOLBECBJIMH_KJMNAOKPHCM_OFFSET UNITYSDK_OFFSET(0x144B1EF0)
#define DOLBECBJIMH_GET_ALLYRANK_OFFSET UNITYSDK_OFFSET(0x144B20E0)
#define DOLBECBJIMH_SET_ALLYRANK_OFFSET UNITYSDK_OFFSET(0x144B20F0)
#define DOLBECBJIMH_GET_ENEMYRANK_OFFSET UNITYSDK_OFFSET(0x144B2100)
#define DOLBECBJIMH_SET_ENEMYRANK_OFFSET UNITYSDK_OFFSET(0x144B2110)
#define DOLBECBJIMH_GET_ENEMYHPMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x144B2120)
#define DOLBECBJIMH_SET_ENEMYHPMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x144B2130)

namespace offsets {
struct DOLBECBJIMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58549u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFALNNHFIGN = 0x48u;
    static constexpr ::std::size_t kField_PLNDDMFCGDA = 0x50u;
    static constexpr ::std::size_t kField_m_AllyRank_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_EnemyRank_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_EnemyHpMultiplier_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13EA0AF0u;
    static constexpr ::std::uintptr_t kRva_get_ActivitySubModeType = 0x13EA0AE0u;
    static constexpr int kSlot_get_ActivitySubModeType = 37;
    static constexpr ::std::uintptr_t kRva_OnInitialize = 0x13EA0CA0u;
    static constexpr int kSlot_OnInitialize = 31;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13EA1180u;
    static constexpr int kSlot_Dispose = 21;
    static constexpr ::std::uintptr_t kRva_OIDMDDCJMDJ = 0x13EA1120u;
    static constexpr ::std::uintptr_t kRva_IJHAHICJPKJ = 0x13EA1610u;
    static constexpr ::std::uintptr_t kRva_ILGPPFNKBFB = 0x13EA1390u;
    static constexpr ::std::uintptr_t kRva_NMNIAMJBBJK = 0x144B1DF0u;
    static constexpr ::std::uintptr_t kRva_OHJNHGKGKPO = 0x144B1E40u;
    static constexpr ::std::uintptr_t kRva_CPLAEGIONDN = 0x144B1E90u;
    static constexpr ::std::uintptr_t kRva_CJIHNCLNDCO = 0x144B2080u;
    static constexpr ::std::uintptr_t kRva_KJMNAOKPHCM = 0x144B1EF0u;
    static constexpr ::std::uintptr_t kRva_get_AllyRank = 0x144B20E0u;
    static constexpr ::std::uintptr_t kRva_set_AllyRank = 0x144B20F0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyRank = 0x144B2100u;
    static constexpr ::std::uintptr_t kRva_set_EnemyRank = 0x144B2110u;
    static constexpr ::std::uintptr_t kRva_get_EnemyHpMultiplier = 0x144B2120u;
    static constexpr ::std::uintptr_t kRva_set_EnemyHpMultiplier = 0x144B2130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOLBECBJIMH_TypeDefinitionIndex = 58549u;
#pragma pack(push, 1)
class DOLBECBJIMH : public ::LHHEGNEBMLN {
public:
    using EBMHKFLBACE = ::DOLBECBJIMH__EBMHKFLBACE;
    ::Il2CppDictionary<::RPG::GameCore::SwordTrainingProperty, ::GKMKOMHLGDC*>* KFALNNHFIGN; // 0x48
    ::Il2CppDictionary<::RPG::GameCore::TurnBasedModifierInstance*, ::Il2CppList<::DOLBECBJIMH__EBMHKFLBACE>*>* PLNDDMFCGDA; // 0x50
    ::System::UInt32 m_AllyRank_k_u_BackingField; // 0x58
    ::System::UInt32 m_EnemyRank_k_u_BackingField; // 0x5C
    ::RPG::GameCore::FixPoint m_EnemyHpMultiplier_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13EA0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivitySubModeType = ::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivitySubModeType { static constexpr ::std::uintptr_t rva = 0x13EA0AE0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_ActivitySubModeType"; using Fn = Fn_get_ActivitySubModeType; };
    ::RPG::GameCore::ActivitySubModeType get_ActivitySubModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_GET_ACTIVITYSUBMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_GET_ACTIVITYSUBMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivitySubModeType CallVirtual_get_ActivitySubModeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivitySubModeType>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_OnInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInitialize { static constexpr ::std::uintptr_t rva = 0x13EA0CA0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnInitialize"; using Fn = Fn_OnInitialize; };
    ::System::Void OnInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_ONINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_ONINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13EA1180u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_OIDMDDCJMDJ = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OIDMDDCJMDJ { static constexpr ::std::uintptr_t rva = 0x13EA1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIDMDDCJMDJ"; using Fn = Fn_OIDMDDCJMDJ; };
    ::System::Void OIDMDDCJMDJ(::RPG::GameCore::SwordTrainingProperty a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_OIDMDDCJMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_OIDMDDCJMDJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IJHAHICJPKJ = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::SwordTrainingProperty, const ::MethodInfo*);
    struct Hook_IJHAHICJPKJ { static constexpr ::std::uintptr_t rva = 0x13EA1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJHAHICJPKJ"; using Fn = Fn_IJHAHICJPKJ; };
    ::RPG::GameCore::FixPoint IJHAHICJPKJ(::RPG::GameCore::SwordTrainingProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_IJHAHICJPKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::SwordTrainingProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_IJHAHICJPKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILGPPFNKBFB = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::SwordTrainingProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ILGPPFNKBFB { static constexpr ::std::uintptr_t rva = 0x13EA1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILGPPFNKBFB"; using Fn = Fn_ILGPPFNKBFB; };
    ::System::Int32 ILGPPFNKBFB(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::SwordTrainingProperty a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_ILGPPFNKBFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::SwordTrainingProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_ILGPPFNKBFB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NMNIAMJBBJK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NMNIAMJBBJK { static constexpr ::std::uintptr_t rva = 0x144B1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNIAMJBBJK"; using Fn = Fn_NMNIAMJBBJK; };
    ::System::Void NMNIAMJBBJK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_NMNIAMJBBJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_NMNIAMJBBJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHJNHGKGKPO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OHJNHGKGKPO { static constexpr ::std::uintptr_t rva = 0x144B1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHJNHGKGKPO"; using Fn = Fn_OHJNHGKGKPO; };
    ::System::Void OHJNHGKGKPO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_OHJNHGKGKPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_OHJNHGKGKPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPLAEGIONDN = ::System::Void (*)(void*, ::RPG::GameCore::LevelRemoveModifier*, const ::MethodInfo*);
    struct Hook_CPLAEGIONDN { static constexpr ::std::uintptr_t rva = 0x144B1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPLAEGIONDN"; using Fn = Fn_CPLAEGIONDN; };
    ::System::Void CPLAEGIONDN(::RPG::GameCore::LevelRemoveModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_CPLAEGIONDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelRemoveModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_CPLAEGIONDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJIHNCLNDCO = ::System::Void (*)(void*, ::RPG::GameCore::LevelModifierOnUnstackProperty*, const ::MethodInfo*);
    struct Hook_CJIHNCLNDCO { static constexpr ::std::uintptr_t rva = 0x144B2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJIHNCLNDCO"; using Fn = Fn_CJIHNCLNDCO; };
    ::System::Void CJIHNCLNDCO(::RPG::GameCore::LevelModifierOnUnstackProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_CJIHNCLNDCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelModifierOnUnstackProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_CJIHNCLNDCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJMNAOKPHCM = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_KJMNAOKPHCM { static constexpr ::std::uintptr_t rva = 0x144B1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMNAOKPHCM"; using Fn = Fn_KJMNAOKPHCM; };
    ::System::Void KJMNAOKPHCM(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_KJMNAOKPHCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_KJMNAOKPHCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllyRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyRank { static constexpr ::std::uintptr_t rva = 0x144B20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyRank"; using Fn = Fn_get_AllyRank; };
    ::System::UInt32 get_AllyRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_GET_ALLYRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_GET_ALLYRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllyRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AllyRank { static constexpr ::std::uintptr_t rva = 0x144B20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllyRank"; using Fn = Fn_set_AllyRank; };
    ::System::Void set_AllyRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_SET_ALLYRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_SET_ALLYRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyRank { static constexpr ::std::uintptr_t rva = 0x144B2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyRank"; using Fn = Fn_get_EnemyRank; };
    ::System::UInt32 get_EnemyRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_GET_ENEMYRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_GET_ENEMYRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnemyRank { static constexpr ::std::uintptr_t rva = 0x144B2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyRank"; using Fn = Fn_set_EnemyRank; };
    ::System::Void set_EnemyRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_SET_ENEMYRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_SET_ENEMYRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyHpMultiplier = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyHpMultiplier { static constexpr ::std::uintptr_t rva = 0x144B2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyHpMultiplier"; using Fn = Fn_get_EnemyHpMultiplier; };
    ::RPG::GameCore::FixPoint get_EnemyHpMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_GET_ENEMYHPMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_GET_ENEMYHPMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyHpMultiplier = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_EnemyHpMultiplier { static constexpr ::std::uintptr_t rva = 0x144B2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyHpMultiplier"; using Fn = Fn_set_EnemyHpMultiplier; };
    ::System::Void set_EnemyHpMultiplier(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLBECBJIMH_SET_ENEMYHPMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLBECBJIMH_SET_ENEMYHPMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOLBECBJIMH) == 0x68, "DOLBECBJIMH size mismatch");
static_assert(offsetof(DOLBECBJIMH, KFALNNHFIGN) == 0x48, "DOLBECBJIMH.KFALNNHFIGN offset mismatch");
static_assert(offsetof(DOLBECBJIMH, PLNDDMFCGDA) == 0x50, "DOLBECBJIMH.PLNDDMFCGDA offset mismatch");
static_assert(offsetof(DOLBECBJIMH, m_AllyRank_k_u_BackingField) == 0x58, "DOLBECBJIMH.m_AllyRank_k_u_BackingField offset mismatch");
static_assert(offsetof(DOLBECBJIMH, m_EnemyRank_k_u_BackingField) == 0x5C, "DOLBECBJIMH.m_EnemyRank_k_u_BackingField offset mismatch");
static_assert(offsetof(DOLBECBJIMH, m_EnemyHpMultiplier_k_u_BackingField) == 0x60, "DOLBECBJIMH.m_EnemyHpMultiplier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
