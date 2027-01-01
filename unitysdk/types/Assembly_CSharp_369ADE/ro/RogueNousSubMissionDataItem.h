#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3CCA20)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_REPLAY_OFFSET UNITYSDK_OFFSET(0xF3CD160)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xF3CC2A0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_REFRESHUNLOCKWITHALLNEXTTOCHILD_OFFSET UNITYSDK_OFFSET(0xF3CCBF0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SETPREVSUBSTORY_OFFSET UNITYSDK_OFFSET(0xF3CCA60)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_ADDNEXTSUBSTORY_OFFSET UNITYSDK_OFFSET(0xF3CCAB0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GETTRIGGERCONDITIONTEXT_OFFSET UNITYSDK_OFFSET(0xF3CD410)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GETAREAREQUIREMENTTEXT_OFFSET UNITYSDK_OFFSET(0xF3CD8D0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_UPDATEREDDOTSTATE_OFFSET UNITYSDK_OFFSET(0xF3CD9C0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_REFRESHUNLOCKWITHALLNEXTTOROOT_OFFSET UNITYSDK_OFFSET(0xF3CD350)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_SUBSTORYID_OFFSET UNITYSDK_OFFSET(0xF3CDAA0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_MINNOUSVALUE_OFFSET UNITYSDK_OFFSET(0xF3CD830)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_MAXNOUSVALUE_OFFSET UNITYSDK_OFFSET(0xF3CD880)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_NEXTLAYERIDARRAY_OFFSET UNITYSDK_OFFSET(0xF3CC9C0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_PRELAYERID_OFFSET UNITYSDK_OFFSET(0xF3CDAB0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_LAYER_OFFSET UNITYSDK_OFFSET(0xF3CDB00)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF3CDB50)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0xF3CDC20)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_LEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xF3CD2E0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3CDC70)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3CDC80)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_QUESTSTATUS_OFFSET UNITYSDK_OFFSET(0xF3CDC90)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xF3CDDA0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISUNLOCKEDWITHALLNEXT_OFFSET UNITYSDK_OFFSET(0xF3CDE70)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SET_ISUNLOCKEDWITHALLNEXT_OFFSET UNITYSDK_OFFSET(0xF3CDE80)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISFIRSTLAYER_OFFSET UNITYSDK_OFFSET(0xF3CCBA0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISLASTLAYER_OFFSET UNITYSDK_OFFSET(0xF3CDE90)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_PREVSUBSTORY_OFFSET UNITYSDK_OFFSET(0xF3CDEF0)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_NEXTSUBSTORIES_OFFSET UNITYSDK_OFFSET(0xF3CDF30)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF3CDF70)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF3CDF80)
#define RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_MINDIFFICULTYREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xF3CDF90)

namespace RPG::Client {
namespace offsets {
struct RogueNousSubMissionDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70625u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrevSubStory = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_NextSubStories = 0x20u;
    static constexpr ::std::size_t kField_m_IsNew_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsUnlockedWithAllNext_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_SubStoryID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3CCA20u;
    static constexpr ::std::uintptr_t kRva_Replay = 0xF3CD160u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3CC2A0u;
    static constexpr ::std::uintptr_t kRva_RefreshUnlockWithAllNextToChild = 0xF3CCBF0u;
    static constexpr ::std::uintptr_t kRva_SetPrevSubStory = 0xF3CCA60u;
    static constexpr ::std::uintptr_t kRva_AddNextSubStory = 0xF3CCAB0u;
    static constexpr ::std::uintptr_t kRva_GetTriggerConditionText = 0xF3CD410u;
    static constexpr ::std::uintptr_t kRva_GetAreaRequirementText = 0xF3CD8D0u;
    static constexpr ::std::uintptr_t kRva_UpdateRedDotState = 0xF3CD9C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUnlockWithAllNextToRoot = 0xF3CD350u;
    static constexpr ::std::uintptr_t kRva_get_SubStoryID = 0xF3CDAA0u;
    static constexpr ::std::uintptr_t kRva_get_MinNousValue = 0xF3CD830u;
    static constexpr ::std::uintptr_t kRva_get_MaxNousValue = 0xF3CD880u;
    static constexpr ::std::uintptr_t kRva_get_NextLayerIDArray = 0xF3CC9C0u;
    static constexpr ::std::uintptr_t kRva_get_PreLayerID = 0xF3CDAB0u;
    static constexpr ::std::uintptr_t kRva_get_Layer = 0xF3CDB00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF3CDB50u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0xF3CDC20u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphPath = 0xF3CD2E0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF3CDC70u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF3CDC80u;
    static constexpr ::std::uintptr_t kRva_get_QuestStatus = 0xF3CDC90u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xF3CDDA0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlockedWithAllNext = 0xF3CDE70u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlockedWithAllNext = 0xF3CDE80u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstLayer = 0xF3CCBA0u;
    static constexpr ::std::uintptr_t kRva_get_IsLastLayer = 0xF3CDE90u;
    static constexpr ::std::uintptr_t kRva_get_PrevSubStory = 0xF3CDEF0u;
    static constexpr ::std::uintptr_t kRva_get_NextSubStories = 0xF3CDF30u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xF3CDF70u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xF3CDF80u;
    static constexpr ::std::uintptr_t kRva_get_MinDifficultyRequirement = 0xF3CDF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousSubMissionDataItem_TypeDefinitionIndex = 70625u;
#pragma pack(push, 1)
class RogueNousSubMissionDataItem : public ::Il2CppObject {
public:
    ::RPG::Client::RogueNousSubMissionDataItem* m_PrevSubStory; // 0x10
    ::RPG::GameCore::RogueNousSubStoryRow* m_Row; // 0x18
    ::Il2CppList<::RPG::Client::RogueNousSubMissionDataItem*>* m_NextSubStories; // 0x20
    ::System::Boolean m_IsNew_k_u_BackingField; // 0x28
    ::System::Boolean m_IsUnlockedWithAllNext_k_u_BackingField; // 0x29
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::UInt32 m_SubStoryID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3CCA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Replay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Replay { static constexpr ::std::uintptr_t rva = 0xF3CD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replay"; using Fn = Fn_Replay; };
    ::System::Void Replay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_REPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_REPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3CC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshUnlockWithAllNextToChild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshUnlockWithAllNextToChild { static constexpr ::std::uintptr_t rva = 0xF3CCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshUnlockWithAllNextToChild"; using Fn = Fn_RefreshUnlockWithAllNextToChild; };
    ::System::Void RefreshUnlockWithAllNextToChild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_REFRESHUNLOCKWITHALLNEXTTOCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_REFRESHUNLOCKWITHALLNEXTTOCHILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPrevSubStory = ::System::Void (*)(void*, ::RPG::Client::RogueNousSubMissionDataItem*, const ::MethodInfo*);
    struct Hook_SetPrevSubStory { static constexpr ::std::uintptr_t rva = 0xF3CCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrevSubStory"; using Fn = Fn_SetPrevSubStory; };
    ::System::Void SetPrevSubStory(::RPG::Client::RogueNousSubMissionDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SETPREVSUBSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueNousSubMissionDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SETPREVSUBSTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNextSubStory = ::System::Void (*)(void*, ::RPG::Client::RogueNousSubMissionDataItem*, const ::MethodInfo*);
    struct Hook_AddNextSubStory { static constexpr ::std::uintptr_t rva = 0xF3CCAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNextSubStory"; using Fn = Fn_AddNextSubStory; };
    ::System::Void AddNextSubStory(::RPG::Client::RogueNousSubMissionDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_ADDNEXTSUBSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueNousSubMissionDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_ADDNEXTSUBSTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTriggerConditionText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTriggerConditionText { static constexpr ::std::uintptr_t rva = 0xF3CD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriggerConditionText"; using Fn = Fn_GetTriggerConditionText; };
    ::System::String* GetTriggerConditionText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GETTRIGGERCONDITIONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GETTRIGGERCONDITIONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAreaRequirementText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAreaRequirementText { static constexpr ::std::uintptr_t rva = 0xF3CD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaRequirementText"; using Fn = Fn_GetAreaRequirementText; };
    ::System::String* GetAreaRequirementText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GETAREAREQUIREMENTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GETAREAREQUIREMENTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRedDotState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRedDotState { static constexpr ::std::uintptr_t rva = 0xF3CD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRedDotState"; using Fn = Fn_UpdateRedDotState; };
    ::System::Void UpdateRedDotState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_UPDATEREDDOTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_UPDATEREDDOTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshUnlockWithAllNextToRoot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshUnlockWithAllNextToRoot { static constexpr ::std::uintptr_t rva = 0xF3CD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUnlockWithAllNextToRoot"; using Fn = Fn_m_RefreshUnlockWithAllNextToRoot; };
    ::System::Void m_RefreshUnlockWithAllNextToRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_REFRESHUNLOCKWITHALLNEXTTOROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_REFRESHUNLOCKWITHALLNEXTTOROOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubStoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubStoryID { static constexpr ::std::uintptr_t rva = 0xF3CDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubStoryID"; using Fn = Fn_get_SubStoryID; };
    ::System::UInt32 get_SubStoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_SUBSTORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_SUBSTORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinNousValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinNousValue { static constexpr ::std::uintptr_t rva = 0xF3CD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinNousValue"; using Fn = Fn_get_MinNousValue; };
    ::System::Int32 get_MinNousValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_MINNOUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_MINNOUSVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxNousValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxNousValue { static constexpr ::std::uintptr_t rva = 0xF3CD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxNousValue"; using Fn = Fn_get_MaxNousValue; };
    ::System::Int32 get_MaxNousValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_MAXNOUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_MAXNOUSVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextLayerIDArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextLayerIDArray { static constexpr ::std::uintptr_t rva = 0xF3CC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextLayerIDArray"; using Fn = Fn_get_NextLayerIDArray; };
    ::Il2CppArray<::System::UInt32>* get_NextLayerIDArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_NEXTLAYERIDARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_NEXTLAYERIDARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreLayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreLayerID { static constexpr ::std::uintptr_t rva = 0xF3CDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreLayerID"; using Fn = Fn_get_PreLayerID; };
    ::System::UInt32 get_PreLayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_PRELAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_PRELAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Layer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layer { static constexpr ::std::uintptr_t rva = 0xF3CDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Layer"; using Fn = Fn_get_Layer; };
    ::System::UInt32 get_Layer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_LAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_LAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF3CDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0xF3CDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphPath { static constexpr ::std::uintptr_t rva = 0xF3CD2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphPath"; using Fn = Fn_get_LevelGraphPath; };
    ::System::String* get_LevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_LEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_LEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF3CDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF3CDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestStatus = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestStatus { static constexpr ::std::uintptr_t rva = 0xF3CDC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestStatus"; using Fn = Fn_get_QuestStatus; };
    ::AKFLCCJFKNF get_QuestStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_QUESTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_QUESTSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xF3CDDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlockedWithAllNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlockedWithAllNext { static constexpr ::std::uintptr_t rva = 0xF3CDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlockedWithAllNext"; using Fn = Fn_get_IsUnlockedWithAllNext; };
    ::System::Boolean get_IsUnlockedWithAllNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISUNLOCKEDWITHALLNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISUNLOCKEDWITHALLNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlockedWithAllNext = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlockedWithAllNext { static constexpr ::std::uintptr_t rva = 0xF3CDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlockedWithAllNext"; using Fn = Fn_set_IsUnlockedWithAllNext; };
    ::System::Void set_IsUnlockedWithAllNext(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SET_ISUNLOCKEDWITHALLNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SET_ISUNLOCKEDWITHALLNEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstLayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstLayer { static constexpr ::std::uintptr_t rva = 0xF3CCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstLayer"; using Fn = Fn_get_IsFirstLayer; };
    ::System::Boolean get_IsFirstLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISFIRSTLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISFIRSTLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLastLayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastLayer { static constexpr ::std::uintptr_t rva = 0xF3CDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLastLayer"; using Fn = Fn_get_IsLastLayer; };
    ::System::Boolean get_IsLastLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISLASTLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISLASTLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrevSubStory = ::RPG::Client::RogueNousSubMissionDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevSubStory { static constexpr ::std::uintptr_t rva = 0xF3CDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevSubStory"; using Fn = Fn_get_PrevSubStory; };
    ::RPG::Client::RogueNousSubMissionDataItem* get_PrevSubStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_PREVSUBSTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousSubMissionDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_PREVSUBSTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextSubStories = ::Il2CppList<::RPG::Client::RogueNousSubMissionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextSubStories { static constexpr ::std::uintptr_t rva = 0xF3CDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextSubStories"; using Fn = Fn_get_NextSubStories; };
    ::Il2CppList<::RPG::Client::RogueNousSubMissionDataItem*>* get_NextSubStories(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_NEXTSUBSTORIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueNousSubMissionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_NEXTSUBSTORIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xF3CDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xF3CDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinDifficultyRequirement = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinDifficultyRequirement { static constexpr ::std::uintptr_t rva = 0xF3CDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinDifficultyRequirement"; using Fn = Fn_get_MinDifficultyRequirement; };
    ::System::UInt32 get_MinDifficultyRequirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_MINDIFFICULTYREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSUBMISSIONDATAITEM_GET_MINDIFFICULTYREQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousSubMissionDataItem) == 0x30, "RogueNousSubMissionDataItem size mismatch");
static_assert(offsetof(RogueNousSubMissionDataItem, m_PrevSubStory) == 0x10, "RogueNousSubMissionDataItem.m_PrevSubStory offset mismatch");
static_assert(offsetof(RogueNousSubMissionDataItem, m_Row) == 0x18, "RogueNousSubMissionDataItem.m_Row offset mismatch");
static_assert(offsetof(RogueNousSubMissionDataItem, m_NextSubStories) == 0x20, "RogueNousSubMissionDataItem.m_NextSubStories offset mismatch");
static_assert(offsetof(RogueNousSubMissionDataItem, m_IsNew_k_u_BackingField) == 0x28, "RogueNousSubMissionDataItem.m_IsNew_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousSubMissionDataItem, m_IsUnlockedWithAllNext_k_u_BackingField) == 0x29, "RogueNousSubMissionDataItem.m_IsUnlockedWithAllNext_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousSubMissionDataItem, m_IsUnlocked_k_u_BackingField) == 0x2A, "RogueNousSubMissionDataItem.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousSubMissionDataItem, m_SubStoryID_k_u_BackingField) == 0x2C, "RogueNousSubMissionDataItem.m_SubStoryID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
