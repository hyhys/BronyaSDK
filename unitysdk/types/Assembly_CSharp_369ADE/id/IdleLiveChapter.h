#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD68C3D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_CHAPTERNAME_OFFSET UNITYSDK_OFFSET(0xD68C270)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_CHAPTERNAME_OFFSET UNITYSDK_OFFSET(0xD68C280)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD68C290)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD68C2A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_FINALACT_OFFSET UNITYSDK_OFFSET(0xD68C2B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_FINALACT_OFFSET UNITYSDK_OFFSET(0xD68C2C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_FINALACTCHATPHASE_OFFSET UNITYSDK_OFFSET(0xD68C2D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_FINALACTCHATPHASE_OFFSET UNITYSDK_OFFSET(0xD68C2E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_FSVLIST_OFFSET UNITYSDK_OFFSET(0xD68C2F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_FSVLIST_OFFSET UNITYSDK_OFFSET(0xD68C300)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_BACKTOMAZEAFTERCHAPTERFINISH_OFFSET UNITYSDK_OFFSET(0xD68C310)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_BACKTOMAZEAFTERCHAPTERFINISH_OFFSET UNITYSDK_OFFSET(0xD68C320)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_CHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xD68C330)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_ROMANNUMBER_OFFSET UNITYSDK_OFFSET(0xD68C340)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_MAXNODEINDEX_OFFSET UNITYSDK_OFFSET(0xD68C350)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_MAXNODEINDEX_OFFSET UNITYSDK_OFFSET(0xD68C360)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_BACKGROUNDSTATE_OFFSET UNITYSDK_OFFSET(0xD68C370)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_ISHARDMODE_OFFSET UNITYSDK_OFFSET(0xD68C380)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_NODES_OFFSET UNITYSDK_OFFSET(0xD68C390)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_INITNODES_OFFSET UNITYSDK_OFFSET(0xD68C5B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_UPDATENODEFINISHSTATUS_OFFSET UNITYSDK_OFFSET(0xD68C9C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD68CBE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GETLIVEROOMEXPGAINEDINCURCHAPTER_OFFSET UNITYSDK_OFFSET(0xD68CC40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_ISALLBOSSNODEFINISHED_OFFSET UNITYSDK_OFFSET(0xD68CE40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_HASFINALACT_OFFSET UNITYSDK_OFFSET(0xD68D170)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_ISLASTNODEFINISHED_OFFSET UNITYSDK_OFFSET(0xD68D1C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_TRYGETNODEBYINDEX_OFFSET UNITYSDK_OFFSET(0xD68D420)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_TRYGETLASTNODE_OFFSET UNITYSDK_OFFSET(0xD68D220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_TRYGETFIRSTNODE_OFFSET UNITYSDK_OFFSET(0xD68D4D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GETCURPROGRESS_OFFSET UNITYSDK_OFFSET(0xD68D6D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_INITNODES_B_45_0_OFFSET UNITYSDK_OFFSET(0xD68D750)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveChapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78718u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FSVList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Nodes = 0x20u;
    static constexpr ::std::size_t kField_m_BackgroundState_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ScheduleData = 0x30u;
    static constexpr ::std::size_t kField_m_FinalActChatPhase_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RomanNumber_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ChapterName_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_FinalAct_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IsHardMode_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_BackToMazeAfterChapterFinish_k_u_BackingField = 0x65u;
    static constexpr ::std::size_t kField_m_ChapterIndex_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_MaxNodeIndex_k_u_BackingField = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68C3D0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterName = 0xD68C270u;
    static constexpr ::std::uintptr_t kRva_set_ChapterName = 0xD68C280u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD68C290u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xD68C2A0u;
    static constexpr ::std::uintptr_t kRva_get_FinalAct = 0xD68C2B0u;
    static constexpr ::std::uintptr_t kRva_set_FinalAct = 0xD68C2C0u;
    static constexpr ::std::uintptr_t kRva_get_FinalActChatPhase = 0xD68C2D0u;
    static constexpr ::std::uintptr_t kRva_set_FinalActChatPhase = 0xD68C2E0u;
    static constexpr ::std::uintptr_t kRva_get_FSVList = 0xD68C2F0u;
    static constexpr ::std::uintptr_t kRva_set_FSVList = 0xD68C300u;
    static constexpr ::std::uintptr_t kRva_get_BackToMazeAfterChapterFinish = 0xD68C310u;
    static constexpr ::std::uintptr_t kRva_set_BackToMazeAfterChapterFinish = 0xD68C320u;
    static constexpr ::std::uintptr_t kRva_get_ChapterIndex = 0xD68C330u;
    static constexpr ::std::uintptr_t kRva_get_RomanNumber = 0xD68C340u;
    static constexpr ::std::uintptr_t kRva_get_MaxNodeIndex = 0xD68C350u;
    static constexpr ::std::uintptr_t kRva_set_MaxNodeIndex = 0xD68C360u;
    static constexpr ::std::uintptr_t kRva_get_BackgroundState = 0xD68C370u;
    static constexpr ::std::uintptr_t kRva_get_IsHardMode = 0xD68C380u;
    static constexpr ::std::uintptr_t kRva_get_Nodes = 0xD68C390u;
    static constexpr ::std::uintptr_t kRva_InitNodes = 0xD68C5B0u;
    static constexpr ::std::uintptr_t kRva_UpdateNodeFinishStatus = 0xD68C9C0u;
    static constexpr ::std::uintptr_t kRva_IsUnlocked = 0xD68CBE0u;
    static constexpr ::std::uintptr_t kRva_GetLiveRoomExpGainedInCurChapter = 0xD68CC40u;
    static constexpr ::std::uintptr_t kRva_IsAllBossNodeFinished = 0xD68CE40u;
    static constexpr ::std::uintptr_t kRva_HasFinalAct = 0xD68D170u;
    static constexpr ::std::uintptr_t kRva_IsLastNodeFinished = 0xD68D1C0u;
    static constexpr ::std::uintptr_t kRva_TryGetNodeByIndex = 0xD68D420u;
    static constexpr ::std::uintptr_t kRva_TryGetLastNode = 0xD68D220u;
    static constexpr ::std::uintptr_t kRva_TryGetFirstNode = 0xD68D4D0u;
    static constexpr ::std::uintptr_t kRva_GetCurProgress = 0xD68D6D0u;
    static constexpr ::std::uintptr_t kRva_m_InitNodes_b_u_45_0 = 0xD68D750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveChapter_TypeDefinitionIndex = 78718u;
#pragma pack(push, 1)
class IdleLiveChapter : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveChapter__u_u_c;
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::Il2CppList<::NMHEPKCFAFH*>* m_FSVList_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveNode*>* m_Nodes; // 0x20
    ::System::String* m_BackgroundState_k_u_BackingField; // 0x28
    ::RPG::Client::ScheduleData* m_ScheduleData; // 0x30
    ::System::UInt32 m_FinalActChatPhase_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID m_RomanNumber_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_ChapterName_k_u_BackingField; // 0x50
    ::System::UInt32 m_FinalAct_k_u_BackingField; // 0x60
    ::System::Boolean m_IsHardMode_k_u_BackingField; // 0x64
    ::System::Boolean m_BackToMazeAfterChapterFinish_k_u_BackingField; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::System::UInt32 m_ChapterIndex_k_u_BackingField; // 0x68
    ::System::UInt32 m_MaxNodeIndex_k_u_BackingField; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveChapterRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveChapterRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveChapterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChapterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterName { static constexpr ::std::uintptr_t rva = 0xD68C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterName"; using Fn = Fn_get_ChapterName; };
    ::RPG::Client::TextID get_ChapterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_CHAPTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_CHAPTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChapterName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ChapterName { static constexpr ::std::uintptr_t rva = 0xD68C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChapterName"; using Fn = Fn_set_ChapterName; };
    ::System::Void set_ChapterName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_CHAPTERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_CHAPTERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD68C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xD68C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalAct = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalAct { static constexpr ::std::uintptr_t rva = 0xD68C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalAct"; using Fn = Fn_get_FinalAct; };
    ::System::UInt32 get_FinalAct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_FINALACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_FINALACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalAct = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinalAct { static constexpr ::std::uintptr_t rva = 0xD68C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalAct"; using Fn = Fn_set_FinalAct; };
    ::System::Void set_FinalAct(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_FINALACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_FINALACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalActChatPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalActChatPhase { static constexpr ::std::uintptr_t rva = 0xD68C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalActChatPhase"; using Fn = Fn_get_FinalActChatPhase; };
    ::System::UInt32 get_FinalActChatPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_FINALACTCHATPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_FINALACTCHATPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalActChatPhase = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinalActChatPhase { static constexpr ::std::uintptr_t rva = 0xD68C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalActChatPhase"; using Fn = Fn_set_FinalActChatPhase; };
    ::System::Void set_FinalActChatPhase(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_FINALACTCHATPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_FINALACTCHATPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FSVList = ::Il2CppList<::NMHEPKCFAFH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FSVList { static constexpr ::std::uintptr_t rva = 0xD68C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FSVList"; using Fn = Fn_get_FSVList; };
    ::Il2CppList<::NMHEPKCFAFH*>* get_FSVList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_FSVLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NMHEPKCFAFH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_FSVLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FSVList = ::System::Void (*)(void*, ::Il2CppList<::NMHEPKCFAFH*>*, const ::MethodInfo*);
    struct Hook_set_FSVList { static constexpr ::std::uintptr_t rva = 0xD68C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FSVList"; using Fn = Fn_set_FSVList; };
    ::System::Void set_FSVList(::Il2CppList<::NMHEPKCFAFH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_FSVLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NMHEPKCFAFH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_FSVLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BackToMazeAfterChapterFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackToMazeAfterChapterFinish { static constexpr ::std::uintptr_t rva = 0xD68C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackToMazeAfterChapterFinish"; using Fn = Fn_get_BackToMazeAfterChapterFinish; };
    ::System::Boolean get_BackToMazeAfterChapterFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_BACKTOMAZEAFTERCHAPTERFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_BACKTOMAZEAFTERCHAPTERFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BackToMazeAfterChapterFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BackToMazeAfterChapterFinish { static constexpr ::std::uintptr_t rva = 0xD68C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BackToMazeAfterChapterFinish"; using Fn = Fn_set_BackToMazeAfterChapterFinish; };
    ::System::Void set_BackToMazeAfterChapterFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_BACKTOMAZEAFTERCHAPTERFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_BACKTOMAZEAFTERCHAPTERFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChapterIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterIndex { static constexpr ::std::uintptr_t rva = 0xD68C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterIndex"; using Fn = Fn_get_ChapterIndex; };
    ::System::UInt32 get_ChapterIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_CHAPTERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_CHAPTERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RomanNumber = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RomanNumber { static constexpr ::std::uintptr_t rva = 0xD68C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RomanNumber"; using Fn = Fn_get_RomanNumber; };
    ::RPG::Client::TextID get_RomanNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_ROMANNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_ROMANNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxNodeIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxNodeIndex { static constexpr ::std::uintptr_t rva = 0xD68C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxNodeIndex"; using Fn = Fn_get_MaxNodeIndex; };
    ::System::UInt32 get_MaxNodeIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_MAXNODEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_MAXNODEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxNodeIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxNodeIndex { static constexpr ::std::uintptr_t rva = 0xD68C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxNodeIndex"; using Fn = Fn_set_MaxNodeIndex; };
    ::System::Void set_MaxNodeIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_MAXNODEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_SET_MAXNODEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BackgroundState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackgroundState { static constexpr ::std::uintptr_t rva = 0xD68C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackgroundState"; using Fn = Fn_get_BackgroundState; };
    ::System::String* get_BackgroundState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_BACKGROUNDSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_BACKGROUNDSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHardMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHardMode { static constexpr ::std::uintptr_t rva = 0xD68C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHardMode"; using Fn = Fn_get_IsHardMode; };
    ::System::Boolean get_IsHardMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_ISHARDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_ISHARDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Nodes = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Nodes { static constexpr ::std::uintptr_t rva = 0xD68C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Nodes"; using Fn = Fn_get_Nodes; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveNode*>* get_Nodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_NODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GET_NODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitNodes { static constexpr ::std::uintptr_t rva = 0xD68C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitNodes"; using Fn = Fn_InitNodes; };
    ::System::Void InitNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_INITNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_INITNODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNodeFinishStatus = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateNodeFinishStatus { static constexpr ::std::uintptr_t rva = 0xD68C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNodeFinishStatus"; using Fn = Fn_UpdateNodeFinishStatus; };
    ::System::Void UpdateNodeFinishStatus(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_UPDATENODEFINISHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_UPDATENODEFINISHSTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD68CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlocked"; using Fn = Fn_IsUnlocked; };
    ::System::Boolean IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLiveRoomExpGainedInCurChapter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLiveRoomExpGainedInCurChapter { static constexpr ::std::uintptr_t rva = 0xD68CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLiveRoomExpGainedInCurChapter"; using Fn = Fn_GetLiveRoomExpGainedInCurChapter; };
    ::System::UInt32 GetLiveRoomExpGainedInCurChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GETLIVEROOMEXPGAINEDINCURCHAPTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GETLIVEROOMEXPGAINEDINCURCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllBossNodeFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllBossNodeFinished { static constexpr ::std::uintptr_t rva = 0xD68CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllBossNodeFinished"; using Fn = Fn_IsAllBossNodeFinished; };
    ::System::Boolean IsAllBossNodeFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_ISALLBOSSNODEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_ISALLBOSSNODEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasFinalAct = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasFinalAct { static constexpr ::std::uintptr_t rva = 0xD68D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFinalAct"; using Fn = Fn_HasFinalAct; };
    ::System::Boolean HasFinalAct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_HASFINALACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_HASFINALACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLastNodeFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLastNodeFinished { static constexpr ::std::uintptr_t rva = 0xD68D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLastNodeFinished"; using Fn = Fn_IsLastNodeFinished; };
    ::System::Boolean IsLastNodeFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_ISLASTNODEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_ISLASTNODEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetNodeByIndex = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetNodeByIndex { static constexpr ::std::uintptr_t rva = 0xD68D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNodeByIndex"; using Fn = Fn_TryGetNodeByIndex; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* TryGetNodeByIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_TRYGETNODEBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_TRYGETNODEBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetLastNode = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetLastNode { static constexpr ::std::uintptr_t rva = 0xD68D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLastNode"; using Fn = Fn_TryGetLastNode; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* TryGetLastNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_TRYGETLASTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_TRYGETLASTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetFirstNode = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetFirstNode { static constexpr ::std::uintptr_t rva = 0xD68D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFirstNode"; using Fn = Fn_TryGetFirstNode; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* TryGetFirstNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_TRYGETFIRSTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_TRYGETFIRSTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurProgress { static constexpr ::std::uintptr_t rva = 0xD68D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurProgress"; using Fn = Fn_GetCurProgress; };
    ::System::UInt32 GetCurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GETCURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_GETCURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitNodes_b_u_45_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::IdleLiveNodeRow*, const ::MethodInfo*);
    struct Hook_m_InitNodes_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0xD68D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitNodes>b__45_0"; using Fn = Fn_m_InitNodes_b_u_45_0; };
    ::System::Boolean m_InitNodes_b_u_45_0(::RPG::GameCore::IdleLiveNodeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_INITNODES_B_45_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::IdleLiveNodeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_INITNODES_B_45_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveChapter) == 0x70, "IdleLiveChapter size mismatch");
static_assert(offsetof(IdleLiveChapter, m_IconPath_k_u_BackingField) == 0x10, "IdleLiveChapter.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_FSVList_k_u_BackingField) == 0x18, "IdleLiveChapter.m_FSVList_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_Nodes) == 0x20, "IdleLiveChapter.m_Nodes offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_BackgroundState_k_u_BackingField) == 0x28, "IdleLiveChapter.m_BackgroundState_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_ScheduleData) == 0x30, "IdleLiveChapter.m_ScheduleData offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_FinalActChatPhase_k_u_BackingField) == 0x38, "IdleLiveChapter.m_FinalActChatPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_RomanNumber_k_u_BackingField) == 0x40, "IdleLiveChapter.m_RomanNumber_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_ChapterName_k_u_BackingField) == 0x50, "IdleLiveChapter.m_ChapterName_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_FinalAct_k_u_BackingField) == 0x60, "IdleLiveChapter.m_FinalAct_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_IsHardMode_k_u_BackingField) == 0x64, "IdleLiveChapter.m_IsHardMode_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_BackToMazeAfterChapterFinish_k_u_BackingField) == 0x65, "IdleLiveChapter.m_BackToMazeAfterChapterFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_ChapterIndex_k_u_BackingField) == 0x68, "IdleLiveChapter.m_ChapterIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveChapter, m_MaxNodeIndex_k_u_BackingField) == 0x6C, "IdleLiveChapter.m_MaxNodeIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
