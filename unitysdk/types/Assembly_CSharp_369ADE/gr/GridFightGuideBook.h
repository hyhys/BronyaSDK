#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F0CA0)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE4EE620)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASUNLOCKQUESTINUNLOCKCHAPTER_OFFSET UNITYSDK_OFFSET(0xE4EE8A0)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASCHAPTERCANGETREWARDBEFORE_OFFSET UNITYSDK_OFFSET(0xE4EEBC0)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASCHAPTERCANGETREWARDAFTER_OFFSET UNITYSDK_OFFSET(0xE4EF2B0)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASCHAPTERCANGETREWARD_OFFSET UNITYSDK_OFFSET(0xE4EF550)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASANYCHAPTERCANGETREWARD_OFFSET UNITYSDK_OFFSET(0xE4EF750)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GETCURCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE4EEF20)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_CURCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE4EEA50)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_FIRSTCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE4EF9D0)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_LASTCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE4EFC70)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_COMPLETEDCHAPTERCNT_OFFSET UNITYSDK_OFFSET(0xE4EE6B0)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_ISALLCHAPTERGOT_OFFSET UNITYSDK_OFFSET(0xE4EFD20)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_TOTALCHAPTERCNT_OFFSET UNITYSDK_OFFSET(0xE4EE850)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_CURCHAPTER_OFFSET UNITYSDK_OFFSET(0xE4EF820)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_FIRSTCHAPTER_OFFSET UNITYSDK_OFFSET(0xE4EFA60)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_ALLCHAPTERQUESTIDS_OFFSET UNITYSDK_OFFSET(0xE4EFF20)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_COMMONCHAPTERS_OFFSET UNITYSDK_OFFSET(0xE4F0160)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_SET_COMMONCHAPTERS_OFFSET UNITYSDK_OFFSET(0xE4F0170)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_SEASONCHAPTERS_OFFSET UNITYSDK_OFFSET(0xE4F0180)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_SET_SEASONCHAPTERS_OFFSET UNITYSDK_OFFSET(0xE4F0190)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_SYNC_OFFSET UNITYSDK_OFFSET(0xE4F01A0)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_ADDCHAPTER_OFFSET UNITYSDK_OFFSET(0xE4F0AC0)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GETGUIDECHAPTERBYID_OFFSET UNITYSDK_OFFSET(0xE4EEE60)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GETCHAPTERS_OFFSET UNITYSDK_OFFSET(0xE4EF1C0)

namespace RPG::Client {
namespace offsets {
struct GridFightGuideBook_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67636u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CommonChapters_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SeasonChapters_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Chapters = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F0CA0u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0xE4EE620u;
    static constexpr ::std::uintptr_t kRva_HasUnlockQuestInUnlockChapter = 0xE4EE8A0u;
    static constexpr ::std::uintptr_t kRva_HasChapterCanGetRewardBefore = 0xE4EEBC0u;
    static constexpr ::std::uintptr_t kRva_HasChapterCanGetRewardAfter = 0xE4EF2B0u;
    static constexpr ::std::uintptr_t kRva_HasChapterCanGetReward = 0xE4EF550u;
    static constexpr ::std::uintptr_t kRva_HasAnyChapterCanGetReward = 0xE4EF750u;
    static constexpr ::std::uintptr_t kRva_GetCurChapterID = 0xE4EEF20u;
    static constexpr ::std::uintptr_t kRva_get_CurChapterID = 0xE4EEA50u;
    static constexpr ::std::uintptr_t kRva_get_FirstChapterID = 0xE4EF9D0u;
    static constexpr ::std::uintptr_t kRva_get_LastChapterID = 0xE4EFC70u;
    static constexpr ::std::uintptr_t kRva_get_CompletedChapterCnt = 0xE4EE6B0u;
    static constexpr ::std::uintptr_t kRva_get_IsAllChapterGot = 0xE4EFD20u;
    static constexpr ::std::uintptr_t kRva_get_TotalChapterCnt = 0xE4EE850u;
    static constexpr ::std::uintptr_t kRva_get_CurChapter = 0xE4EF820u;
    static constexpr ::std::uintptr_t kRva_get_FirstChapter = 0xE4EFA60u;
    static constexpr ::std::uintptr_t kRva_get_AllChapterQuestIDs = 0xE4EFF20u;
    static constexpr ::std::uintptr_t kRva_get_CommonChapters = 0xE4F0160u;
    static constexpr ::std::uintptr_t kRva_set_CommonChapters = 0xE4F0170u;
    static constexpr ::std::uintptr_t kRva_get_SeasonChapters = 0xE4F0180u;
    static constexpr ::std::uintptr_t kRva_set_SeasonChapters = 0xE4F0190u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE4F01A0u;
    static constexpr ::std::uintptr_t kRva_m_AddChapter = 0xE4F0AC0u;
    static constexpr ::std::uintptr_t kRva_GetGuideChapterByID = 0xE4EEE60u;
    static constexpr ::std::uintptr_t kRva_GetChapters = 0xE4EF1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGuideBook_TypeDefinitionIndex = 67636u;
#pragma pack(push, 1)
class GridFightGuideBook : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightGuideBook__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightGuideChapter*>* m_CommonChapters_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::GridFightGuideChapter*>* m_SeasonChapters_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::GridFightGuideChapter*>* m_Chapters; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0xE4EE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUnlockQuestInUnlockChapter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUnlockQuestInUnlockChapter { static constexpr ::std::uintptr_t rva = 0xE4EE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnlockQuestInUnlockChapter"; using Fn = Fn_HasUnlockQuestInUnlockChapter; };
    ::System::Boolean HasUnlockQuestInUnlockChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASUNLOCKQUESTINUNLOCKCHAPTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASUNLOCKQUESTINUNLOCKCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasChapterCanGetRewardBefore = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasChapterCanGetRewardBefore { static constexpr ::std::uintptr_t rva = 0xE4EEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasChapterCanGetRewardBefore"; using Fn = Fn_HasChapterCanGetRewardBefore; };
    ::System::Boolean HasChapterCanGetRewardBefore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASCHAPTERCANGETREWARDBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASCHAPTERCANGETREWARDBEFORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasChapterCanGetRewardAfter = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasChapterCanGetRewardAfter { static constexpr ::std::uintptr_t rva = 0xE4EF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasChapterCanGetRewardAfter"; using Fn = Fn_HasChapterCanGetRewardAfter; };
    ::System::Boolean HasChapterCanGetRewardAfter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASCHAPTERCANGETREWARDAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASCHAPTERCANGETREWARDAFTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasChapterCanGetReward = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasChapterCanGetReward { static constexpr ::std::uintptr_t rva = 0xE4EF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasChapterCanGetReward"; using Fn = Fn_HasChapterCanGetReward; };
    ::System::Boolean HasChapterCanGetReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASCHAPTERCANGETREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASCHAPTERCANGETREWARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAnyChapterCanGetReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyChapterCanGetReward { static constexpr ::std::uintptr_t rva = 0xE4EF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyChapterCanGetReward"; using Fn = Fn_HasAnyChapterCanGetReward; };
    ::System::Boolean HasAnyChapterCanGetReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASANYCHAPTERCANGETREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_HASANYCHAPTERCANGETREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurChapterID = ::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurChapterID { static constexpr ::std::uintptr_t rva = 0xE4EEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurChapterID"; using Fn = Fn_GetCurChapterID; };
    ::System::UInt32 GetCurChapterID(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GETCURCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GETCURCHAPTERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurChapterID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurChapterID { static constexpr ::std::uintptr_t rva = 0xE4EEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurChapterID"; using Fn = Fn_get_CurChapterID; };
    ::System::Int32 get_CurChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_CURCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_CURCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstChapterID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstChapterID { static constexpr ::std::uintptr_t rva = 0xE4EF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstChapterID"; using Fn = Fn_get_FirstChapterID; };
    ::System::Int32 get_FirstChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_FIRSTCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_FIRSTCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastChapterID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastChapterID { static constexpr ::std::uintptr_t rva = 0xE4EFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastChapterID"; using Fn = Fn_get_LastChapterID; };
    ::System::Int32 get_LastChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_LASTCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_LASTCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CompletedChapterCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedChapterCnt { static constexpr ::std::uintptr_t rva = 0xE4EE6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedChapterCnt"; using Fn = Fn_get_CompletedChapterCnt; };
    ::System::Int32 get_CompletedChapterCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_COMPLETEDCHAPTERCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_COMPLETEDCHAPTERCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllChapterGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllChapterGot { static constexpr ::std::uintptr_t rva = 0xE4EFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllChapterGot"; using Fn = Fn_get_IsAllChapterGot; };
    ::System::Boolean get_IsAllChapterGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_ISALLCHAPTERGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_ISALLCHAPTERGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalChapterCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalChapterCnt { static constexpr ::std::uintptr_t rva = 0xE4EE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalChapterCnt"; using Fn = Fn_get_TotalChapterCnt; };
    ::System::Int32 get_TotalChapterCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_TOTALCHAPTERCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_TOTALCHAPTERCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurChapter = ::RPG::Client::GridFightGuideChapter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurChapter { static constexpr ::std::uintptr_t rva = 0xE4EF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurChapter"; using Fn = Fn_get_CurChapter; };
    ::RPG::Client::GridFightGuideChapter* get_CurChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_CURCHAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGuideChapter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_CURCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstChapter = ::RPG::Client::GridFightGuideChapter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstChapter { static constexpr ::std::uintptr_t rva = 0xE4EFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstChapter"; using Fn = Fn_get_FirstChapter; };
    ::RPG::Client::GridFightGuideChapter* get_FirstChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_FIRSTCHAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGuideChapter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_FIRSTCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllChapterQuestIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllChapterQuestIDs { static constexpr ::std::uintptr_t rva = 0xE4EFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllChapterQuestIDs"; using Fn = Fn_get_AllChapterQuestIDs; };
    ::Il2CppList<::System::UInt32>* get_AllChapterQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_ALLCHAPTERQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_ALLCHAPTERQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommonChapters = ::Il2CppList<::RPG::Client::GridFightGuideChapter*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommonChapters { static constexpr ::std::uintptr_t rva = 0xE4F0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommonChapters"; using Fn = Fn_get_CommonChapters; };
    ::Il2CppList<::RPG::Client::GridFightGuideChapter*>* get_CommonChapters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_COMMONCHAPTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGuideChapter*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_COMMONCHAPTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommonChapters = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightGuideChapter*>*, const ::MethodInfo*);
    struct Hook_set_CommonChapters { static constexpr ::std::uintptr_t rva = 0xE4F0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommonChapters"; using Fn = Fn_set_CommonChapters; };
    ::System::Void set_CommonChapters(::Il2CppList<::RPG::Client::GridFightGuideChapter*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_SET_COMMONCHAPTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightGuideChapter*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_SET_COMMONCHAPTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonChapters = ::Il2CppList<::RPG::Client::GridFightGuideChapter*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonChapters { static constexpr ::std::uintptr_t rva = 0xE4F0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonChapters"; using Fn = Fn_get_SeasonChapters; };
    ::Il2CppList<::RPG::Client::GridFightGuideChapter*>* get_SeasonChapters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_SEASONCHAPTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGuideChapter*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GET_SEASONCHAPTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonChapters = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightGuideChapter*>*, const ::MethodInfo*);
    struct Hook_set_SeasonChapters { static constexpr ::std::uintptr_t rva = 0xE4F0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonChapters"; using Fn = Fn_set_SeasonChapters; };
    ::System::Void set_SeasonChapters(::Il2CppList<::RPG::Client::GridFightGuideChapter*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_SET_SEASONCHAPTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightGuideChapter*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_SET_SEASONCHAPTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE4F01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddChapter = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddChapter { static constexpr ::std::uintptr_t rva = 0xE4F0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddChapter"; using Fn = Fn_m_AddChapter; };
    ::System::Void m_AddChapter(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_ADDCHAPTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_ADDCHAPTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetGuideChapterByID = ::RPG::Client::GridFightGuideChapter* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGuideChapterByID { static constexpr ::std::uintptr_t rva = 0xE4EEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideChapterByID"; using Fn = Fn_GetGuideChapterByID; };
    ::RPG::Client::GridFightGuideChapter* GetGuideChapterByID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GETGUIDECHAPTERBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGuideChapter* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GETGUIDECHAPTERBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChapters = ::Il2CppList<::RPG::Client::GridFightGuideChapter*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetChapters { static constexpr ::std::uintptr_t rva = 0xE4EF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapters"; using Fn = Fn_GetChapters; };
    ::Il2CppList<::RPG::Client::GridFightGuideChapter*>* GetChapters(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GETCHAPTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGuideChapter*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_GETCHAPTERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGuideBook) == 0x28, "GridFightGuideBook size mismatch");
static_assert(offsetof(GridFightGuideBook, m_CommonChapters_k_u_BackingField) == 0x10, "GridFightGuideBook.m_CommonChapters_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGuideBook, m_SeasonChapters_k_u_BackingField) == 0x18, "GridFightGuideBook.m_SeasonChapters_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGuideBook, m_Chapters) == 0x20, "GridFightGuideBook.m_Chapters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
