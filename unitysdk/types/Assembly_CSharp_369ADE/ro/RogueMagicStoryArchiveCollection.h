#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF3A6C80)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_INIT_OFFSET UNITYSDK_OFFSET(0xF3A6C90)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3A6FD0)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SYNCALL_OFFSET UNITYSDK_OFFSET(0xF3A7080)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xF3A70F0)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETSTORYITEM_OFFSET UNITYSDK_OFFSET(0xF3A7200)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETSTORYITEMLISTBYCATEGORY_OFFSET UNITYSDK_OFFSET(0xF3A7300)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETREWARDQUESTDATALIST_OFFSET UNITYSDK_OFFSET(0xF3A75B0)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETAVAILABLESTORYITEMLIST_OFFSET UNITYSDK_OFFSET(0xF3A7AD0)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_HAVEREWARDTAKE_OFFSET UNITYSDK_OFFSET(0xF3A7EE0)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_COUNTNOTHIDESTORIES_OFFSET UNITYSDK_OFFSET(0xF3A80B0)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GET_STORYARCHIVEDATAITEMLIST_OFFSET UNITYSDK_OFFSET(0xF3A8240)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SET_STORYARCHIVEDATAITEMLIST_OFFSET UNITYSDK_OFFSET(0xF3A8250)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GET_FINISHSTORYIDLIST_OFFSET UNITYSDK_OFFSET(0xF3A8260)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SET_FINISHSTORYIDLIST_OFFSET UNITYSDK_OFFSET(0xF3A8270)
#define RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GET_FINALREWARDQUESTDATA_OFFSET UNITYSDK_OFFSET(0xF3A8010)

namespace RPG::Client {
namespace offsets {
struct RogueMagicStoryArchiveCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70580u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishStoryIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_QuestIDList = 0x18u;
    static constexpr ::std::size_t kField_m_StoryArchiveDataItemList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FinalRewardQuestID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3A6C80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3A6C90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3A6FD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncAll = 0xF3A7080u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xF3A70F0u;
    static constexpr ::std::uintptr_t kRva_GetStoryItem = 0xF3A7200u;
    static constexpr ::std::uintptr_t kRva_GetStoryItemListByCategory = 0xF3A7300u;
    static constexpr ::std::uintptr_t kRva_GetRewardQuestDataList = 0xF3A75B0u;
    static constexpr ::std::uintptr_t kRva_GetAvailableStoryItemList = 0xF3A7AD0u;
    static constexpr ::std::uintptr_t kRva_HaveRewardTake = 0xF3A7EE0u;
    static constexpr ::std::uintptr_t kRva_CountNotHideStories = 0xF3A80B0u;
    static constexpr ::std::uintptr_t kRva_get_StoryArchiveDataItemList = 0xF3A8240u;
    static constexpr ::std::uintptr_t kRva_set_StoryArchiveDataItemList = 0xF3A8250u;
    static constexpr ::std::uintptr_t kRva_get_FinishStoryIDList = 0xF3A8260u;
    static constexpr ::std::uintptr_t kRva_set_FinishStoryIDList = 0xF3A8270u;
    static constexpr ::std::uintptr_t kRva_get_FinalRewardQuestData = 0xF3A8010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicStoryArchiveCollection_TypeDefinitionIndex = 70580u;
#pragma pack(push, 1)
class RogueMagicStoryArchiveCollection : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::RogueMagicStoryArchiveCollection__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::System::UInt32>* m_FinishStoryIDList_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_QuestIDList; // 0x18
    ::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>* m_StoryArchiveDataItemList_k_u_BackingField; // 0x20
    ::System::UInt32 m_FinalRewardQuestID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3A6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3A6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3A6FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncAll = ::System::Void (*)(void*, ::GNPFDBACMIH*, const ::MethodInfo*);
    struct Hook_SyncAll { static constexpr ::std::uintptr_t rva = 0xF3A7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAll"; using Fn = Fn_SyncAll; };
    ::System::Void SyncAll(::GNPFDBACMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SYNCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNPFDBACMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SYNCALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xF3A70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStoryItem = ::RPG::Client::RogueMagicStoryArchiveDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStoryItem { static constexpr ::std::uintptr_t rva = 0xF3A7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryItem"; using Fn = Fn_GetStoryItem; };
    ::RPG::Client::RogueMagicStoryArchiveDataItem* GetStoryItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETSTORYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicStoryArchiveDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETSTORYITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStoryItemListByCategory = ::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>* (*)(void*, ::RPG::GameCore::RogueMagicStoryCategory, const ::MethodInfo*);
    struct Hook_GetStoryItemListByCategory { static constexpr ::std::uintptr_t rva = 0xF3A7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryItemListByCategory"; using Fn = Fn_GetStoryItemListByCategory; };
    ::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>* GetStoryItemListByCategory(::RPG::GameCore::RogueMagicStoryCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETSTORYITEMLISTBYCATEGORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>* (*)(void*, ::RPG::GameCore::RogueMagicStoryCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETSTORYITEMLISTBYCATEGORY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewardQuestDataList = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardQuestDataList { static constexpr ::std::uintptr_t rva = 0xF3A75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardQuestDataList"; using Fn = Fn_GetRewardQuestDataList; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetRewardQuestDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETREWARDQUESTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETREWARDQUESTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailableStoryItemList = ::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableStoryItemList { static constexpr ::std::uintptr_t rva = 0xF3A7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableStoryItemList"; using Fn = Fn_GetAvailableStoryItemList; };
    ::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>* GetAvailableStoryItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETAVAILABLESTORYITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GETAVAILABLESTORYITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HaveRewardTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveRewardTake { static constexpr ::std::uintptr_t rva = 0xF3A7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveRewardTake"; using Fn = Fn_HaveRewardTake; };
    ::System::Boolean HaveRewardTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_HAVEREWARDTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_HAVEREWARDTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CountNotHideStories = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CountNotHideStories { static constexpr ::std::uintptr_t rva = 0xF3A80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountNotHideStories"; using Fn = Fn_CountNotHideStories; };
    ::System::UInt32 CountNotHideStories(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_COUNTNOTHIDESTORIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_COUNTNOTHIDESTORIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryArchiveDataItemList = ::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryArchiveDataItemList { static constexpr ::std::uintptr_t rva = 0xF3A8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryArchiveDataItemList"; using Fn = Fn_get_StoryArchiveDataItemList; };
    ::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>* get_StoryArchiveDataItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GET_STORYARCHIVEDATAITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GET_STORYARCHIVEDATAITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryArchiveDataItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>*, const ::MethodInfo*);
    struct Hook_set_StoryArchiveDataItemList { static constexpr ::std::uintptr_t rva = 0xF3A8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryArchiveDataItemList"; using Fn = Fn_set_StoryArchiveDataItemList; };
    ::System::Void set_StoryArchiveDataItemList(::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SET_STORYARCHIVEDATAITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueMagicStoryArchiveDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SET_STORYARCHIVEDATAITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishStoryIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishStoryIDList { static constexpr ::std::uintptr_t rva = 0xF3A8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishStoryIDList"; using Fn = Fn_get_FinishStoryIDList; };
    ::Il2CppList<::System::UInt32>* get_FinishStoryIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GET_FINISHSTORYIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GET_FINISHSTORYIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishStoryIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FinishStoryIDList { static constexpr ::std::uintptr_t rva = 0xF3A8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishStoryIDList"; using Fn = Fn_set_FinishStoryIDList; };
    ::System::Void set_FinishStoryIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SET_FINISHSTORYIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_SET_FINISHSTORYIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalRewardQuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalRewardQuestData { static constexpr ::std::uintptr_t rva = 0xF3A8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalRewardQuestData"; using Fn = Fn_get_FinalRewardQuestData; };
    ::RPG::Client::QuestData* get_FinalRewardQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GET_FINALREWARDQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTORYARCHIVECOLLECTION_GET_FINALREWARDQUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicStoryArchiveCollection) == 0x30, "RogueMagicStoryArchiveCollection size mismatch");
static_assert(offsetof(RogueMagicStoryArchiveCollection, m_FinishStoryIDList_k_u_BackingField) == 0x10, "RogueMagicStoryArchiveCollection.m_FinishStoryIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicStoryArchiveCollection, m_QuestIDList) == 0x18, "RogueMagicStoryArchiveCollection.m_QuestIDList offset mismatch");
static_assert(offsetof(RogueMagicStoryArchiveCollection, m_StoryArchiveDataItemList_k_u_BackingField) == 0x20, "RogueMagicStoryArchiveCollection.m_StoryArchiveDataItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicStoryArchiveCollection, m_FinalRewardQuestID) == 0x28, "RogueMagicStoryArchiveCollection.m_FinalRewardQuestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
