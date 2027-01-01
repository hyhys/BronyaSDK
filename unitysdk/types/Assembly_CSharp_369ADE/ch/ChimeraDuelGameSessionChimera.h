#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDC9B40)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDDCA060)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xDDC97D0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xDDC97E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_SET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xDDC97F0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_CHIMERADATA_OFFSET UNITYSDK_OFFSET(0xDDC9800)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_GAINEDEXP_OFFSET UNITYSDK_OFFSET(0xDDC9870)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_EQUIPMENT_OFFSET UNITYSDK_OFFSET(0xDDC9A20)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_SET_EQUIPMENT_OFFSET UNITYSDK_OFFSET(0xDDC9A30)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CREATE_OFFSET UNITYSDK_OFFSET(0xDDC9A40)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDDC9BC0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CREATEFAKE_OFFSET UNITYSDK_OFFSET(0xDDC9F60)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETGAINEDEXPFORDISPLAY_OFFSET UNITYSDK_OFFSET(0xDDC98C0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xDDCA0F0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDDCA240)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETMAXEXPOFCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xDDCA2D0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETMAXEXPOFPREVIOUSLEVEL_OFFSET UNITYSDK_OFFSET(0xDDCA400)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTEXPOFCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xDDCA530)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CANBEUPGRADEDBY_OFFSET UNITYSDK_OFFSET(0xDDCA660)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_WOULDLEVELUPWITHEXP_OFFSET UNITYSDK_OFFSET(0xDDCA890)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTATTACK_OFFSET UNITYSDK_OFFSET(0xDDCA9D0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTHEALTH_OFFSET UNITYSDK_OFFSET(0xDDCAD80)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETSELLPRICE_OFFSET UNITYSDK_OFFSET(0xDDCB020)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCOREFLAMECOUNT_OFFSET UNITYSDK_OFFSET(0xDDCA0B0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETCOREFLAMECOUNT_OFFSET UNITYSDK_OFFSET(0xDDCB0B0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETSKILLDATAFORDISPLAY_OFFSET UNITYSDK_OFFSET(0xDDCB1B0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETSHOPSKILLDATA_OFFSET UNITYSDK_OFFSET(0xDDCB2A0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETBATTLESKILLDATA_OFFSET UNITYSDK_OFFSET(0xDDCB360)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_SYNC_OFFSET UNITYSDK_OFFSET(0xDDCB420)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSessionChimera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65939u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Equipment_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeltaHealth = 0x18u;
    static constexpr ::std::size_t kField_m_GainedExp = 0x1Cu;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SpecialParam = 0x24u;
    static constexpr ::std::size_t kField_m_ChimeraID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DeltaAttack = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDC9B40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDDCA060u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xDDC97D0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraID = 0xDDC97E0u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraID = 0xDDC97F0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraData = 0xDDC9800u;
    static constexpr ::std::uintptr_t kRva_get_GainedExp = 0xDDC9870u;
    static constexpr ::std::uintptr_t kRva_get_Equipment = 0xDDC9A20u;
    static constexpr ::std::uintptr_t kRva_set_Equipment = 0xDDC9A30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDC9A40u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDDC9BC0u;
    static constexpr ::std::uintptr_t kRva_CreateFake = 0xDDC9F60u;
    static constexpr ::std::uintptr_t kRva_m_GetGainedExpForDisplay = 0xDDC98C0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentLevel = 0xDDCA0F0u;
    static constexpr ::std::uintptr_t kRva_IsMaxLevel = 0xDDCA240u;
    static constexpr ::std::uintptr_t kRva_GetMaxExpOfCurrentLevel = 0xDDCA2D0u;
    static constexpr ::std::uintptr_t kRva_GetMaxExpOfPreviousLevel = 0xDDCA400u;
    static constexpr ::std::uintptr_t kRva_GetCurrentExpOfCurrentLevel = 0xDDCA530u;
    static constexpr ::std::uintptr_t kRva_CanBeUpgradedBy = 0xDDCA660u;
    static constexpr ::std::uintptr_t kRva_WouldLevelUpWithExp = 0xDDCA890u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAttack = 0xDDCA9D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentHealth = 0xDDCAD80u;
    static constexpr ::std::uintptr_t kRva_GetSellPrice = 0xDDCB020u;
    static constexpr ::std::uintptr_t kRva_m_GetCoreflameCount = 0xDDCA0B0u;
    static constexpr ::std::uintptr_t kRva_TryGetCoreflameCount = 0xDDCB0B0u;
    static constexpr ::std::uintptr_t kRva_TryGetSkillDataForDisplay = 0xDDCB1B0u;
    static constexpr ::std::uintptr_t kRva_TryGetShopSkillData = 0xDDCB2A0u;
    static constexpr ::std::uintptr_t kRva_TryGetBattleSkillData = 0xDDCB360u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDDCB420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameSessionChimera_TypeDefinitionIndex = 65939u;
#pragma pack(push, 1)
class ChimeraDuelGameSessionChimera : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelGameSessionItem* m_Equipment_k_u_BackingField; // 0x10
    ::System::Int32 m_DeltaHealth; // 0x18
    ::System::Int32 m_GainedExp; // 0x1C
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x20
    ::System::UInt32 m_SpecialParam; // 0x24
    ::System::UInt32 m_ChimeraID_k_u_BackingField; // 0x28
    ::System::Int32 m_DeltaAttack; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDC9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDDCA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::ChimeraDuelGameSessionChimera* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xDDC97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraID { static constexpr ::std::uintptr_t rva = 0xDDC97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraID"; using Fn = Fn_get_ChimeraID; };
    ::System::UInt32 get_ChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_CHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_CHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChimeraID { static constexpr ::std::uintptr_t rva = 0xDDC97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraID"; using Fn = Fn_set_ChimeraID; };
    ::System::Void set_ChimeraID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_SET_CHIMERAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_SET_CHIMERAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraData = ::RPG::Client::ChimeraDuelChimeraData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraData { static constexpr ::std::uintptr_t rva = 0xDDC9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraData"; using Fn = Fn_get_ChimeraData; };
    ::RPG::Client::ChimeraDuelChimeraData* get_ChimeraData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_CHIMERADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_CHIMERADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GainedExp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GainedExp { static constexpr ::std::uintptr_t rva = 0xDDC9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GainedExp"; using Fn = Fn_get_GainedExp; };
    ::System::Int32 get_GainedExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_GAINEDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_GAINEDEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Equipment = ::RPG::Client::ChimeraDuelGameSessionItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equipment { static constexpr ::std::uintptr_t rva = 0xDDC9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equipment"; using Fn = Fn_get_Equipment; };
    ::RPG::Client::ChimeraDuelGameSessionItem* get_Equipment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_EQUIPMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GET_EQUIPMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Equipment = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionItem*, const ::MethodInfo*);
    struct Hook_set_Equipment { static constexpr ::std::uintptr_t rva = 0xDDC9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Equipment"; using Fn = Fn_set_Equipment; };
    ::System::Void set_Equipment(::RPG::Client::ChimeraDuelGameSessionItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_SET_EQUIPMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_SET_EQUIPMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelGameSessionChimera* (*)(::NHDGNBKBNDB*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDC9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelGameSessionChimera* Create(::NHDGNBKBNDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionChimera* (*)(::NHDGNBKBNDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ChimeraDuelGameSessionChimera* (*)(::KGHDDIBDABP*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDDC9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ChimeraDuelGameSessionChimera* Create_2(::KGHDDIBDABP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionChimera* (*)(::KGHDDIBDABP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFake = ::RPG::Client::ChimeraDuelGameSessionChimera* (*)(::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFake { static constexpr ::std::uintptr_t rva = 0xDDC9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFake"; using Fn = Fn_CreateFake; };
    static ::RPG::Client::ChimeraDuelGameSessionChimera* CreateFake(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::UInt32 a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CREATEFAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionChimera* (*)(::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CREATEFAKE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_GetGainedExpForDisplay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGainedExpForDisplay { static constexpr ::std::uintptr_t rva = 0xDDC98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGainedExpForDisplay"; using Fn = Fn_m_GetGainedExpForDisplay; };
    ::System::Int32 m_GetGainedExpForDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETGAINEDEXPFORDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETGAINEDEXPFORDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentLevel { static constexpr ::std::uintptr_t rva = 0xDDCA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentLevel"; using Fn = Fn_GetCurrentLevel; };
    ::System::Int32 GetCurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xDDCA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMaxLevel"; using Fn = Fn_IsMaxLevel; };
    ::System::Boolean IsMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_ISMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_ISMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxExpOfCurrentLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxExpOfCurrentLevel { static constexpr ::std::uintptr_t rva = 0xDDCA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxExpOfCurrentLevel"; using Fn = Fn_GetMaxExpOfCurrentLevel; };
    ::System::Int32 GetMaxExpOfCurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETMAXEXPOFCURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETMAXEXPOFCURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxExpOfPreviousLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxExpOfPreviousLevel { static constexpr ::std::uintptr_t rva = 0xDDCA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxExpOfPreviousLevel"; using Fn = Fn_GetMaxExpOfPreviousLevel; };
    ::System::Int32 GetMaxExpOfPreviousLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETMAXEXPOFPREVIOUSLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETMAXEXPOFPREVIOUSLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentExpOfCurrentLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentExpOfCurrentLevel { static constexpr ::std::uintptr_t rva = 0xDDCA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentExpOfCurrentLevel"; using Fn = Fn_GetCurrentExpOfCurrentLevel; };
    ::System::Int32 GetCurrentExpOfCurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTEXPOFCURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTEXPOFCURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanBeUpgradedBy = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*);
    struct Hook_CanBeUpgradedBy { static constexpr ::std::uintptr_t rva = 0xDDCA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanBeUpgradedBy"; using Fn = Fn_CanBeUpgradedBy; };
    ::System::Boolean CanBeUpgradedBy(::RPG::Client::ChimeraDuelGameSessionChimera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CANBEUPGRADEDBY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_CANBEUPGRADEDBY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WouldLevelUpWithExp = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WouldLevelUpWithExp { static constexpr ::std::uintptr_t rva = 0xDDCA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WouldLevelUpWithExp"; using Fn = Fn_WouldLevelUpWithExp; };
    ::System::Boolean WouldLevelUpWithExp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_WOULDLEVELUPWITHEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_WOULDLEVELUPWITHEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentAttack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentAttack { static constexpr ::std::uintptr_t rva = 0xDDCA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAttack"; using Fn = Fn_GetCurrentAttack; };
    ::System::Int32 GetCurrentAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentHealth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentHealth { static constexpr ::std::uintptr_t rva = 0xDDCAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentHealth"; using Fn = Fn_GetCurrentHealth; };
    ::System::Int32 GetCurrentHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTHEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCURRENTHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSellPrice = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSellPrice { static constexpr ::std::uintptr_t rva = 0xDDCB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSellPrice"; using Fn = Fn_GetSellPrice; };
    ::System::Int32 GetSellPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETSELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETSELLPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCoreflameCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCoreflameCount { static constexpr ::std::uintptr_t rva = 0xDDCA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCoreflameCount"; using Fn = Fn_m_GetCoreflameCount; };
    ::System::Int32 m_GetCoreflameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCOREFLAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_GETCOREFLAMECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetCoreflameCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetCoreflameCount { static constexpr ::std::uintptr_t rva = 0xDDCB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCoreflameCount"; using Fn = Fn_TryGetCoreflameCount; };
    ::Il2CppObject* TryGetCoreflameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETCOREFLAMECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETCOREFLAMECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetSkillDataForDisplay = ::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetSkillDataForDisplay { static constexpr ::std::uintptr_t rva = 0xDDCB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSkillDataForDisplay"; using Fn = Fn_TryGetSkillDataForDisplay; };
    ::RPG::Client::IChimeraDuelSkillData* TryGetSkillDataForDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETSKILLDATAFORDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETSKILLDATAFORDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetShopSkillData = ::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetShopSkillData { static constexpr ::std::uintptr_t rva = 0xDDCB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetShopSkillData"; using Fn = Fn_TryGetShopSkillData; };
    ::RPG::Client::IChimeraDuelSkillData* TryGetShopSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETSHOPSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETSHOPSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetBattleSkillData = ::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetBattleSkillData { static constexpr ::std::uintptr_t rva = 0xDDCB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetBattleSkillData"; using Fn = Fn_TryGetBattleSkillData; };
    ::RPG::Client::IChimeraDuelSkillData* TryGetBattleSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETBATTLESKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_TRYGETBATTLESKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NHDGNBKBNDB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDDCB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NHDGNBKBNDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHDGNBKBNDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCHIMERA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameSessionChimera) == 0x30, "ChimeraDuelGameSessionChimera size mismatch");
static_assert(offsetof(ChimeraDuelGameSessionChimera, m_Equipment_k_u_BackingField) == 0x10, "ChimeraDuelGameSessionChimera.m_Equipment_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionChimera, m_DeltaHealth) == 0x18, "ChimeraDuelGameSessionChimera.m_DeltaHealth offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionChimera, m_GainedExp) == 0x1C, "ChimeraDuelGameSessionChimera.m_GainedExp offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionChimera, m_UniqueID_k_u_BackingField) == 0x20, "ChimeraDuelGameSessionChimera.m_UniqueID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionChimera, m_SpecialParam) == 0x24, "ChimeraDuelGameSessionChimera.m_SpecialParam offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionChimera, m_ChimeraID_k_u_BackingField) == 0x28, "ChimeraDuelGameSessionChimera.m_ChimeraID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionChimera, m_DeltaAttack) == 0x2C, "ChimeraDuelGameSessionChimera.m_DeltaAttack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
