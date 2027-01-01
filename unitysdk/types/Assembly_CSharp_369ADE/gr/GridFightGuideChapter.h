#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F0C80)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xE4EEAE0)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_ISSEASON_OFFSET UNITYSDK_OFFSET(0xE4EEEE0)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERAIMQUESTID_OFFSET UNITYSDK_OFFSET(0xE4F0DC0)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERAIMQUESTDATA_OFFSET UNITYSDK_OFFSET(0xE4F0E00)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERQUESTS_OFFSET UNITYSDK_OFFSET(0xE4F0ED0)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERQUESTIDS_OFFSET UNITYSDK_OFFSET(0xE4F1130)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_ISCHAPTERAIMCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE4EF7B0)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_COMPLETENEEDCNT_OFFSET UNITYSDK_OFFSET(0xE4F11C0)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERQUESTSTATUS_OFFSET UNITYSDK_OFFSET(0xE4F1220)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_ISCHAPTERCLEAR_OFFSET UNITYSDK_OFFSET(0xE4EFE70)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_COMPLETEDQUESTCNT_OFFSET UNITYSDK_OFFSET(0xE4F1330)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_TOTALQUESTCNT_OFFSET UNITYSDK_OFFSET(0xE4F13D0)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_HASREWARD_OFFSET UNITYSDK_OFFSET(0xE4EF220)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_HASQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xE4EEB20)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_ADDQUESTIDSTO_OFFSET UNITYSDK_OFFSET(0xE4F0100)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETQUESTBYINDEX_OFFSET UNITYSDK_OFFSET(0xE4F1420)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETCHAPTERQUESTLISTREWARD_OFFSET UNITYSDK_OFFSET(0xE4F1730)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETCHAPTERREWARD_OFFSET UNITYSDK_OFFSET(0xE4F1A30)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETQUESTSTATUS_OFFSET UNITYSDK_OFFSET(0xE4F1280)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_QUESTWEIGHT_OFFSET UNITYSDK_OFFSET(0xE4F1B20)

namespace RPG::Client {
namespace offsets {
struct GridFightGuideChapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67638u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QuestList = 0x10u;
    static constexpr ::std::size_t kField_m_ChapterAimQuest = 0x18u;
    static constexpr ::std::size_t kField_m_ChapterID = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsSeason = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F0C80u;
    static constexpr ::std::uintptr_t kRva_get_ChapterID = 0xE4EEAE0u;
    static constexpr ::std::uintptr_t kRva_get_IsSeason = 0xE4EEEE0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterAimQuestID = 0xE4F0DC0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterAimQuestData = 0xE4F0E00u;
    static constexpr ::std::uintptr_t kRva_get_ChapterQuests = 0xE4F0ED0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterQuestIDs = 0xE4F1130u;
    static constexpr ::std::uintptr_t kRva_get_IsChapterAimCompleted = 0xE4EF7B0u;
    static constexpr ::std::uintptr_t kRva_get_CompleteNeedCnt = 0xE4F11C0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterQuestStatus = 0xE4F1220u;
    static constexpr ::std::uintptr_t kRva_get_IsChapterClear = 0xE4EFE70u;
    static constexpr ::std::uintptr_t kRva_get_CompletedQuestCnt = 0xE4F1330u;
    static constexpr ::std::uintptr_t kRva_get_TotalQuestCnt = 0xE4F13D0u;
    static constexpr ::std::uintptr_t kRva_get_HasReward = 0xE4EF220u;
    static constexpr ::std::uintptr_t kRva_get_HasQuestReward = 0xE4EEB20u;
    static constexpr ::std::uintptr_t kRva_AddQuestIDsTo = 0xE4F0100u;
    static constexpr ::std::uintptr_t kRva_GetQuestByIndex = 0xE4F1420u;
    static constexpr ::std::uintptr_t kRva_GetChapterQuestListReward = 0xE4F1730u;
    static constexpr ::std::uintptr_t kRva_GetChapterReward = 0xE4F1A30u;
    static constexpr ::std::uintptr_t kRva_m_GetQuestStatus = 0xE4F1280u;
    static constexpr ::std::uintptr_t kRva_QuestWeight = 0xE4F1B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGuideChapter_TypeDefinitionIndex = 67638u;
#pragma pack(push, 1)
class GridFightGuideChapter : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightGuideChapter__u_u_c;
    ::Il2CppArray<::System::UInt32>* m_QuestList; // 0x10
    ::System::UInt32 m_ChapterAimQuest; // 0x18
    ::System::UInt32 m_ChapterID; // 0x1C
    ::System::Boolean m_IsSeason; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppArray<::System::UInt32>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterID { static constexpr ::std::uintptr_t rva = 0xE4EEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterID"; using Fn = Fn_get_ChapterID; };
    ::System::UInt32 get_ChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSeason = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSeason { static constexpr ::std::uintptr_t rva = 0xE4EEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSeason"; using Fn = Fn_get_IsSeason; };
    ::System::Boolean get_IsSeason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_ISSEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_ISSEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterAimQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterAimQuestID { static constexpr ::std::uintptr_t rva = 0xE4F0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterAimQuestID"; using Fn = Fn_get_ChapterAimQuestID; };
    ::System::UInt32 get_ChapterAimQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERAIMQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERAIMQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterAimQuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterAimQuestData { static constexpr ::std::uintptr_t rva = 0xE4F0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterAimQuestData"; using Fn = Fn_get_ChapterAimQuestData; };
    ::RPG::Client::QuestData* get_ChapterAimQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERAIMQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERAIMQUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterQuests = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterQuests { static constexpr ::std::uintptr_t rva = 0xE4F0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterQuests"; using Fn = Fn_get_ChapterQuests; };
    ::Il2CppList<::RPG::Client::QuestData*>* get_ChapterQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterQuestIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterQuestIDs { static constexpr ::std::uintptr_t rva = 0xE4F1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterQuestIDs"; using Fn = Fn_get_ChapterQuestIDs; };
    ::Il2CppList<::System::UInt32>* get_ChapterQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChapterAimCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChapterAimCompleted { static constexpr ::std::uintptr_t rva = 0xE4EF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChapterAimCompleted"; using Fn = Fn_get_IsChapterAimCompleted; };
    ::System::Boolean get_IsChapterAimCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_ISCHAPTERAIMCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_ISCHAPTERAIMCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CompleteNeedCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompleteNeedCnt { static constexpr ::std::uintptr_t rva = 0xE4F11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompleteNeedCnt"; using Fn = Fn_get_CompleteNeedCnt; };
    ::System::UInt32 get_CompleteNeedCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_COMPLETENEEDCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_COMPLETENEEDCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterQuestStatus = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterQuestStatus { static constexpr ::std::uintptr_t rva = 0xE4F1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterQuestStatus"; using Fn = Fn_get_ChapterQuestStatus; };
    ::AKFLCCJFKNF get_ChapterQuestStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERQUESTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_CHAPTERQUESTSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChapterClear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChapterClear { static constexpr ::std::uintptr_t rva = 0xE4EFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChapterClear"; using Fn = Fn_get_IsChapterClear; };
    ::System::Boolean get_IsChapterClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_ISCHAPTERCLEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_ISCHAPTERCLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CompletedQuestCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedQuestCnt { static constexpr ::std::uintptr_t rva = 0xE4F1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedQuestCnt"; using Fn = Fn_get_CompletedQuestCnt; };
    ::System::Int32 get_CompletedQuestCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_COMPLETEDQUESTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_COMPLETEDQUESTCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalQuestCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalQuestCnt { static constexpr ::std::uintptr_t rva = 0xE4F13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalQuestCnt"; using Fn = Fn_get_TotalQuestCnt; };
    ::System::Int32 get_TotalQuestCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_TOTALQUESTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_TOTALQUESTCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasReward { static constexpr ::std::uintptr_t rva = 0xE4EF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasReward"; using Fn = Fn_get_HasReward; };
    ::System::Boolean get_HasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_HASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_HASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasQuestReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasQuestReward { static constexpr ::std::uintptr_t rva = 0xE4EEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasQuestReward"; using Fn = Fn_get_HasQuestReward; };
    ::System::Boolean get_HasQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_HASQUESTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GET_HASQUESTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddQuestIDsTo = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_AddQuestIDsTo { static constexpr ::std::uintptr_t rva = 0xE4F0100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddQuestIDsTo"; using Fn = Fn_AddQuestIDsTo; };
    ::System::Void AddQuestIDsTo(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_ADDQUESTIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_ADDQUESTIDSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuestByIndex = ::RPG::Client::QuestData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetQuestByIndex { static constexpr ::std::uintptr_t rva = 0xE4F1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestByIndex"; using Fn = Fn_GetQuestByIndex; };
    ::RPG::Client::QuestData* GetQuestByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETQUESTBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETQUESTBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChapterQuestListReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetChapterQuestListReward { static constexpr ::std::uintptr_t rva = 0xE4F1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapterQuestListReward"; using Fn = Fn_GetChapterQuestListReward; };
    ::System::Void GetChapterQuestListReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETCHAPTERQUESTLISTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETCHAPTERQUESTLISTREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChapterReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetChapterReward { static constexpr ::std::uintptr_t rva = 0xE4F1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapterReward"; using Fn = Fn_GetChapterReward; };
    ::System::Void GetChapterReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETCHAPTERREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETCHAPTERREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetQuestStatus = ::AKFLCCJFKNF (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetQuestStatus { static constexpr ::std::uintptr_t rva = 0xE4F1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetQuestStatus"; using Fn = Fn_m_GetQuestStatus; };
    static ::AKFLCCJFKNF m_GetQuestStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETQUESTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_GETQUESTSTATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_QuestWeight = ::System::Int32 (*)(::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_QuestWeight { static constexpr ::std::uintptr_t rva = 0xE4F1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuestWeight"; using Fn = Fn_QuestWeight; };
    static ::System::Int32 QuestWeight(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_QUESTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_QUESTWEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGuideChapter) == 0x28, "GridFightGuideChapter size mismatch");
static_assert(offsetof(GridFightGuideChapter, m_QuestList) == 0x10, "GridFightGuideChapter.m_QuestList offset mismatch");
static_assert(offsetof(GridFightGuideChapter, m_ChapterAimQuest) == 0x18, "GridFightGuideChapter.m_ChapterAimQuest offset mismatch");
static_assert(offsetof(GridFightGuideChapter, m_ChapterID) == 0x1C, "GridFightGuideChapter.m_ChapterID offset mismatch");
static_assert(offsetof(GridFightGuideChapter, m_IsSeason) == 0x20, "GridFightGuideChapter.m_IsSeason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
