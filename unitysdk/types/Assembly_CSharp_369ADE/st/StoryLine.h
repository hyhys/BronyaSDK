#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6F4930)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_CURNODE_OFFSET UNITYSDK_OFFSET(0xD6F4780)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_CURCHAPTER_OFFSET UNITYSDK_OFFSET(0xD6F47C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXREACHEDCHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xD6F4830)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_MAXREACHEDCHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xD6F4840)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXREACHEDNODEINDEX_OFFSET UNITYSDK_OFFSET(0xD6F4850)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_MAXREACHEDNODEINDEX_OFFSET UNITYSDK_OFFSET(0xD6F4860)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXREACHEDNODE_OFFSET UNITYSDK_OFFSET(0xD6F4870)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_MAXREACHEDNODE_OFFSET UNITYSDK_OFFSET(0xD6F4880)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_PROCESSINGEVENTID_OFFSET UNITYSDK_OFFSET(0xD6F4890)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_PROCESSINGEVENTID_OFFSET UNITYSDK_OFFSET(0xD6F48A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXFINISHEDCHAPTER_OFFSET UNITYSDK_OFFSET(0xD6F48B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXFINISHEDNODE_OFFSET UNITYSDK_OFFSET(0xD6F48F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_INITALLCHAPTERS_OFFSET UNITYSDK_OFFSET(0xD6F4AF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_TRYGETCHAPTERBYINDEX_OFFSET UNITYSDK_OFFSET(0xD6F4EE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_ISLASTCHAPTER_OFFSET UNITYSDK_OFFSET(0xD6F4FE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_ISCHAPTERFINISHED_OFFSET UNITYSDK_OFFSET(0xD6F5080)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_TRYGETNODEBYCHAPTERANDINDEX_OFFSET UNITYSDK_OFFSET(0xD6F51A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATECURSTORYLINE_OFFSET UNITYSDK_OFFSET(0xD6F4D20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SETMAXREACHEDNODE_OFFSET UNITYSDK_OFFSET(0xD6F4E70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATEMAXFINISHEDNODEBYLASTFINISHEDNODE_OFFSET UNITYSDK_OFFSET(0xD6F5250)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATEMAXREACHEDNODEBYLASTENTEREDNODE_OFFSET UNITYSDK_OFFSET(0xD6F52D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETSTATESTR_OFFSET UNITYSDK_OFFSET(0xD6F53C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_ISPREVBATTLENODECURNODE_OFFSET UNITYSDK_OFFSET(0xD6F58E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVORCURBATTLENODE_OFFSET UNITYSDK_OFFSET(0xD6F5980)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVORCURNODE_OFFSET UNITYSDK_OFFSET(0xD6F5AA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETSPECIFIEDNODENEXTBATTLENODE_OFFSET UNITYSDK_OFFSET(0xD6F5BD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTORCURBATTLENODE_OFFSET UNITYSDK_OFFSET(0xD6F5DA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_HAVENEXTNODE_OFFSET UNITYSDK_OFFSET(0xD6F56C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTORCURNODE_OFFSET UNITYSDK_OFFSET(0xD6F57C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTCHAPTER_OFFSET UNITYSDK_OFFSET(0xD6F5890)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTCHAPTERBYCHAPTER_OFFSET UNITYSDK_OFFSET(0xD6F5F80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVCHAPTER_OFFSET UNITYSDK_OFFSET(0xD6F6020)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVCHAPTERBYCHAPTER_OFFSET UNITYSDK_OFFSET(0xD6F6070)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDALLCHAPTERUIDATAS_OFFSET UNITYSDK_OFFSET(0xD6F6110)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDPRENODEUIDATAS_OFFSET UNITYSDK_OFFSET(0xD6F62F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDNEXTNODEUIDATAS_OFFSET UNITYSDK_OFFSET(0xD6F6590)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDNODEREWARDUIDATA_OFFSET UNITYSDK_OFFSET(0xD6F67F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_HASANYDROPRATEINCREASE_OFFSET UNITYSDK_OFFSET(0xD6F6B40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATEPROCESSINGEVENTID_OFFSET UNITYSDK_OFFSET(0xD6F71D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_CLEARPROCESSINGEVENTID_OFFSET UNITYSDK_OFFSET(0xD6F7220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETLEVELPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6F72A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETLEVELPROGRESSWHENCHAPTERFINISH_OFFSET UNITYSDK_OFFSET(0xD6F76B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SHOULDPLAYTAROTFIRSTANIM_OFFSET UNITYSDK_OFFSET(0xD6F7AF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_MARKTAROTFIRSTANIMPLAYED_OFFSET UNITYSDK_OFFSET(0xD6F7CC0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct StoryLine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78730u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllChapters = 0x10u;
    static constexpr ::std::size_t kField_m_CurChapter = 0x18u;
    static constexpr ::std::size_t kField_m_CurNode = 0x20u;
    static constexpr ::std::size_t kField_m_MaxReachedNode_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxFinishedNode = 0x30u;
    static constexpr ::std::size_t kField_m_MaxReachedNodeIndex_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_MaxReachedChapterIndex_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MaxFinishedChapter = 0x3Cu;
    static constexpr ::std::size_t kField_m_ProcessingEventId_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6F4930u;
    static constexpr ::std::uintptr_t kRva_get_CurNode = 0xD6F4780u;
    static constexpr ::std::uintptr_t kRva_get_CurChapter = 0xD6F47C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxReachedChapterIndex = 0xD6F4830u;
    static constexpr ::std::uintptr_t kRva_set_MaxReachedChapterIndex = 0xD6F4840u;
    static constexpr ::std::uintptr_t kRva_get_MaxReachedNodeIndex = 0xD6F4850u;
    static constexpr ::std::uintptr_t kRva_set_MaxReachedNodeIndex = 0xD6F4860u;
    static constexpr ::std::uintptr_t kRva_get_MaxReachedNode = 0xD6F4870u;
    static constexpr ::std::uintptr_t kRva_set_MaxReachedNode = 0xD6F4880u;
    static constexpr ::std::uintptr_t kRva_get_ProcessingEventId = 0xD6F4890u;
    static constexpr ::std::uintptr_t kRva_set_ProcessingEventId = 0xD6F48A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxFinishedChapter = 0xD6F48B0u;
    static constexpr ::std::uintptr_t kRva_get_MaxFinishedNode = 0xD6F48F0u;
    static constexpr ::std::uintptr_t kRva_m_InitAllChapters = 0xD6F4AF0u;
    static constexpr ::std::uintptr_t kRva_TryGetChapterByIndex = 0xD6F4EE0u;
    static constexpr ::std::uintptr_t kRva_IsLastChapter = 0xD6F4FE0u;
    static constexpr ::std::uintptr_t kRva_IsChapterFinished = 0xD6F5080u;
    static constexpr ::std::uintptr_t kRva_TryGetNodeByChapterAndIndex = 0xD6F51A0u;
    static constexpr ::std::uintptr_t kRva_UpdateCurStoryLine = 0xD6F4D20u;
    static constexpr ::std::uintptr_t kRva_SetMaxReachedNode = 0xD6F4E70u;
    static constexpr ::std::uintptr_t kRva_UpdateMaxFinishedNodeByLastFinishedNode = 0xD6F5250u;
    static constexpr ::std::uintptr_t kRva_UpdateMaxReachedNodeByLastEnteredNode = 0xD6F52D0u;
    static constexpr ::std::uintptr_t kRva_GetStateStr = 0xD6F53C0u;
    static constexpr ::std::uintptr_t kRva_IsPrevBattleNodeCurNode = 0xD6F58E0u;
    static constexpr ::std::uintptr_t kRva_GetPrevOrCurBattleNode = 0xD6F5980u;
    static constexpr ::std::uintptr_t kRva_m_GetPrevOrCurNode = 0xD6F5AA0u;
    static constexpr ::std::uintptr_t kRva_GetSpecifiedNodeNextBattleNode = 0xD6F5BD0u;
    static constexpr ::std::uintptr_t kRva_GetNextOrCurBattleNode = 0xD6F5DA0u;
    static constexpr ::std::uintptr_t kRva_HaveNextNode = 0xD6F56C0u;
    static constexpr ::std::uintptr_t kRva_GetNextOrCurNode = 0xD6F57C0u;
    static constexpr ::std::uintptr_t kRva_GetNextChapter = 0xD6F5890u;
    static constexpr ::std::uintptr_t kRva_m_GetNextChapterByChapter = 0xD6F5F80u;
    static constexpr ::std::uintptr_t kRva_GetPrevChapter = 0xD6F6020u;
    static constexpr ::std::uintptr_t kRva_m_GetPrevChapterByChapter = 0xD6F6070u;
    static constexpr ::std::uintptr_t kRva_BuildAllChapterUiDatas = 0xD6F6110u;
    static constexpr ::std::uintptr_t kRva_BuildPreNodeUiDatas = 0xD6F62F0u;
    static constexpr ::std::uintptr_t kRva_BuildNextNodeUiDatas = 0xD6F6590u;
    static constexpr ::std::uintptr_t kRva_BuildNodeRewardUiData = 0xD6F67F0u;
    static constexpr ::std::uintptr_t kRva_HasAnyDropRateIncrease = 0xD6F6B40u;
    static constexpr ::std::uintptr_t kRva_UpdateProcessingEventId = 0xD6F71D0u;
    static constexpr ::std::uintptr_t kRva_ClearProcessingEventId = 0xD6F7220u;
    static constexpr ::std::uintptr_t kRva_GetLevelProgress = 0xD6F72A0u;
    static constexpr ::std::uintptr_t kRva_GetLevelProgressWhenChapterFinish = 0xD6F76B0u;
    static constexpr ::std::uintptr_t kRva_ShouldPlayTarotFirstAnim = 0xD6F7AF0u;
    static constexpr ::std::uintptr_t kRva_MarkTarotFirstAnimPlayed = 0xD6F7CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLine_TypeDefinitionIndex = 78730u;
#pragma pack(push, 1)
class StoryLine : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass31_0 = ::RPG::Client::ActivityIdleLive::StoryLine__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass33_0 = ::RPG::Client::ActivityIdleLive::StoryLine__u_u_c_u_DisplayClass33_0;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveChapter*>* m_AllChapters; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveChapter* m_CurChapter; // 0x18
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* m_CurNode; // 0x20
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* m_MaxReachedNode_k_u_BackingField; // 0x28
    ::System::UInt32 m_MaxFinishedNode; // 0x30
    ::System::UInt32 m_MaxReachedNodeIndex_k_u_BackingField; // 0x34
    ::System::UInt32 m_MaxReachedChapterIndex_k_u_BackingField; // 0x38
    ::System::UInt32 m_MaxFinishedChapter; // 0x3C
    ::System::UInt32 m_ProcessingEventId_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6F4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_CurNode = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurNode { static constexpr ::std::uintptr_t rva = 0xD6F4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurNode"; using Fn = Fn_get_CurNode; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* get_CurNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_CURNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_CURNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurChapter = ::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurChapter { static constexpr ::std::uintptr_t rva = 0xD6F47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurChapter"; using Fn = Fn_get_CurChapter; };
    ::RPG::Client::ActivityIdleLive::IdleLiveChapter* get_CurChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_CURCHAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_CURCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxReachedChapterIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxReachedChapterIndex { static constexpr ::std::uintptr_t rva = 0xD6F4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxReachedChapterIndex"; using Fn = Fn_get_MaxReachedChapterIndex; };
    ::System::UInt32 get_MaxReachedChapterIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXREACHEDCHAPTERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXREACHEDCHAPTERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxReachedChapterIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxReachedChapterIndex { static constexpr ::std::uintptr_t rva = 0xD6F4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxReachedChapterIndex"; using Fn = Fn_set_MaxReachedChapterIndex; };
    ::System::Void set_MaxReachedChapterIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_MAXREACHEDCHAPTERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_MAXREACHEDCHAPTERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxReachedNodeIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxReachedNodeIndex { static constexpr ::std::uintptr_t rva = 0xD6F4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxReachedNodeIndex"; using Fn = Fn_get_MaxReachedNodeIndex; };
    ::System::UInt32 get_MaxReachedNodeIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXREACHEDNODEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXREACHEDNODEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxReachedNodeIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxReachedNodeIndex { static constexpr ::std::uintptr_t rva = 0xD6F4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxReachedNodeIndex"; using Fn = Fn_set_MaxReachedNodeIndex; };
    ::System::Void set_MaxReachedNodeIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_MAXREACHEDNODEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_MAXREACHEDNODEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxReachedNode = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxReachedNode { static constexpr ::std::uintptr_t rva = 0xD6F4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxReachedNode"; using Fn = Fn_get_MaxReachedNode; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* get_MaxReachedNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXREACHEDNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXREACHEDNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxReachedNode = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_set_MaxReachedNode { static constexpr ::std::uintptr_t rva = 0xD6F4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxReachedNode"; using Fn = Fn_set_MaxReachedNode; };
    ::System::Void set_MaxReachedNode(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_MAXREACHEDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_MAXREACHEDNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProcessingEventId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProcessingEventId { static constexpr ::std::uintptr_t rva = 0xD6F4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProcessingEventId"; using Fn = Fn_get_ProcessingEventId; };
    ::System::UInt32 get_ProcessingEventId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_PROCESSINGEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_PROCESSINGEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProcessingEventId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ProcessingEventId { static constexpr ::std::uintptr_t rva = 0xD6F48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProcessingEventId"; using Fn = Fn_set_ProcessingEventId; };
    ::System::Void set_ProcessingEventId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_PROCESSINGEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SET_PROCESSINGEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxFinishedChapter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxFinishedChapter { static constexpr ::std::uintptr_t rva = 0xD6F48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxFinishedChapter"; using Fn = Fn_get_MaxFinishedChapter; };
    ::System::UInt32 get_MaxFinishedChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXFINISHEDCHAPTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXFINISHEDCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxFinishedNode = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxFinishedNode { static constexpr ::std::uintptr_t rva = 0xD6F48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxFinishedNode"; using Fn = Fn_get_MaxFinishedNode; };
    ::System::UInt32 get_MaxFinishedNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXFINISHEDNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GET_MAXFINISHEDNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllChapters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllChapters { static constexpr ::std::uintptr_t rva = 0xD6F4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllChapters"; using Fn = Fn_m_InitAllChapters; };
    ::System::Void m_InitAllChapters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_INITALLCHAPTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_INITALLCHAPTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetChapterByIndex = ::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetChapterByIndex { static constexpr ::std::uintptr_t rva = 0xD6F4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetChapterByIndex"; using Fn = Fn_TryGetChapterByIndex; };
    ::RPG::Client::ActivityIdleLive::IdleLiveChapter* TryGetChapterByIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_TRYGETCHAPTERBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_TRYGETCHAPTERBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLastChapter = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*);
    struct Hook_IsLastChapter { static constexpr ::std::uintptr_t rva = 0xD6F4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLastChapter"; using Fn = Fn_IsLastChapter; };
    ::System::Boolean IsLastChapter(::RPG::Client::ActivityIdleLive::IdleLiveChapter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_ISLASTCHAPTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_ISLASTCHAPTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChapterFinished = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChapterFinished { static constexpr ::std::uintptr_t rva = 0xD6F5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChapterFinished"; using Fn = Fn_IsChapterFinished; };
    ::System::Boolean IsChapterFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_ISCHAPTERFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_ISCHAPTERFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetNodeByChapterAndIndex = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetNodeByChapterAndIndex { static constexpr ::std::uintptr_t rva = 0xD6F51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNodeByChapterAndIndex"; using Fn = Fn_TryGetNodeByChapterAndIndex; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* TryGetNodeByChapterAndIndex(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_TRYGETNODEBYCHAPTERANDINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_TRYGETNODEBYCHAPTERANDINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateCurStoryLine = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateCurStoryLine { static constexpr ::std::uintptr_t rva = 0xD6F4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurStoryLine"; using Fn = Fn_UpdateCurStoryLine; };
    ::System::Void UpdateCurStoryLine(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATECURSTORYLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATECURSTORYLINE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMaxReachedNode = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMaxReachedNode { static constexpr ::std::uintptr_t rva = 0xD6F4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxReachedNode"; using Fn = Fn_SetMaxReachedNode; };
    ::System::Void SetMaxReachedNode(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SETMAXREACHEDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SETMAXREACHEDNODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateMaxFinishedNodeByLastFinishedNode = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_UpdateMaxFinishedNodeByLastFinishedNode { static constexpr ::std::uintptr_t rva = 0xD6F5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaxFinishedNodeByLastFinishedNode"; using Fn = Fn_UpdateMaxFinishedNodeByLastFinishedNode; };
    ::System::Void UpdateMaxFinishedNodeByLastFinishedNode(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATEMAXFINISHEDNODEBYLASTFINISHEDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATEMAXFINISHEDNODEBYLASTFINISHEDNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMaxReachedNodeByLastEnteredNode = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_UpdateMaxReachedNodeByLastEnteredNode { static constexpr ::std::uintptr_t rva = 0xD6F52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaxReachedNodeByLastEnteredNode"; using Fn = Fn_UpdateMaxReachedNodeByLastEnteredNode; };
    ::System::Void UpdateMaxReachedNodeByLastEnteredNode(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATEMAXREACHEDNODEBYLASTENTEREDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATEMAXREACHEDNODEBYLASTENTEREDNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStateStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStateStr { static constexpr ::std::uintptr_t rva = 0xD6F53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStateStr"; using Fn = Fn_GetStateStr; };
    ::System::String* GetStateStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETSTATESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETSTATESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPrevBattleNodeCurNode = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_IsPrevBattleNodeCurNode { static constexpr ::std::uintptr_t rva = 0xD6F58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrevBattleNodeCurNode"; using Fn = Fn_IsPrevBattleNodeCurNode; };
    ::System::Boolean IsPrevBattleNodeCurNode(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_ISPREVBATTLENODECURNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_ISPREVBATTLENODECURNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrevOrCurBattleNode = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_GetPrevOrCurBattleNode { static constexpr ::std::uintptr_t rva = 0xD6F5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrevOrCurBattleNode"; using Fn = Fn_GetPrevOrCurBattleNode; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* GetPrevOrCurBattleNode(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVORCURBATTLENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVORCURBATTLENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPrevOrCurNode = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_m_GetPrevOrCurNode { static constexpr ::std::uintptr_t rva = 0xD6F5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrevOrCurNode"; using Fn = Fn_m_GetPrevOrCurNode; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* m_GetPrevOrCurNode(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVORCURNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVORCURNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpecifiedNodeNextBattleNode = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_GetSpecifiedNodeNextBattleNode { static constexpr ::std::uintptr_t rva = 0xD6F5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecifiedNodeNextBattleNode"; using Fn = Fn_GetSpecifiedNodeNextBattleNode; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* GetSpecifiedNodeNextBattleNode(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETSPECIFIEDNODENEXTBATTLENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETSPECIFIEDNODENEXTBATTLENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextOrCurBattleNode = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextOrCurBattleNode { static constexpr ::std::uintptr_t rva = 0xD6F5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextOrCurBattleNode"; using Fn = Fn_GetNextOrCurBattleNode; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* GetNextOrCurBattleNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTORCURBATTLENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTORCURBATTLENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HaveNextNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveNextNode { static constexpr ::std::uintptr_t rva = 0xD6F56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveNextNode"; using Fn = Fn_HaveNextNode; };
    ::System::Boolean HaveNextNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_HAVENEXTNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_HAVENEXTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextOrCurNode = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextOrCurNode { static constexpr ::std::uintptr_t rva = 0xD6F57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextOrCurNode"; using Fn = Fn_GetNextOrCurNode; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* GetNextOrCurNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTORCURNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTORCURNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextChapter = ::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextChapter { static constexpr ::std::uintptr_t rva = 0xD6F5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextChapter"; using Fn = Fn_GetNextChapter; };
    ::RPG::Client::ActivityIdleLive::IdleLiveChapter* GetNextChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTCHAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNextChapterByChapter = ::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*);
    struct Hook_m_GetNextChapterByChapter { static constexpr ::std::uintptr_t rva = 0xD6F5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextChapterByChapter"; using Fn = Fn_m_GetNextChapterByChapter; };
    ::RPG::Client::ActivityIdleLive::IdleLiveChapter* m_GetNextChapterByChapter(::RPG::Client::ActivityIdleLive::IdleLiveChapter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTCHAPTERBYCHAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETNEXTCHAPTERBYCHAPTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrevChapter = ::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPrevChapter { static constexpr ::std::uintptr_t rva = 0xD6F6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrevChapter"; using Fn = Fn_GetPrevChapter; };
    ::RPG::Client::ActivityIdleLive::IdleLiveChapter* GetPrevChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVCHAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPrevChapterByChapter = ::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*);
    struct Hook_m_GetPrevChapterByChapter { static constexpr ::std::uintptr_t rva = 0xD6F6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrevChapterByChapter"; using Fn = Fn_m_GetPrevChapterByChapter; };
    ::RPG::Client::ActivityIdleLive::IdleLiveChapter* m_GetPrevChapterByChapter(::RPG::Client::ActivityIdleLive::IdleLiveChapter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVCHAPTERBYCHAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETPREVCHAPTERBYCHAPTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildAllChapterUiDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterUiData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BuildAllChapterUiDatas { static constexpr ::std::uintptr_t rva = 0xD6F6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildAllChapterUiDatas"; using Fn = Fn_BuildAllChapterUiDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterUiData*>* BuildAllChapterUiDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDALLCHAPTERUIDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterUiData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDALLCHAPTERUIDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildPreNodeUiDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::NodeUIData*>* (*)(void*, ::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*);
    struct Hook_BuildPreNodeUiDatas { static constexpr ::std::uintptr_t rva = 0xD6F62F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildPreNodeUiDatas"; using Fn = Fn_BuildPreNodeUiDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::NodeUIData*>* BuildPreNodeUiDatas(::System::UInt32 a1, ::RPG::Client::ActivityIdleLive::IdleLiveChapter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDPRENODEUIDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::NodeUIData*>* (*)(void*, ::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDPRENODEUIDATAS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuildNextNodeUiDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::NodeUIData*>* (*)(void*, ::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*);
    struct Hook_BuildNextNodeUiDatas { static constexpr ::std::uintptr_t rva = 0xD6F6590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNextNodeUiDatas"; using Fn = Fn_BuildNextNodeUiDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::NodeUIData*>* BuildNextNodeUiDatas(::System::UInt32 a1, ::RPG::Client::ActivityIdleLive::IdleLiveChapter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDNEXTNODEUIDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::NodeUIData*>* (*)(void*, ::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDNEXTNODEUIDATAS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuildNodeRewardUiData = ::Il2CppList<::RPG::Client::ActivityIdleLive::NodeRewardUiData*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_BuildNodeRewardUiData { static constexpr ::std::uintptr_t rva = 0xD6F67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNodeRewardUiData"; using Fn = Fn_BuildNodeRewardUiData; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::NodeRewardUiData*>* BuildNodeRewardUiData(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDNODEREWARDUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::NodeRewardUiData*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_BUILDNODEREWARDUIDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAnyDropRateIncrease = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_HasAnyDropRateIncrease { static constexpr ::std::uintptr_t rva = 0xD6F6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyDropRateIncrease"; using Fn = Fn_HasAnyDropRateIncrease; };
    ::System::Boolean HasAnyDropRateIncrease(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_HASANYDROPRATEINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_HASANYDROPRATEINCREASE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateProcessingEventId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateProcessingEventId { static constexpr ::std::uintptr_t rva = 0xD6F71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProcessingEventId"; using Fn = Fn_UpdateProcessingEventId; };
    ::System::Void UpdateProcessingEventId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATEPROCESSINGEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_UPDATEPROCESSINGEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearProcessingEventId = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearProcessingEventId { static constexpr ::std::uintptr_t rva = 0xD6F7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearProcessingEventId"; using Fn = Fn_ClearProcessingEventId; };
    ::System::Void ClearProcessingEventId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_CLEARPROCESSINGEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_CLEARPROCESSINGEVENTID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelProgress { static constexpr ::std::uintptr_t rva = 0xD6F72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelProgress"; using Fn = Fn_GetLevelProgress; };
    ::System::Single GetLevelProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETLEVELPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETLEVELPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelProgressWhenChapterFinish = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelProgressWhenChapterFinish { static constexpr ::std::uintptr_t rva = 0xD6F76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelProgressWhenChapterFinish"; using Fn = Fn_GetLevelProgressWhenChapterFinish; };
    ::System::Single GetLevelProgressWhenChapterFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETLEVELPROGRESSWHENCHAPTERFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_GETLEVELPROGRESSWHENCHAPTERFINISH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldPlayTarotFirstAnim = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShouldPlayTarotFirstAnim { static constexpr ::std::uintptr_t rva = 0xD6F7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldPlayTarotFirstAnim"; using Fn = Fn_ShouldPlayTarotFirstAnim; };
    ::System::Boolean ShouldPlayTarotFirstAnim(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SHOULDPLAYTAROTFIRSTANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_SHOULDPLAYTAROTFIRSTANIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkTarotFirstAnimPlayed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkTarotFirstAnimPlayed { static constexpr ::std::uintptr_t rva = 0xD6F7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkTarotFirstAnimPlayed"; using Fn = Fn_MarkTarotFirstAnimPlayed; };
    ::System::Void MarkTarotFirstAnimPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_MARKTAROTFIRSTANIMPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STORYLINE_MARKTAROTFIRSTANIMPLAYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLine) == 0x48, "StoryLine size mismatch");
static_assert(offsetof(StoryLine, m_AllChapters) == 0x10, "StoryLine.m_AllChapters offset mismatch");
static_assert(offsetof(StoryLine, m_CurChapter) == 0x18, "StoryLine.m_CurChapter offset mismatch");
static_assert(offsetof(StoryLine, m_CurNode) == 0x20, "StoryLine.m_CurNode offset mismatch");
static_assert(offsetof(StoryLine, m_MaxReachedNode_k_u_BackingField) == 0x28, "StoryLine.m_MaxReachedNode_k_u_BackingField offset mismatch");
static_assert(offsetof(StoryLine, m_MaxFinishedNode) == 0x30, "StoryLine.m_MaxFinishedNode offset mismatch");
static_assert(offsetof(StoryLine, m_MaxReachedNodeIndex_k_u_BackingField) == 0x34, "StoryLine.m_MaxReachedNodeIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(StoryLine, m_MaxReachedChapterIndex_k_u_BackingField) == 0x38, "StoryLine.m_MaxReachedChapterIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(StoryLine, m_MaxFinishedChapter) == 0x3C, "StoryLine.m_MaxFinishedChapter offset mismatch");
static_assert(offsetof(StoryLine, m_ProcessingEventId_k_u_BackingField) == 0x40, "StoryLine.m_ProcessingEventId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
