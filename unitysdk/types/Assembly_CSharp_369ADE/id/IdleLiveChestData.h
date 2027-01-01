#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD68F9B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xD68EF50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xD68EF60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD68EF70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD68EF80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_EXP_OFFSET UNITYSDK_OFFSET(0xD68EF90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_EXP_OFFSET UNITYSDK_OFFSET(0xD68EFA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_ISAUTOOPEN_OFFSET UNITYSDK_OFFSET(0xD68EFB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_ISAUTOOPEN_OFFSET UNITYSDK_OFFSET(0xD68EFC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_AUTODECOMPOSERARITY_OFFSET UNITYSDK_OFFSET(0xD68EFD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_AUTODECOMPOSERARITY_OFFSET UNITYSDK_OFFSET(0xD68EFE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_LEVELTORANKUP_OFFSET UNITYSDK_OFFSET(0xD68EFF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_MAXRANK_OFFSET UNITYSDK_OFFSET(0xD68F030)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_MAXRANK_OFFSET UNITYSDK_OFFSET(0xD68F040)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_MAXAUTODISCARDABLEEQUIPRARITY_OFFSET UNITYSDK_OFFSET(0xD68F050)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_MAXAUTODISCARDABLEEQUIPRARITY_OFFSET UNITYSDK_OFFSET(0xD68F060)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_EXPLIMIT_OFFSET UNITYSDK_OFFSET(0xD68F070)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_EQUIPPROBABILITIES_OFFSET UNITYSDK_OFFSET(0xD68F0B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_INIT_OFFSET UNITYSDK_OFFSET(0xD68F0F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_UPDATEAUTOSETTING_OFFSET UNITYSDK_OFFSET(0xD68F2C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_ISAUTOCHESTOPENUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD68F320)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GETBATCHOPENSIZE_OFFSET UNITYSDK_OFFSET(0xD68F590)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GETEXPRATIO_OFFSET UNITYSDK_OFFSET(0xD68F7F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GETRANKUPLEVELRATIO_OFFSET UNITYSDK_OFFSET(0xD68F840)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_CANRANKUP_OFFSET UNITYSDK_OFFSET(0xD68F890)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_UPDATEMAXPOSSIBLERARITY_OFFSET UNITYSDK_OFFSET(0xD68F8E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_UPDATEEXPLIMIT_OFFSET UNITYSDK_OFFSET(0xD68F930)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveChestData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78739u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipProbabilities = 0x10u;
    static constexpr ::std::size_t kField_m_MaxRank_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExpLimit = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsInited = 0x20u;
    static constexpr ::std::size_t kField_m_IsAutoOpen_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_AutoDecomposeRarity_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Exp_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LevelToRankup = 0x2Cu;
    static constexpr ::std::size_t kField_m_MaxAutoDiscardableEquipRarity_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68F9B0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xD68EF50u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xD68EF60u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xD68EF70u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xD68EF80u;
    static constexpr ::std::uintptr_t kRva_get_Exp = 0xD68EF90u;
    static constexpr ::std::uintptr_t kRva_set_Exp = 0xD68EFA0u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoOpen = 0xD68EFB0u;
    static constexpr ::std::uintptr_t kRva_set_IsAutoOpen = 0xD68EFC0u;
    static constexpr ::std::uintptr_t kRva_get_AutoDecomposeRarity = 0xD68EFD0u;
    static constexpr ::std::uintptr_t kRva_set_AutoDecomposeRarity = 0xD68EFE0u;
    static constexpr ::std::uintptr_t kRva_get_LevelToRankup = 0xD68EFF0u;
    static constexpr ::std::uintptr_t kRva_get_MaxRank = 0xD68F030u;
    static constexpr ::std::uintptr_t kRva_set_MaxRank = 0xD68F040u;
    static constexpr ::std::uintptr_t kRva_get_MaxAutoDiscardableEquipRarity = 0xD68F050u;
    static constexpr ::std::uintptr_t kRva_set_MaxAutoDiscardableEquipRarity = 0xD68F060u;
    static constexpr ::std::uintptr_t kRva_get_ExpLimit = 0xD68F070u;
    static constexpr ::std::uintptr_t kRva_get_EquipProbabilities = 0xD68F0B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD68F0F0u;
    static constexpr ::std::uintptr_t kRva_UpdateAutoSetting = 0xD68F2C0u;
    static constexpr ::std::uintptr_t kRva_IsAutoChestOpenUnlocked = 0xD68F320u;
    static constexpr ::std::uintptr_t kRva_GetBatchOpenSize = 0xD68F590u;
    static constexpr ::std::uintptr_t kRva_GetExpRatio = 0xD68F7F0u;
    static constexpr ::std::uintptr_t kRva_GetRankupLevelRatio = 0xD68F840u;
    static constexpr ::std::uintptr_t kRva_CanRankup = 0xD68F890u;
    static constexpr ::std::uintptr_t kRva_UpdateMaxPossibleRarity = 0xD68F8E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateExpLimit = 0xD68F930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveChestData_TypeDefinitionIndex = 78739u;
#pragma pack(push, 1)
class IdleLiveChestData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveChestData__u_u_c;
    ::Il2CppList<::Il2CppObject*>* m_EquipProbabilities; // 0x10
    ::System::UInt32 m_MaxRank_k_u_BackingField; // 0x18
    ::System::UInt32 m_ExpLimit; // 0x1C
    ::System::Boolean m_IsInited; // 0x20
    ::System::Boolean m_IsAutoOpen_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_AutoDecomposeRarity_k_u_BackingField; // 0x24
    ::System::UInt32 m_Exp_k_u_BackingField; // 0x28
    ::System::UInt32 m_LevelToRankup; // 0x2C
    ::System::UInt32 m_MaxAutoDiscardableEquipRarity_k_u_BackingField; // 0x30
    ::System::UInt32 m_Level_k_u_BackingField; // 0x34
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xD68EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xD68EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xD68EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xD68EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Exp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exp { static constexpr ::std::uintptr_t rva = 0xD68EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exp"; using Fn = Fn_get_Exp; };
    ::System::UInt32 get_Exp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_EXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_EXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Exp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Exp { static constexpr ::std::uintptr_t rva = 0xD68EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Exp"; using Fn = Fn_set_Exp; };
    ::System::Void set_Exp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_EXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_EXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAutoOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoOpen { static constexpr ::std::uintptr_t rva = 0xD68EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoOpen"; using Fn = Fn_get_IsAutoOpen; };
    ::System::Boolean get_IsAutoOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_ISAUTOOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_ISAUTOOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAutoOpen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAutoOpen { static constexpr ::std::uintptr_t rva = 0xD68EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAutoOpen"; using Fn = Fn_set_IsAutoOpen; };
    ::System::Void set_IsAutoOpen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_ISAUTOOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_ISAUTOOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoDecomposeRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoDecomposeRarity { static constexpr ::std::uintptr_t rva = 0xD68EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoDecomposeRarity"; using Fn = Fn_get_AutoDecomposeRarity; };
    ::System::UInt32 get_AutoDecomposeRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_AUTODECOMPOSERARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_AUTODECOMPOSERARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoDecomposeRarity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AutoDecomposeRarity { static constexpr ::std::uintptr_t rva = 0xD68EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoDecomposeRarity"; using Fn = Fn_set_AutoDecomposeRarity; };
    ::System::Void set_AutoDecomposeRarity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_AUTODECOMPOSERARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_AUTODECOMPOSERARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelToRankup = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelToRankup { static constexpr ::std::uintptr_t rva = 0xD68EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelToRankup"; using Fn = Fn_get_LevelToRankup; };
    ::System::UInt32 get_LevelToRankup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_LEVELTORANKUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_LEVELTORANKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRank { static constexpr ::std::uintptr_t rva = 0xD68F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRank"; using Fn = Fn_get_MaxRank; };
    ::System::UInt32 get_MaxRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_MAXRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_MAXRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxRank { static constexpr ::std::uintptr_t rva = 0xD68F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRank"; using Fn = Fn_set_MaxRank; };
    ::System::Void set_MaxRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_MAXRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_MAXRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxAutoDiscardableEquipRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxAutoDiscardableEquipRarity { static constexpr ::std::uintptr_t rva = 0xD68F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxAutoDiscardableEquipRarity"; using Fn = Fn_get_MaxAutoDiscardableEquipRarity; };
    ::System::UInt32 get_MaxAutoDiscardableEquipRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_MAXAUTODISCARDABLEEQUIPRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_MAXAUTODISCARDABLEEQUIPRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxAutoDiscardableEquipRarity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxAutoDiscardableEquipRarity { static constexpr ::std::uintptr_t rva = 0xD68F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxAutoDiscardableEquipRarity"; using Fn = Fn_set_MaxAutoDiscardableEquipRarity; };
    ::System::Void set_MaxAutoDiscardableEquipRarity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_MAXAUTODISCARDABLEEQUIPRARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_SET_MAXAUTODISCARDABLEEQUIPRARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpLimit { static constexpr ::std::uintptr_t rva = 0xD68F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpLimit"; using Fn = Fn_get_ExpLimit; };
    ::System::UInt32 get_ExpLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_EXPLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_EXPLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipProbabilities = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipProbabilities { static constexpr ::std::uintptr_t rva = 0xD68F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipProbabilities"; using Fn = Fn_get_EquipProbabilities; };
    ::Il2CppList<::Il2CppObject*>* get_EquipProbabilities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_EQUIPPROBABILITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GET_EQUIPPROBABILITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD68F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAutoSetting = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateAutoSetting { static constexpr ::std::uintptr_t rva = 0xD68F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAutoSetting"; using Fn = Fn_UpdateAutoSetting; };
    ::System::Void UpdateAutoSetting(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_UPDATEAUTOSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_UPDATEAUTOSETTING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsAutoChestOpenUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAutoChestOpenUnlocked { static constexpr ::std::uintptr_t rva = 0xD68F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAutoChestOpenUnlocked"; using Fn = Fn_IsAutoChestOpenUnlocked; };
    ::System::Boolean IsAutoChestOpenUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_ISAUTOCHESTOPENUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_ISAUTOCHESTOPENUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBatchOpenSize = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBatchOpenSize { static constexpr ::std::uintptr_t rva = 0xD68F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatchOpenSize"; using Fn = Fn_GetBatchOpenSize; };
    ::System::UInt32 GetBatchOpenSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GETBATCHOPENSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GETBATCHOPENSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetExpRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetExpRatio { static constexpr ::std::uintptr_t rva = 0xD68F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpRatio"; using Fn = Fn_GetExpRatio; };
    ::System::Single GetExpRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GETEXPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GETEXPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRankupLevelRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankupLevelRatio { static constexpr ::std::uintptr_t rva = 0xD68F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankupLevelRatio"; using Fn = Fn_GetRankupLevelRatio; };
    ::System::Single GetRankupLevelRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GETRANKUPLEVELRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_GETRANKUPLEVELRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanRankup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanRankup { static constexpr ::std::uintptr_t rva = 0xD68F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanRankup"; using Fn = Fn_CanRankup; };
    ::System::Boolean CanRankup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_CANRANKUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_CANRANKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaxPossibleRarity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateMaxPossibleRarity { static constexpr ::std::uintptr_t rva = 0xD68F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaxPossibleRarity"; using Fn = Fn_UpdateMaxPossibleRarity; };
    ::System::Void UpdateMaxPossibleRarity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_UPDATEMAXPOSSIBLERARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_UPDATEMAXPOSSIBLERARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateExpLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateExpLimit { static constexpr ::std::uintptr_t rva = 0xD68F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateExpLimit"; using Fn = Fn_m_UpdateExpLimit; };
    ::System::Void m_UpdateExpLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_UPDATEEXPLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_UPDATEEXPLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveChestData) == 0x40, "IdleLiveChestData size mismatch");
static_assert(offsetof(IdleLiveChestData, m_EquipProbabilities) == 0x10, "IdleLiveChestData.m_EquipProbabilities offset mismatch");
static_assert(offsetof(IdleLiveChestData, m_MaxRank_k_u_BackingField) == 0x18, "IdleLiveChestData.m_MaxRank_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChestData, m_ExpLimit) == 0x1C, "IdleLiveChestData.m_ExpLimit offset mismatch");
static_assert(offsetof(IdleLiveChestData, m_IsInited) == 0x20, "IdleLiveChestData.m_IsInited offset mismatch");
static_assert(offsetof(IdleLiveChestData, m_IsAutoOpen_k_u_BackingField) == 0x21, "IdleLiveChestData.m_IsAutoOpen_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChestData, m_AutoDecomposeRarity_k_u_BackingField) == 0x24, "IdleLiveChestData.m_AutoDecomposeRarity_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChestData, m_Exp_k_u_BackingField) == 0x28, "IdleLiveChestData.m_Exp_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChestData, m_LevelToRankup) == 0x2C, "IdleLiveChestData.m_LevelToRankup offset mismatch");
static_assert(offsetof(IdleLiveChestData, m_MaxAutoDiscardableEquipRarity_k_u_BackingField) == 0x30, "IdleLiveChestData.m_MaxAutoDiscardableEquipRarity_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChestData, m_Level_k_u_BackingField) == 0x34, "IdleLiveChestData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChestData, m_Rank_k_u_BackingField) == 0x38, "IdleLiveChestData.m_Rank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
