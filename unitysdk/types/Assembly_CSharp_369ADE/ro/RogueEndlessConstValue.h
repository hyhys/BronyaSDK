#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xF36BEC0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_INIT_OFFSET UNITYSDK_OFFSET(0xF36B470)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSPOINT_OFFSET UNITYSDK_OFFSET(0xF36BCC0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSPOINT_OFFSET UNITYSDK_OFFSET(0xF36BCD0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSREWARDLIMIT_OFFSET UNITYSDK_OFFSET(0xF36BCE0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSREWARDLIMIT_OFFSET UNITYSDK_OFFSET(0xF36BCF0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSREWARDID_OFFSET UNITYSDK_OFFSET(0xF36BD00)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSREWARDID_OFFSET UNITYSDK_OFFSET(0xF36BD10)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSDISPLAYITEMIDS_OFFSET UNITYSDK_OFFSET(0xF36BD20)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSDISPLAYITEMIDS_OFFSET UNITYSDK_OFFSET(0xF36BD30)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMICONPATH_OFFSET UNITYSDK_OFFSET(0xF36BD40)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMICONPATH_OFFSET UNITYSDK_OFFSET(0xF36BD50)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMTITLE_OFFSET UNITYSDK_OFFSET(0xF36BD60)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMTITLE_OFFSET UNITYSDK_OFFSET(0xF36BD70)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESC_OFFSET UNITYSDK_OFFSET(0xF36BD80)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESC_OFFSET UNITYSDK_OFFSET(0xF36BD90)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCRESPITE_OFFSET UNITYSDK_OFFSET(0xF36BDA0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCRESPITE_OFFSET UNITYSDK_OFFSET(0xF36BDB0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCCOMBAT_OFFSET UNITYSDK_OFFSET(0xF36BDC0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCCOMBAT_OFFSET UNITYSDK_OFFSET(0xF36BDD0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCELITE_OFFSET UNITYSDK_OFFSET(0xF36BDE0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCELITE_OFFSET UNITYSDK_OFFSET(0xF36BDF0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCBOSS_OFFSET UNITYSDK_OFFSET(0xF36BE00)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCBOSS_OFFSET UNITYSDK_OFFSET(0xF36BE10)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_COSMICFRAGMENTAREAID_OFFSET UNITYSDK_OFFSET(0xF36BE20)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_COSMICFRAGMENTAREAID_OFFSET UNITYSDK_OFFSET(0xF36BE30)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_COSMICFRAGMENTMAZEBUFF_OFFSET UNITYSDK_OFFSET(0xF36BE40)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_COSMICFRAGMENTMAZEBUFF_OFFSET UNITYSDK_OFFSET(0xF36BE50)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_COSMICFRAGMENTMIRACLEID_OFFSET UNITYSDK_OFFSET(0xF36BE60)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_COSMICFRAGMENTMIRACLEID_OFFSET UNITYSDK_OFFSET(0xF36BE70)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xF36BE80)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xF36BE90)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_UNLOCKMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xF36BEA0)
#define RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_UNLOCKMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xF36BEB0)

namespace RPG::Client {
namespace offsets {
struct RogueEndlessConstValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70593u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverBonusDisplayItemIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MapRoomIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MapRoomDescBoss_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CosmicFragmentMazeBuff_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CosmicFragmentMiracleID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_CosmicFragmentAreaID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ActivityModuleID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_MapRoomTitle_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MapRoomDesc_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_MapRoomDescRespite_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_OverBonusPoint_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_OverBonusRewardID_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_UnlockMainMissionID_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_OverBonusRewardLimit_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_MapRoomDescCombat_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_MapRoomDescElite_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF36BEC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF36B470u;
    static constexpr ::std::uintptr_t kRva_get_OverBonusPoint = 0xF36BCC0u;
    static constexpr ::std::uintptr_t kRva_set_OverBonusPoint = 0xF36BCD0u;
    static constexpr ::std::uintptr_t kRva_get_OverBonusRewardLimit = 0xF36BCE0u;
    static constexpr ::std::uintptr_t kRva_set_OverBonusRewardLimit = 0xF36BCF0u;
    static constexpr ::std::uintptr_t kRva_get_OverBonusRewardID = 0xF36BD00u;
    static constexpr ::std::uintptr_t kRva_set_OverBonusRewardID = 0xF36BD10u;
    static constexpr ::std::uintptr_t kRva_get_OverBonusDisplayItemIDs = 0xF36BD20u;
    static constexpr ::std::uintptr_t kRva_set_OverBonusDisplayItemIDs = 0xF36BD30u;
    static constexpr ::std::uintptr_t kRva_get_MapRoomIconPath = 0xF36BD40u;
    static constexpr ::std::uintptr_t kRva_set_MapRoomIconPath = 0xF36BD50u;
    static constexpr ::std::uintptr_t kRva_get_MapRoomTitle = 0xF36BD60u;
    static constexpr ::std::uintptr_t kRva_set_MapRoomTitle = 0xF36BD70u;
    static constexpr ::std::uintptr_t kRva_get_MapRoomDesc = 0xF36BD80u;
    static constexpr ::std::uintptr_t kRva_set_MapRoomDesc = 0xF36BD90u;
    static constexpr ::std::uintptr_t kRva_get_MapRoomDescRespite = 0xF36BDA0u;
    static constexpr ::std::uintptr_t kRva_set_MapRoomDescRespite = 0xF36BDB0u;
    static constexpr ::std::uintptr_t kRva_get_MapRoomDescCombat = 0xF36BDC0u;
    static constexpr ::std::uintptr_t kRva_set_MapRoomDescCombat = 0xF36BDD0u;
    static constexpr ::std::uintptr_t kRva_get_MapRoomDescElite = 0xF36BDE0u;
    static constexpr ::std::uintptr_t kRva_set_MapRoomDescElite = 0xF36BDF0u;
    static constexpr ::std::uintptr_t kRva_get_MapRoomDescBoss = 0xF36BE00u;
    static constexpr ::std::uintptr_t kRva_set_MapRoomDescBoss = 0xF36BE10u;
    static constexpr ::std::uintptr_t kRva_get_CosmicFragmentAreaID = 0xF36BE20u;
    static constexpr ::std::uintptr_t kRva_set_CosmicFragmentAreaID = 0xF36BE30u;
    static constexpr ::std::uintptr_t kRva_get_CosmicFragmentMazeBuff = 0xF36BE40u;
    static constexpr ::std::uintptr_t kRva_set_CosmicFragmentMazeBuff = 0xF36BE50u;
    static constexpr ::std::uintptr_t kRva_get_CosmicFragmentMiracleID = 0xF36BE60u;
    static constexpr ::std::uintptr_t kRva_set_CosmicFragmentMiracleID = 0xF36BE70u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xF36BE80u;
    static constexpr ::std::uintptr_t kRva_set_ActivityModuleID = 0xF36BE90u;
    static constexpr ::std::uintptr_t kRva_get_UnlockMainMissionID = 0xF36BEA0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockMainMissionID = 0xF36BEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueEndlessConstValue_TypeDefinitionIndex = 70593u;
#pragma pack(push, 1)
class RogueEndlessConstValue : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_OverBonusDisplayItemIDs_k_u_BackingField; // 0x10
    ::System::String* m_MapRoomIconPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_MapRoomDescBoss_k_u_BackingField; // 0x20
    ::System::UInt32 m_CosmicFragmentMazeBuff_k_u_BackingField; // 0x30
    ::System::UInt32 m_CosmicFragmentMiracleID_k_u_BackingField; // 0x34
    ::System::UInt32 m_CosmicFragmentAreaID_k_u_BackingField; // 0x38
    ::System::UInt32 m_ActivityModuleID_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_MapRoomTitle_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_MapRoomDesc_k_u_BackingField; // 0x50
    ::RPG::Client::TextID m_MapRoomDescRespite_k_u_BackingField; // 0x60
    ::System::UInt32 m_OverBonusPoint_k_u_BackingField; // 0x70
    ::System::UInt32 m_OverBonusRewardID_k_u_BackingField; // 0x74
    ::System::UInt32 m_UnlockMainMissionID_k_u_BackingField; // 0x78
    ::System::UInt32 m_OverBonusRewardLimit_k_u_BackingField; // 0x7C
    ::RPG::Client::TextID m_MapRoomDescCombat_k_u_BackingField; // 0x80
    ::RPG::Client::TextID m_MapRoomDescElite_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF36BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF36B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverBonusPoint = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverBonusPoint { static constexpr ::std::uintptr_t rva = 0xF36BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverBonusPoint"; using Fn = Fn_get_OverBonusPoint; };
    ::System::UInt32 get_OverBonusPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverBonusPoint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OverBonusPoint { static constexpr ::std::uintptr_t rva = 0xF36BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverBonusPoint"; using Fn = Fn_set_OverBonusPoint; };
    ::System::Void set_OverBonusPoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverBonusRewardLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverBonusRewardLimit { static constexpr ::std::uintptr_t rva = 0xF36BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverBonusRewardLimit"; using Fn = Fn_get_OverBonusRewardLimit; };
    ::System::UInt32 get_OverBonusRewardLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSREWARDLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSREWARDLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverBonusRewardLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OverBonusRewardLimit { static constexpr ::std::uintptr_t rva = 0xF36BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverBonusRewardLimit"; using Fn = Fn_set_OverBonusRewardLimit; };
    ::System::Void set_OverBonusRewardLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSREWARDLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSREWARDLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverBonusRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverBonusRewardID { static constexpr ::std::uintptr_t rva = 0xF36BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverBonusRewardID"; using Fn = Fn_get_OverBonusRewardID; };
    ::System::UInt32 get_OverBonusRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverBonusRewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OverBonusRewardID { static constexpr ::std::uintptr_t rva = 0xF36BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverBonusRewardID"; using Fn = Fn_set_OverBonusRewardID; };
    ::System::Void set_OverBonusRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSREWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSREWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverBonusDisplayItemIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverBonusDisplayItemIDs { static constexpr ::std::uintptr_t rva = 0xF36BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverBonusDisplayItemIDs"; using Fn = Fn_get_OverBonusDisplayItemIDs; };
    ::Il2CppList<::System::UInt32>* get_OverBonusDisplayItemIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSDISPLAYITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_OVERBONUSDISPLAYITEMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverBonusDisplayItemIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_OverBonusDisplayItemIDs { static constexpr ::std::uintptr_t rva = 0xF36BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverBonusDisplayItemIDs"; using Fn = Fn_set_OverBonusDisplayItemIDs; };
    ::System::Void set_OverBonusDisplayItemIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSDISPLAYITEMIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_OVERBONUSDISPLAYITEMIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapRoomIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRoomIconPath { static constexpr ::std::uintptr_t rva = 0xF36BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRoomIconPath"; using Fn = Fn_get_MapRoomIconPath; };
    ::System::String* get_MapRoomIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapRoomIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MapRoomIconPath { static constexpr ::std::uintptr_t rva = 0xF36BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRoomIconPath"; using Fn = Fn_set_MapRoomIconPath; };
    ::System::Void set_MapRoomIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapRoomTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRoomTitle { static constexpr ::std::uintptr_t rva = 0xF36BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRoomTitle"; using Fn = Fn_get_MapRoomTitle; };
    ::RPG::Client::TextID get_MapRoomTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapRoomTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MapRoomTitle { static constexpr ::std::uintptr_t rva = 0xF36BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRoomTitle"; using Fn = Fn_set_MapRoomTitle; };
    ::System::Void set_MapRoomTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapRoomDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRoomDesc { static constexpr ::std::uintptr_t rva = 0xF36BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRoomDesc"; using Fn = Fn_get_MapRoomDesc; };
    ::RPG::Client::TextID get_MapRoomDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapRoomDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MapRoomDesc { static constexpr ::std::uintptr_t rva = 0xF36BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRoomDesc"; using Fn = Fn_set_MapRoomDesc; };
    ::System::Void set_MapRoomDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapRoomDescRespite = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRoomDescRespite { static constexpr ::std::uintptr_t rva = 0xF36BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRoomDescRespite"; using Fn = Fn_get_MapRoomDescRespite; };
    ::RPG::Client::TextID get_MapRoomDescRespite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCRESPITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCRESPITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapRoomDescRespite = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MapRoomDescRespite { static constexpr ::std::uintptr_t rva = 0xF36BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRoomDescRespite"; using Fn = Fn_set_MapRoomDescRespite; };
    ::System::Void set_MapRoomDescRespite(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCRESPITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCRESPITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapRoomDescCombat = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRoomDescCombat { static constexpr ::std::uintptr_t rva = 0xF36BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRoomDescCombat"; using Fn = Fn_get_MapRoomDescCombat; };
    ::RPG::Client::TextID get_MapRoomDescCombat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCCOMBAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCCOMBAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapRoomDescCombat = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MapRoomDescCombat { static constexpr ::std::uintptr_t rva = 0xF36BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRoomDescCombat"; using Fn = Fn_set_MapRoomDescCombat; };
    ::System::Void set_MapRoomDescCombat(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCCOMBAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCCOMBAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapRoomDescElite = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRoomDescElite { static constexpr ::std::uintptr_t rva = 0xF36BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRoomDescElite"; using Fn = Fn_get_MapRoomDescElite; };
    ::RPG::Client::TextID get_MapRoomDescElite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCELITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCELITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapRoomDescElite = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MapRoomDescElite { static constexpr ::std::uintptr_t rva = 0xF36BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRoomDescElite"; using Fn = Fn_set_MapRoomDescElite; };
    ::System::Void set_MapRoomDescElite(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCELITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCELITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapRoomDescBoss = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRoomDescBoss { static constexpr ::std::uintptr_t rva = 0xF36BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRoomDescBoss"; using Fn = Fn_get_MapRoomDescBoss; };
    ::RPG::Client::TextID get_MapRoomDescBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCBOSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_MAPROOMDESCBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapRoomDescBoss = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MapRoomDescBoss { static constexpr ::std::uintptr_t rva = 0xF36BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRoomDescBoss"; using Fn = Fn_set_MapRoomDescBoss; };
    ::System::Void set_MapRoomDescBoss(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCBOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_MAPROOMDESCBOSS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CosmicFragmentAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CosmicFragmentAreaID { static constexpr ::std::uintptr_t rva = 0xF36BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CosmicFragmentAreaID"; using Fn = Fn_get_CosmicFragmentAreaID; };
    ::System::UInt32 get_CosmicFragmentAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_COSMICFRAGMENTAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_COSMICFRAGMENTAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CosmicFragmentAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CosmicFragmentAreaID { static constexpr ::std::uintptr_t rva = 0xF36BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CosmicFragmentAreaID"; using Fn = Fn_set_CosmicFragmentAreaID; };
    ::System::Void set_CosmicFragmentAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_COSMICFRAGMENTAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_COSMICFRAGMENTAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CosmicFragmentMazeBuff = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CosmicFragmentMazeBuff { static constexpr ::std::uintptr_t rva = 0xF36BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CosmicFragmentMazeBuff"; using Fn = Fn_get_CosmicFragmentMazeBuff; };
    ::System::UInt32 get_CosmicFragmentMazeBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_COSMICFRAGMENTMAZEBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_COSMICFRAGMENTMAZEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CosmicFragmentMazeBuff = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CosmicFragmentMazeBuff { static constexpr ::std::uintptr_t rva = 0xF36BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CosmicFragmentMazeBuff"; using Fn = Fn_set_CosmicFragmentMazeBuff; };
    ::System::Void set_CosmicFragmentMazeBuff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_COSMICFRAGMENTMAZEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_COSMICFRAGMENTMAZEBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CosmicFragmentMiracleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CosmicFragmentMiracleID { static constexpr ::std::uintptr_t rva = 0xF36BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CosmicFragmentMiracleID"; using Fn = Fn_get_CosmicFragmentMiracleID; };
    ::System::UInt32 get_CosmicFragmentMiracleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_COSMICFRAGMENTMIRACLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_COSMICFRAGMENTMIRACLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CosmicFragmentMiracleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CosmicFragmentMiracleID { static constexpr ::std::uintptr_t rva = 0xF36BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CosmicFragmentMiracleID"; using Fn = Fn_set_CosmicFragmentMiracleID; };
    ::System::Void set_CosmicFragmentMiracleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_COSMICFRAGMENTMIRACLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_COSMICFRAGMENTMIRACLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xF36BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityModuleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xF36BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityModuleID"; using Fn = Fn_set_ActivityModuleID; };
    ::System::Void set_ActivityModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_ACTIVITYMODULEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_ACTIVITYMODULEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockMainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockMainMissionID { static constexpr ::std::uintptr_t rva = 0xF36BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockMainMissionID"; using Fn = Fn_get_UnlockMainMissionID; };
    ::System::UInt32 get_UnlockMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_UNLOCKMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_GET_UNLOCKMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockMainMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockMainMissionID { static constexpr ::std::uintptr_t rva = 0xF36BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockMainMissionID"; using Fn = Fn_set_UnlockMainMissionID; };
    ::System::Void set_UnlockMainMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_UNLOCKMAINMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSCONSTVALUE_SET_UNLOCKMAINMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueEndlessConstValue) == 0xA0, "RogueEndlessConstValue size mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_OverBonusDisplayItemIDs_k_u_BackingField) == 0x10, "RogueEndlessConstValue.m_OverBonusDisplayItemIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_MapRoomIconPath_k_u_BackingField) == 0x18, "RogueEndlessConstValue.m_MapRoomIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_MapRoomDescBoss_k_u_BackingField) == 0x20, "RogueEndlessConstValue.m_MapRoomDescBoss_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_CosmicFragmentMazeBuff_k_u_BackingField) == 0x30, "RogueEndlessConstValue.m_CosmicFragmentMazeBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_CosmicFragmentMiracleID_k_u_BackingField) == 0x34, "RogueEndlessConstValue.m_CosmicFragmentMiracleID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_CosmicFragmentAreaID_k_u_BackingField) == 0x38, "RogueEndlessConstValue.m_CosmicFragmentAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_ActivityModuleID_k_u_BackingField) == 0x3C, "RogueEndlessConstValue.m_ActivityModuleID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_MapRoomTitle_k_u_BackingField) == 0x40, "RogueEndlessConstValue.m_MapRoomTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_MapRoomDesc_k_u_BackingField) == 0x50, "RogueEndlessConstValue.m_MapRoomDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_MapRoomDescRespite_k_u_BackingField) == 0x60, "RogueEndlessConstValue.m_MapRoomDescRespite_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_OverBonusPoint_k_u_BackingField) == 0x70, "RogueEndlessConstValue.m_OverBonusPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_OverBonusRewardID_k_u_BackingField) == 0x74, "RogueEndlessConstValue.m_OverBonusRewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_UnlockMainMissionID_k_u_BackingField) == 0x78, "RogueEndlessConstValue.m_UnlockMainMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_OverBonusRewardLimit_k_u_BackingField) == 0x7C, "RogueEndlessConstValue.m_OverBonusRewardLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_MapRoomDescCombat_k_u_BackingField) == 0x80, "RogueEndlessConstValue.m_MapRoomDescCombat_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessConstValue, m_MapRoomDescElite_k_u_BackingField) == 0x90, "RogueEndlessConstValue.m_MapRoomDescElite_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
