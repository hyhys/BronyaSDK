#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_RAIDCOLLECTIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF25FB10)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET UNITYSDK_OFFSET(0xF25D330)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xF25D410)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_GETGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF25E670)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_GETCOLLECTIONDATA_OFFSET UNITYSDK_OFFSET(0xF25E7C0)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_WILLRAIDUNLOCKCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF25E920)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_GETREWARDIDBYTYPE_OFFSET UNITYSDK_OFFSET(0xF25B1A0)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_GETHARDMODETABIDBYTYPE_OFFSET UNITYSDK_OFFSET(0xF25E250)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_GETACTIVITYTHUMBNAILICONPATHBYTYPE_OFFSET UNITYSDK_OFFSET(0xF25ED10)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_SAFEGETGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF25E700)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_SAFEGETCOLLECTIONDATA_OFFSET UNITYSDK_OFFSET(0xF25E850)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_GETCOLLECTIONIDBYRAIDID_OFFSET UNITYSDK_OFFSET(0xF25EBA0)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_GETTABROWBYGROUPID_OFFSET UNITYSDK_OFFSET(0xF25DE40)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_GETTABINDEX_OFFSET UNITYSDK_OFFSET(0xF25DFC0)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_GETMAINPAGEBYTYPE_OFFSET UNITYSDK_OFFSET(0xF25E160)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF25EE90)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDCOLLECTIONDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF25F0C0)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xF25F5B0)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_ONCMDLEAVERAIDSCRSP_OFFSET UNITYSDK_OFFSET(0xF25F640)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF25F6F0)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDSTARTLEAVE_OFFSET UNITYSDK_OFFSET(0xF25F850)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDFINISHED_OFFSET UNITYSDK_OFFSET(0xF25F8B0)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_ISOPENMAINPAGEWHENFIRSTPASSALLHARDSTAGE_OFFSET UNITYSDK_OFFSET(0xF25E620)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_NEEDOPENMAINPAGEWHENFIRSTPASSALLEASYSTAGE_OFFSET UNITYSDK_OFFSET(0xF25E200)
#define RPG_CLIENT_RAIDCOLLECTIONMODULE_RESETRAIDLEAVINGFLAG_OFFSET UNITYSDK_OFFSET(0xF25F560)

namespace RPG::Client {
namespace offsets {
struct RaidCollectionModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69907u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupDatas = 0x10u;
    static constexpr ::std::size_t kField_m_IsCollectionFirstFinished = 0x18u;
    static constexpr ::std::size_t kField_m_IsLeavingRaid = 0x19u;
    static constexpr ::std::size_t kField_m_RegisterdAutoshowRequstWhileLeavingRaid = 0x1Au;
    static constexpr ::std::size_t kField_m_EnteredCollectionID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF25FB10u;
    static constexpr ::std::uintptr_t kRva_SendPacketsAfterLoginFinished = 0xF25D330u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xF25D410u;
    static constexpr ::std::uintptr_t kRva_GetGroupData = 0xF25E670u;
    static constexpr ::std::uintptr_t kRva_GetCollectionData = 0xF25E7C0u;
    static constexpr ::std::uintptr_t kRva_WillRaidUnlockCollection = 0xF25E920u;
    static constexpr ::std::uintptr_t kRva_GetRewardIDByType = 0xF25B1A0u;
    static constexpr ::std::uintptr_t kRva_GetHardModeTabIDByType = 0xF25E250u;
    static constexpr ::std::uintptr_t kRva_GetActivityThumbnailIconPathByType = 0xF25ED10u;
    static constexpr ::std::uintptr_t kRva_m_SafeGetGroupData = 0xF25E700u;
    static constexpr ::std::uintptr_t kRva_m_SafeGetCollectionData = 0xF25E850u;
    static constexpr ::std::uintptr_t kRva_m_GetCollectionIDByRaidID = 0xF25EBA0u;
    static constexpr ::std::uintptr_t kRva_m_GetTabRowByGroupID = 0xF25DE40u;
    static constexpr ::std::uintptr_t kRva_m_GetTabIndex = 0xF25DFC0u;
    static constexpr ::std::uintptr_t kRva_m_GetMainPageByType = 0xF25E160u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF25EE90u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnRaidCollectionDataScRsp = 0xF25F0C0u;
    static constexpr ::std::uintptr_t kRva_m_OnRaidInfoNotify = 0xF25F5B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLeaveRaidScRsp = 0xF25F640u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF25F6F0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnRaidStartLeave = 0xF25F850u;
    static constexpr ::std::uintptr_t kRva_m_OnRaidFinished = 0xF25F8B0u;
    static constexpr ::std::uintptr_t kRva_m_IsOpenMainPageWhenFirstPassAllHardStage = 0xF25E620u;
    static constexpr ::std::uintptr_t kRva_m_NeedOpenMainPageWhenFirstPassAllEasyStage = 0xF25E200u;
    static constexpr ::std::uintptr_t kRva_m_ResetRaidLeavingFlag = 0xF25F560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidCollectionModule_TypeDefinitionIndex = 69907u;
#pragma pack(push, 1)
class RaidCollectionModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RaidCollectionGroupData*>* m_GroupDatas; // 0x10
    ::System::Boolean m_IsCollectionFirstFinished; // 0x18
    ::System::Boolean m_IsLeavingRaid; // 0x19
    ::System::Boolean m_RegisterdAutoshowRequstWhileLeavingRaid; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::UInt32 m_EnteredCollectionID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF25FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendPacketsAfterLoginFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendPacketsAfterLoginFinished { static constexpr ::std::uintptr_t rva = 0xF25D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPacketsAfterLoginFinished"; using Fn = Fn_SendPacketsAfterLoginFinished; };
    ::System::Void SendPacketsAfterLoginFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xF25D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGroupData = ::RPG::Client::RaidCollectionGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroupData { static constexpr ::std::uintptr_t rva = 0xF25E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupData"; using Fn = Fn_GetGroupData; };
    ::RPG::Client::RaidCollectionGroupData* GetGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_GETGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RaidCollectionGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_GETGROUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCollectionData = ::RPG::Client::RaidCollectionData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCollectionData { static constexpr ::std::uintptr_t rva = 0xF25E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollectionData"; using Fn = Fn_GetCollectionData; };
    ::RPG::Client::RaidCollectionData* GetCollectionData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_GETCOLLECTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RaidCollectionData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_GETCOLLECTIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WillRaidUnlockCollection = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WillRaidUnlockCollection { static constexpr ::std::uintptr_t rva = 0xF25E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WillRaidUnlockCollection"; using Fn = Fn_WillRaidUnlockCollection; };
    ::System::Boolean WillRaidUnlockCollection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_WILLRAIDUNLOCKCOLLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_WILLRAIDUNLOCKCOLLECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewardIDByType = ::System::UInt32 (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_GetRewardIDByType { static constexpr ::std::uintptr_t rva = 0xF25B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardIDByType"; using Fn = Fn_GetRewardIDByType; };
    ::System::UInt32 GetRewardIDByType(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_GETREWARDIDBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_GETREWARDIDBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHardModeTabIDByType = ::System::UInt32 (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_GetHardModeTabIDByType { static constexpr ::std::uintptr_t rva = 0xF25E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHardModeTabIDByType"; using Fn = Fn_GetHardModeTabIDByType; };
    ::System::UInt32 GetHardModeTabIDByType(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_GETHARDMODETABIDBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_GETHARDMODETABIDBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActivityThumbnailIconPathByType = ::System::String* (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_GetActivityThumbnailIconPathByType { static constexpr ::std::uintptr_t rva = 0xF25ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityThumbnailIconPathByType"; using Fn = Fn_GetActivityThumbnailIconPathByType; };
    ::System::String* GetActivityThumbnailIconPathByType(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_GETACTIVITYTHUMBNAILICONPATHBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_GETACTIVITYTHUMBNAILICONPATHBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SafeGetGroupData = ::RPG::Client::RaidCollectionGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SafeGetGroupData { static constexpr ::std::uintptr_t rva = 0xF25E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeGetGroupData"; using Fn = Fn_m_SafeGetGroupData; };
    ::RPG::Client::RaidCollectionGroupData* m_SafeGetGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_SAFEGETGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RaidCollectionGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_SAFEGETGROUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SafeGetCollectionData = ::RPG::Client::RaidCollectionData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SafeGetCollectionData { static constexpr ::std::uintptr_t rva = 0xF25E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeGetCollectionData"; using Fn = Fn_m_SafeGetCollectionData; };
    ::RPG::Client::RaidCollectionData* m_SafeGetCollectionData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_SAFEGETCOLLECTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RaidCollectionData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_SAFEGETCOLLECTIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCollectionIDByRaidID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetCollectionIDByRaidID { static constexpr ::std::uintptr_t rva = 0xF25EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCollectionIDByRaidID"; using Fn = Fn_m_GetCollectionIDByRaidID; };
    ::System::UInt32 m_GetCollectionIDByRaidID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_GETCOLLECTIONIDBYRAIDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_GETCOLLECTIONIDBYRAIDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTabRowByGroupID = ::RPG::GameCore::ActivityRaidCollectionModeRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTabRowByGroupID { static constexpr ::std::uintptr_t rva = 0xF25DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTabRowByGroupID"; using Fn = Fn_m_GetTabRowByGroupID; };
    ::RPG::GameCore::ActivityRaidCollectionModeRow* m_GetTabRowByGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_GETTABROWBYGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRaidCollectionModeRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_GETTABROWBYGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTabIndex = ::System::Int32 (*)(void*, ::RPG::GameCore::ActivityRaidCollectionModeRow*, const ::MethodInfo*);
    struct Hook_m_GetTabIndex { static constexpr ::std::uintptr_t rva = 0xF25DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTabIndex"; using Fn = Fn_m_GetTabIndex; };
    ::System::Int32 m_GetTabIndex(::RPG::GameCore::ActivityRaidCollectionModeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_GETTABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::ActivityRaidCollectionModeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_GETTABINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMainPageByType = ::System::String* (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_m_GetMainPageByType { static constexpr ::std::uintptr_t rva = 0xF25E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMainPageByType"; using Fn = Fn_m_GetMainPageByType; };
    ::System::String* m_GetMainPageByType(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_GETMAINPAGEBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_GETMAINPAGEBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF25EE90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnRaidCollectionDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRaidCollectionDataScRsp { static constexpr ::std::uintptr_t rva = 0xF25F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRaidCollectionDataScRsp"; using Fn = Fn_m_OnRaidCollectionDataScRsp; };
    ::System::Void m_OnRaidCollectionDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDCOLLECTIONDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDCOLLECTIONDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRaidInfoNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRaidInfoNotify { static constexpr ::std::uintptr_t rva = 0xF25F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRaidInfoNotify"; using Fn = Fn_m_OnRaidInfoNotify; };
    ::System::Void m_OnRaidInfoNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDINFONOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDINFONOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLeaveRaidScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLeaveRaidScRsp { static constexpr ::std::uintptr_t rva = 0xF25F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLeaveRaidScRsp"; using Fn = Fn_m_OnCmdLeaveRaidScRsp; };
    ::System::Void m_OnCmdLeaveRaidScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_ONCMDLEAVERAIDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_ONCMDLEAVERAIDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF25F6F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnRaidStartLeave = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRaidStartLeave { static constexpr ::std::uintptr_t rva = 0xF25F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRaidStartLeave"; using Fn = Fn_m_OnRaidStartLeave; };
    ::System::Void m_OnRaidStartLeave(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDSTARTLEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDSTARTLEAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRaidFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRaidFinished { static constexpr ::std::uintptr_t rva = 0xF25F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRaidFinished"; using Fn = Fn_m_OnRaidFinished; };
    ::System::Void m_OnRaidFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_ONRAIDFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsOpenMainPageWhenFirstPassAllHardStage = ::System::Boolean (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_m_IsOpenMainPageWhenFirstPassAllHardStage { static constexpr ::std::uintptr_t rva = 0xF25E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsOpenMainPageWhenFirstPassAllHardStage"; using Fn = Fn_m_IsOpenMainPageWhenFirstPassAllHardStage; };
    ::System::Boolean m_IsOpenMainPageWhenFirstPassAllHardStage(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_ISOPENMAINPAGEWHENFIRSTPASSALLHARDSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_ISOPENMAINPAGEWHENFIRSTPASSALLHARDSTAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NeedOpenMainPageWhenFirstPassAllEasyStage = ::System::Boolean (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_m_NeedOpenMainPageWhenFirstPassAllEasyStage { static constexpr ::std::uintptr_t rva = 0xF25E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NeedOpenMainPageWhenFirstPassAllEasyStage"; using Fn = Fn_m_NeedOpenMainPageWhenFirstPassAllEasyStage; };
    ::System::Boolean m_NeedOpenMainPageWhenFirstPassAllEasyStage(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_NEEDOPENMAINPAGEWHENFIRSTPASSALLEASYSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_NEEDOPENMAINPAGEWHENFIRSTPASSALLEASYSTAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetRaidLeavingFlag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetRaidLeavingFlag { static constexpr ::std::uintptr_t rva = 0xF25F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetRaidLeavingFlag"; using Fn = Fn_m_ResetRaidLeavingFlag; };
    ::System::Void m_ResetRaidLeavingFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONMODULE_RESETRAIDLEAVINGFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONMODULE_RESETRAIDLEAVINGFLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidCollectionModule) == 0x20, "RaidCollectionModule size mismatch");
static_assert(offsetof(RaidCollectionModule, m_GroupDatas) == 0x10, "RaidCollectionModule.m_GroupDatas offset mismatch");
static_assert(offsetof(RaidCollectionModule, m_IsCollectionFirstFinished) == 0x18, "RaidCollectionModule.m_IsCollectionFirstFinished offset mismatch");
static_assert(offsetof(RaidCollectionModule, m_IsLeavingRaid) == 0x19, "RaidCollectionModule.m_IsLeavingRaid offset mismatch");
static_assert(offsetof(RaidCollectionModule, m_RegisterdAutoshowRequstWhileLeavingRaid) == 0x1A, "RaidCollectionModule.m_RegisterdAutoshowRequstWhileLeavingRaid offset mismatch");
static_assert(offsetof(RaidCollectionModule, m_EnteredCollectionID) == 0x1C, "RaidCollectionModule.m_EnteredCollectionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
