#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaStyleDataBase.h"

#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF444A60)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF444C40)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF444FE0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCLEVELCHANGE_OFFSET UNITYSDK_OFFSET(0xF4457A0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xF445800)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCUNCLAIMEDEXP_OFFSET UNITYSDK_OFFSET(0xF445860)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCEXPCURVE_OFFSET UNITYSDK_OFFSET(0xF445060)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SETHYPERPARAMLEVELINFO_OFFSET UNITYSDK_OFFSET(0xF445E50)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xF445FB0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETTOTALEXPOFLEVEL_OFFSET UNITYSDK_OFFSET(0xF446000)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETEXPGAPOFLEVEL_OFFSET UNITYSDK_OFFSET(0xF4460A0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_RESET_OFFSET UNITYSDK_OFFSET(0xF444F80)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SETLEVELANDEXP_OFFSET UNITYSDK_OFFSET(0xF445660)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CHECKEXPCURVEVALID_OFFSET UNITYSDK_OFFSET(0xF4458C0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF4461B0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF4461C0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_EXP_OFFSET UNITYSDK_OFFSET(0xF4461D0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_EXP_OFFSET UNITYSDK_OFFSET(0xF4461E0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_EXPUNCLAIMED_OFFSET UNITYSDK_OFFSET(0xF4461F0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_EXPUNCLAIMED_OFFSET UNITYSDK_OFFSET(0xF446200)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaGameStyleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70894u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExpCurve = 0x90u;
    static constexpr ::std::size_t kField_m_TotalMaxLevel = 0x98u;
    static constexpr ::std::size_t kField_m_ExpUnclaimed_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_TotalMaxExp = 0xA0u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_Exp_k_u_BackingField = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF444A60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF444C40u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF444FE0u;
    static constexpr ::std::uintptr_t kRva_SyncLevelChange = 0xF4457A0u;
    static constexpr ::std::uintptr_t kRva_SyncBattleInfo = 0xF445800u;
    static constexpr ::std::uintptr_t kRva_SyncUnclaimedExp = 0xF445860u;
    static constexpr ::std::uintptr_t kRva_SyncExpCurve = 0xF445060u;
    static constexpr ::std::uintptr_t kRva_SetHyperParamLevelInfo = 0xF445E50u;
    static constexpr ::std::uintptr_t kRva_GetMaxLevel = 0xF445FB0u;
    static constexpr int kSlot_GetMaxLevel = 18;
    static constexpr ::std::uintptr_t kRva_GetTotalExpOfLevel = 0xF446000u;
    static constexpr int kSlot_GetTotalExpOfLevel = 19;
    static constexpr ::std::uintptr_t kRva_GetExpGapOfLevel = 0xF4460A0u;
    static constexpr int kSlot_GetExpGapOfLevel = 20;
    static constexpr ::std::uintptr_t kRva_m_Reset = 0xF444F80u;
    static constexpr ::std::uintptr_t kRva_m_SetLevelAndExp = 0xF445660u;
    static constexpr ::std::uintptr_t kRva_m_CheckExpCurveValid = 0xF4458C0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF4461B0u;
    static constexpr int kSlot_get_Level = 15;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF4461C0u;
    static constexpr ::std::uintptr_t kRva_get_Exp = 0xF4461D0u;
    static constexpr int kSlot_get_Exp = 16;
    static constexpr ::std::uintptr_t kRva_set_Exp = 0xF4461E0u;
    static constexpr ::std::uintptr_t kRva_get_ExpUnclaimed = 0xF4461F0u;
    static constexpr int kSlot_get_ExpUnclaimed = 17;
    static constexpr ::std::uintptr_t kRva_set_ExpUnclaimed = 0xF446200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaGameStyleData_TypeDefinitionIndex = 70894u;
#pragma pack(push, 1)
class RogueTournPersonaGameStyleData : public ::RPG::Client::RogueTournPersonaStyleDataBase {
public:
    ::Il2CppList<::System::UInt32>* m_ExpCurve; // 0x90
    ::System::UInt32 m_TotalMaxLevel; // 0x98
    ::System::UInt32 m_ExpUnclaimed_k_u_BackingField; // 0x9C
    ::System::UInt32 m_TotalMaxExp; // 0xA0
    ::System::UInt32 m_Level_k_u_BackingField; // 0xA4
    ::System::UInt32 m_Exp_k_u_BackingField; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF444A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaGameStyleData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF444C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaGameStyleData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaGameStyleData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::AJCFOLGANFC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF444FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::AJCFOLGANFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCFOLGANFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLevelChange = ::System::Void (*)(void*, ::PPHLEBFJIGM*, const ::MethodInfo*);
    struct Hook_SyncLevelChange { static constexpr ::std::uintptr_t rva = 0xF4457A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLevelChange"; using Fn = Fn_SyncLevelChange; };
    ::System::Void SyncLevelChange(::PPHLEBFJIGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCLEVELCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPHLEBFJIGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCLEVELCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBattleInfo = ::System::Void (*)(void*, ::CABPFNJNACD*, const ::MethodInfo*);
    struct Hook_SyncBattleInfo { static constexpr ::std::uintptr_t rva = 0xF445800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBattleInfo"; using Fn = Fn_SyncBattleInfo; };
    ::System::Void SyncBattleInfo(::CABPFNJNACD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCBATTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CABPFNJNACD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCBATTLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUnclaimedExp = ::System::Void (*)(void*, ::OECNJOAPCKO*, const ::MethodInfo*);
    struct Hook_SyncUnclaimedExp { static constexpr ::std::uintptr_t rva = 0xF445860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnclaimedExp"; using Fn = Fn_SyncUnclaimedExp; };
    ::System::Void SyncUnclaimedExp(::OECNJOAPCKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCUNCLAIMEDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OECNJOAPCKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCUNCLAIMEDEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncExpCurve = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncExpCurve { static constexpr ::std::uintptr_t rva = 0xF445060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncExpCurve"; using Fn = Fn_SyncExpCurve; };
    ::System::Void SyncExpCurve(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCEXPCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCEXPCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHyperParamLevelInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetHyperParamLevelInfo { static constexpr ::std::uintptr_t rva = 0xF445E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHyperParamLevelInfo"; using Fn = Fn_SetHyperParamLevelInfo; };
    ::System::Void SetHyperParamLevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SETHYPERPARAMLEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SETHYPERPARAMLEVELINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxLevel { static constexpr ::std::uintptr_t rva = 0xF445FB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetMaxLevel"; using Fn = Fn_GetMaxLevel; };
    ::System::UInt32 GetMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetMaxLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetTotalExpOfLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTotalExpOfLevel { static constexpr ::std::uintptr_t rva = 0xF446000u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetTotalExpOfLevel"; using Fn = Fn_GetTotalExpOfLevel; };
    ::System::UInt32 GetTotalExpOfLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETTOTALEXPOFLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETTOTALEXPOFLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetTotalExpOfLevel(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GetExpGapOfLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExpGapOfLevel { static constexpr ::std::uintptr_t rva = 0xF4460A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetExpGapOfLevel"; using Fn = Fn_GetExpGapOfLevel; };
    ::System::UInt32 GetExpGapOfLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETEXPGAPOFLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETEXPGAPOFLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetExpGapOfLevel(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_m_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Reset { static constexpr ::std::uintptr_t rva = 0xF444F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Reset"; using Fn = Fn_m_Reset; };
    ::System::Void m_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetLevelAndExp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetLevelAndExp { static constexpr ::std::uintptr_t rva = 0xF445660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLevelAndExp"; using Fn = Fn_m_SetLevelAndExp; };
    ::System::Void m_SetLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SETLEVELANDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SETLEVELANDEXP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckExpCurveValid = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckExpCurveValid { static constexpr ::std::uintptr_t rva = 0xF4458C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckExpCurveValid"; using Fn = Fn_m_CheckExpCurveValid; };
    ::System::Boolean m_CheckExpCurveValid(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CHECKEXPCURVEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CHECKEXPCURVEVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF4461B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF4461C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Exp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exp { static constexpr ::std::uintptr_t rva = 0xF4461D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Exp"; using Fn = Fn_get_Exp; };
    ::System::UInt32 get_Exp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_EXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_EXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Exp() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_Exp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Exp { static constexpr ::std::uintptr_t rva = 0xF4461E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Exp"; using Fn = Fn_set_Exp; };
    ::System::Void set_Exp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_EXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_EXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpUnclaimed = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpUnclaimed { static constexpr ::std::uintptr_t rva = 0xF4461F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_ExpUnclaimed"; using Fn = Fn_get_ExpUnclaimed; };
    ::System::UInt32 get_ExpUnclaimed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_EXPUNCLAIMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_EXPUNCLAIMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ExpUnclaimed() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_ExpUnclaimed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExpUnclaimed { static constexpr ::std::uintptr_t rva = 0xF446200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpUnclaimed"; using Fn = Fn_set_ExpUnclaimed; };
    ::System::Void set_ExpUnclaimed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_EXPUNCLAIMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_EXPUNCLAIMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaGameStyleData) == 0xB0, "RogueTournPersonaGameStyleData size mismatch");
static_assert(offsetof(RogueTournPersonaGameStyleData, m_ExpCurve) == 0x90, "RogueTournPersonaGameStyleData.m_ExpCurve offset mismatch");
static_assert(offsetof(RogueTournPersonaGameStyleData, m_TotalMaxLevel) == 0x98, "RogueTournPersonaGameStyleData.m_TotalMaxLevel offset mismatch");
static_assert(offsetof(RogueTournPersonaGameStyleData, m_ExpUnclaimed_k_u_BackingField) == 0x9C, "RogueTournPersonaGameStyleData.m_ExpUnclaimed_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaGameStyleData, m_TotalMaxExp) == 0xA0, "RogueTournPersonaGameStyleData.m_TotalMaxExp offset mismatch");
static_assert(offsetof(RogueTournPersonaGameStyleData, m_Level_k_u_BackingField) == 0xA4, "RogueTournPersonaGameStyleData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaGameStyleData, m_Exp_k_u_BackingField) == 0xA8, "RogueTournPersonaGameStyleData.m_Exp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
