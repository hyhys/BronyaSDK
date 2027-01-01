#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_QUESTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF22B590)
#define RPG_CLIENT_QUESTMODULE_TRYGETQUESTDATA_OFFSET UNITYSDK_OFFSET(0xF21F740)
#define RPG_CLIENT_QUESTMODULE_ISQUESTFEATUREPARTIALCLOSED_OFFSET UNITYSDK_OFFSET(0xF22B620)
#define RPG_CLIENT_QUESTMODULE_HASQUESTINSTATUS_OFFSET UNITYSDK_OFFSET(0xF22B7F0)
#define RPG_CLIENT_QUESTMODULE_GETQUESTSTATUSCOUNT_OFFSET UNITYSDK_OFFSET(0xF22BEF0)
#define RPG_CLIENT_QUESTMODULE_GETQUESTSTATUSCOUNT_OFFSET_2 UNITYSDK_OFFSET(0xF22C030)
#define RPG_CLIENT_QUESTMODULE_ISQUESTSTATUS_OFFSET UNITYSDK_OFFSET(0xF22BE30)
#define RPG_CLIENT_QUESTMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF22C0E0)
#define RPG_CLIENT_QUESTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF22C3A0)
#define RPG_CLIENT_QUESTMODULE_ONCMDGETQUESTDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF22C3F0)
#define RPG_CLIENT_QUESTMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF22C970)
#define RPG_CLIENT_QUESTMODULE_ONCMDTAKEQUESTREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF22CEE0)
#define RPG_CLIENT_QUESTMODULE_ONCMDTAKEQUESTOPTIONALREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF22D110)
#define RPG_CLIENT_QUESTMODULE_SYNCQUEST_OFFSET UNITYSDK_OFFSET(0xF22C7C0)
#define RPG_CLIENT_QUESTMODULE_ISVALIDQUESTID_OFFSET UNITYSDK_OFFSET(0xF22C750)
#define RPG_CLIENT_QUESTMODULE_GET_ALLQUESTS_OFFSET UNITYSDK_OFFSET(0xF22D320)
#define RPG_CLIENT_QUESTMODULE_SET_ALLQUESTS_OFFSET UNITYSDK_OFFSET(0xF22D330)

namespace RPG::Client {
namespace offsets {
struct QuestModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69900u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllQuests_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF22B590u;
    static constexpr ::std::uintptr_t kRva_TryGetQuestData = 0xF21F740u;
    static constexpr ::std::uintptr_t kRva_IsQuestFeaturePartialClosed = 0xF22B620u;
    static constexpr ::std::uintptr_t kRva_HasQuestInStatus = 0xF22B7F0u;
    static constexpr ::std::uintptr_t kRva_GetQuestStatusCount = 0xF22BEF0u;
    static constexpr ::std::uintptr_t kRva_GetQuestStatusCount_2 = 0xF22C030u;
    static constexpr ::std::uintptr_t kRva_IsQuestStatus = 0xF22BE30u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF22C0E0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_Init = 0xF22C3A0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetQuestDataScRsp = 0xF22C3F0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdPlayerSyncScNotify = 0xF22C970u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdTakeQuestRewardScRsp = 0xF22CEE0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdTakeQuestOptionalRewardScRsp = 0xF22D110u;
    static constexpr ::std::uintptr_t kRva_m_SyncQuest = 0xF22C7C0u;
    static constexpr ::std::uintptr_t kRva_m_IsValidQuestID = 0xF22C750u;
    static constexpr ::std::uintptr_t kRva_get_AllQuests = 0xF22D320u;
    static constexpr ::std::uintptr_t kRva_set_AllQuests = 0xF22D330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuestModule_TypeDefinitionIndex = 69900u;
#pragma pack(push, 1)
class QuestModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::QuestData*>* m_AllQuests_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF22B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetQuestData = ::RPG::Client::QuestData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetQuestData { static constexpr ::std::uintptr_t rva = 0xF21F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetQuestData"; using Fn = Fn_TryGetQuestData; };
    ::RPG::Client::QuestData* TryGetQuestData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_TRYGETQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_TRYGETQUESTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsQuestFeaturePartialClosed = ::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsQuestFeaturePartialClosed { static constexpr ::std::uintptr_t rva = 0xF22B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuestFeaturePartialClosed"; using Fn = Fn_IsQuestFeaturePartialClosed; };
    ::System::Boolean IsQuestFeaturePartialClosed(::Il2CppList<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_ISQUESTFEATUREPARTIALCLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_ISQUESTFEATUREPARTIALCLOSED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasQuestInStatus = ::System::Boolean (*)(void*, ::Il2CppObject*, ::AKFLCCJFKNF, const ::MethodInfo*);
    struct Hook_HasQuestInStatus { static constexpr ::std::uintptr_t rva = 0xF22B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasQuestInStatus"; using Fn = Fn_HasQuestInStatus; };
    ::System::Boolean HasQuestInStatus(::Il2CppObject* a1, ::AKFLCCJFKNF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_HASQUESTINSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::AKFLCCJFKNF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_HASQUESTINSTATUS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetQuestStatusCount = ::System::UInt32 (*)(void*, ::Il2CppList<::System::UInt32>*, ::AKFLCCJFKNF, const ::MethodInfo*);
    struct Hook_GetQuestStatusCount { static constexpr ::std::uintptr_t rva = 0xF22BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestStatusCount"; using Fn = Fn_GetQuestStatusCount; };
    ::System::UInt32 GetQuestStatusCount(::Il2CppList<::System::UInt32>* a1, ::AKFLCCJFKNF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_GETQUESTSTATUSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppList<::System::UInt32>*, ::AKFLCCJFKNF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_GETQUESTSTATUSCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetQuestStatusCount_2 = ::System::UInt32 (*)(void*, ::Il2CppArray<::System::UInt32>*, ::AKFLCCJFKNF, const ::MethodInfo*);
    struct Hook_GetQuestStatusCount_2 { static constexpr ::std::uintptr_t rva = 0xF22C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestStatusCount"; using Fn = Fn_GetQuestStatusCount_2; };
    ::System::UInt32 GetQuestStatusCount_2(::Il2CppArray<::System::UInt32>* a1, ::AKFLCCJFKNF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_GETQUESTSTATUSCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::System::UInt32>*, ::AKFLCCJFKNF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_GETQUESTSTATUSCOUNT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsQuestStatus = ::System::Boolean (*)(void*, ::System::UInt32, ::AKFLCCJFKNF, const ::MethodInfo*);
    struct Hook_IsQuestStatus { static constexpr ::std::uintptr_t rva = 0xF22BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuestStatus"; using Fn = Fn_IsQuestStatus; };
    ::System::Boolean IsQuestStatus(::System::UInt32 a1, ::AKFLCCJFKNF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_ISQUESTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::AKFLCCJFKNF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_ISQUESTSTATUS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF22C0E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF22C3A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnCmdGetQuestDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetQuestDataScRsp { static constexpr ::std::uintptr_t rva = 0xF22C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetQuestDataScRsp"; using Fn = Fn_m_OnCmdGetQuestDataScRsp; };
    ::System::Void m_OnCmdGetQuestDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_ONCMDGETQUESTDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_ONCMDGETQUESTDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdPlayerSyncScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdPlayerSyncScNotify { static constexpr ::std::uintptr_t rva = 0xF22C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdPlayerSyncScNotify"; using Fn = Fn_m_OnCmdPlayerSyncScNotify; };
    ::System::Void m_OnCmdPlayerSyncScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdTakeQuestRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdTakeQuestRewardScRsp { static constexpr ::std::uintptr_t rva = 0xF22CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdTakeQuestRewardScRsp"; using Fn = Fn_m_OnCmdTakeQuestRewardScRsp; };
    ::System::Void m_OnCmdTakeQuestRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_ONCMDTAKEQUESTREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_ONCMDTAKEQUESTREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdTakeQuestOptionalRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdTakeQuestOptionalRewardScRsp { static constexpr ::std::uintptr_t rva = 0xF22D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdTakeQuestOptionalRewardScRsp"; using Fn = Fn_m_OnCmdTakeQuestOptionalRewardScRsp; };
    ::System::Void m_OnCmdTakeQuestOptionalRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_ONCMDTAKEQUESTOPTIONALREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_ONCMDTAKEQUESTOPTIONALREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncQuest = ::System::Void (*)(void*, ::HLPHDFJIHKL*, const ::MethodInfo*);
    struct Hook_m_SyncQuest { static constexpr ::std::uintptr_t rva = 0xF22C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncQuest"; using Fn = Fn_m_SyncQuest; };
    ::System::Void m_SyncQuest(::HLPHDFJIHKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_SYNCQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLPHDFJIHKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_SYNCQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsValidQuestID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsValidQuestID { static constexpr ::std::uintptr_t rva = 0xF22C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidQuestID"; using Fn = Fn_m_IsValidQuestID; };
    ::System::Boolean m_IsValidQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_ISVALIDQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_ISVALIDQUESTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllQuests = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllQuests { static constexpr ::std::uintptr_t rva = 0xF22D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllQuests"; using Fn = Fn_get_AllQuests; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::QuestData*>* get_AllQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_GET_ALLQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_GET_ALLQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllQuests = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::QuestData*>*, const ::MethodInfo*);
    struct Hook_set_AllQuests { static constexpr ::std::uintptr_t rva = 0xF22D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllQuests"; using Fn = Fn_set_AllQuests; };
    ::System::Void set_AllQuests(::Il2CppDictionary<::System::UInt32, ::RPG::Client::QuestData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTMODULE_SET_ALLQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::QuestData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTMODULE_SET_ALLQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuestModule) == 0x18, "QuestModule size mismatch");
static_assert(offsetof(QuestModule, m_AllQuests_k_u_BackingField) == 0x10, "QuestModule.m_AllQuests_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
