#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fi/FILMJJMEBJA.h"

#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3C89B0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_REPLAY_OFFSET UNITYSDK_OFFSET(0xF3C89F0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xF3C8C50)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SETPREVANDNEXTLAYERID_OFFSET UNITYSDK_OFFSET(0xF3C8CA0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GETUNLOCKCONDITIONTEXTID_OFFSET UNITYSDK_OFFSET(0xF3C90F0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GETTRIGGERCONDITIONTEXT_OFFSET UNITYSDK_OFFSET(0xF3C91B0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_UPDATEREDDOTSTATE_OFFSET UNITYSDK_OFFSET(0xF3C9430)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GETAREAREQUIREMENTTEXT_OFFSET UNITYSDK_OFFSET(0xF3C9560)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_MAINSTORYID_OFFSET UNITYSDK_OFFSET(0xF3C9650)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_LAYER_OFFSET UNITYSDK_OFFSET(0xF3C90A0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF3C9660)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0xF3C96E0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_LEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xF3C8BA0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_STORYGROUP_OFFSET UNITYSDK_OFFSET(0xF3C9050)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_ISMET_OFFSET UNITYSDK_OFFSET(0xF3C8B50)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3C9730)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_QUESTSTATUS_OFFSET UNITYSDK_OFFSET(0xF3C97C0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xF3C98D0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_PREVMAINSTORYID_OFFSET UNITYSDK_OFFSET(0xF3C9A10)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SET_PREVMAINSTORYID_OFFSET UNITYSDK_OFFSET(0xF3C9A20)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_NEXTMAINSTORYID_OFFSET UNITYSDK_OFFSET(0xF3C9A30)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SET_NEXTMAINSTORYID_OFFSET UNITYSDK_OFFSET(0xF3C9A40)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_HASPREVLAYER_OFFSET UNITYSDK_OFFSET(0xF3C9A50)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_HASNEXTLAYER_OFFSET UNITYSDK_OFFSET(0xF3C9AA0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF3C9AF0)
#define RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF3C9B00)

namespace RPG::Client {
namespace offsets {
struct RogueNousMainMissionDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70624u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_Status = 0x18u;
    static constexpr ::std::size_t kField_m_NextMainStoryID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsNew_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MainStoryID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_PrevMainStoryID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3C89B0u;
    static constexpr ::std::uintptr_t kRva_Replay = 0xF3C89F0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3C8C50u;
    static constexpr ::std::uintptr_t kRva_SetPrevAndNextLayerID = 0xF3C8CA0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockConditionTextID = 0xF3C90F0u;
    static constexpr ::std::uintptr_t kRva_GetTriggerConditionText = 0xF3C91B0u;
    static constexpr ::std::uintptr_t kRva_UpdateRedDotState = 0xF3C9430u;
    static constexpr ::std::uintptr_t kRva_GetAreaRequirementText = 0xF3C9560u;
    static constexpr ::std::uintptr_t kRva_get_MainStoryID = 0xF3C9650u;
    static constexpr ::std::uintptr_t kRva_get_Layer = 0xF3C90A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF3C9660u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0xF3C96E0u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphPath = 0xF3C8BA0u;
    static constexpr ::std::uintptr_t kRva_get_StoryGroup = 0xF3C9050u;
    static constexpr ::std::uintptr_t kRva_get_IsMet = 0xF3C8B50u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF3C9730u;
    static constexpr ::std::uintptr_t kRva_get_QuestStatus = 0xF3C97C0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xF3C98D0u;
    static constexpr ::std::uintptr_t kRva_get_PrevMainStoryID = 0xF3C9A10u;
    static constexpr ::std::uintptr_t kRva_set_PrevMainStoryID = 0xF3C9A20u;
    static constexpr ::std::uintptr_t kRva_get_NextMainStoryID = 0xF3C9A30u;
    static constexpr ::std::uintptr_t kRva_set_NextMainStoryID = 0xF3C9A40u;
    static constexpr ::std::uintptr_t kRva_get_HasPrevLayer = 0xF3C9A50u;
    static constexpr ::std::uintptr_t kRva_get_HasNextLayer = 0xF3C9AA0u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xF3C9AF0u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xF3C9B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousMainMissionDataItem_TypeDefinitionIndex = 70624u;
#pragma pack(push, 1)
class RogueNousMainMissionDataItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueNousMainStoryRow* m_Row; // 0x10
    ::FILMJJMEBJA m_Status; // 0x18
    ::System::UInt32 m_NextMainStoryID_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsNew_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_MainStoryID_k_u_BackingField; // 0x24
    ::System::UInt32 m_PrevMainStoryID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3C89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Replay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Replay { static constexpr ::std::uintptr_t rva = 0xF3C89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replay"; using Fn = Fn_Replay; };
    ::System::Void Replay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_REPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_REPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::FILMJJMEBJA, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3C8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::FILMJJMEBJA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FILMJJMEBJA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPrevAndNextLayerID = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>*, const ::MethodInfo*);
    struct Hook_SetPrevAndNextLayerID { static constexpr ::std::uintptr_t rva = 0xF3C8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrevAndNextLayerID"; using Fn = Fn_SetPrevAndNextLayerID; };
    ::System::Void SetPrevAndNextLayerID(::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SETPREVANDNEXTLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SETPREVANDNEXTLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockConditionTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockConditionTextID { static constexpr ::std::uintptr_t rva = 0xF3C90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockConditionTextID"; using Fn = Fn_GetUnlockConditionTextID; };
    ::RPG::Client::TextID GetUnlockConditionTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GETUNLOCKCONDITIONTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GETUNLOCKCONDITIONTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTriggerConditionText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTriggerConditionText { static constexpr ::std::uintptr_t rva = 0xF3C91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriggerConditionText"; using Fn = Fn_GetTriggerConditionText; };
    ::System::String* GetTriggerConditionText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GETTRIGGERCONDITIONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GETTRIGGERCONDITIONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRedDotState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRedDotState { static constexpr ::std::uintptr_t rva = 0xF3C9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRedDotState"; using Fn = Fn_UpdateRedDotState; };
    ::System::Void UpdateRedDotState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_UPDATEREDDOTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_UPDATEREDDOTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAreaRequirementText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAreaRequirementText { static constexpr ::std::uintptr_t rva = 0xF3C9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaRequirementText"; using Fn = Fn_GetAreaRequirementText; };
    ::System::String* GetAreaRequirementText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GETAREAREQUIREMENTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GETAREAREQUIREMENTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainStoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainStoryID { static constexpr ::std::uintptr_t rva = 0xF3C9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainStoryID"; using Fn = Fn_get_MainStoryID; };
    ::System::UInt32 get_MainStoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_MAINSTORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_MAINSTORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Layer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layer { static constexpr ::std::uintptr_t rva = 0xF3C90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Layer"; using Fn = Fn_get_Layer; };
    ::System::UInt32 get_Layer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_LAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_LAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF3C9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0xF3C96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphPath { static constexpr ::std::uintptr_t rva = 0xF3C8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphPath"; using Fn = Fn_get_LevelGraphPath; };
    ::System::String* get_LevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_LEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_LEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryGroup = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryGroup { static constexpr ::std::uintptr_t rva = 0xF3C9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryGroup"; using Fn = Fn_get_StoryGroup; };
    ::System::UInt32 get_StoryGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_STORYGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_STORYGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMet { static constexpr ::std::uintptr_t rva = 0xF3C8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMet"; using Fn = Fn_get_IsMet; };
    ::System::Boolean get_IsMet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_ISMET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_ISMET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF3C9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestStatus = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestStatus { static constexpr ::std::uintptr_t rva = 0xF3C97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestStatus"; using Fn = Fn_get_QuestStatus; };
    ::AKFLCCJFKNF get_QuestStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_QUESTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_QUESTSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xF3C98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrevMainStoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevMainStoryID { static constexpr ::std::uintptr_t rva = 0xF3C9A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevMainStoryID"; using Fn = Fn_get_PrevMainStoryID; };
    ::System::UInt32 get_PrevMainStoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_PREVMAINSTORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_PREVMAINSTORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevMainStoryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PrevMainStoryID { static constexpr ::std::uintptr_t rva = 0xF3C9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevMainStoryID"; using Fn = Fn_set_PrevMainStoryID; };
    ::System::Void set_PrevMainStoryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SET_PREVMAINSTORYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SET_PREVMAINSTORYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextMainStoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextMainStoryID { static constexpr ::std::uintptr_t rva = 0xF3C9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextMainStoryID"; using Fn = Fn_get_NextMainStoryID; };
    ::System::UInt32 get_NextMainStoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_NEXTMAINSTORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_NEXTMAINSTORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextMainStoryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NextMainStoryID { static constexpr ::std::uintptr_t rva = 0xF3C9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextMainStoryID"; using Fn = Fn_set_NextMainStoryID; };
    ::System::Void set_NextMainStoryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SET_NEXTMAINSTORYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SET_NEXTMAINSTORYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasPrevLayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPrevLayer { static constexpr ::std::uintptr_t rva = 0xF3C9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPrevLayer"; using Fn = Fn_get_HasPrevLayer; };
    ::System::Boolean get_HasPrevLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_HASPREVLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_HASPREVLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNextLayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNextLayer { static constexpr ::std::uintptr_t rva = 0xF3C9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNextLayer"; using Fn = Fn_get_HasNextLayer; };
    ::System::Boolean get_HasNextLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_HASNEXTLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_HASNEXTLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xF3C9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xF3C9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSMAINMISSIONDATAITEM_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousMainMissionDataItem) == 0x30, "RogueNousMainMissionDataItem size mismatch");
static_assert(offsetof(RogueNousMainMissionDataItem, m_Row) == 0x10, "RogueNousMainMissionDataItem.m_Row offset mismatch");
static_assert(offsetof(RogueNousMainMissionDataItem, m_Status) == 0x18, "RogueNousMainMissionDataItem.m_Status offset mismatch");
static_assert(offsetof(RogueNousMainMissionDataItem, m_NextMainStoryID_k_u_BackingField) == 0x1C, "RogueNousMainMissionDataItem.m_NextMainStoryID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousMainMissionDataItem, m_IsNew_k_u_BackingField) == 0x20, "RogueNousMainMissionDataItem.m_IsNew_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousMainMissionDataItem, m_MainStoryID_k_u_BackingField) == 0x24, "RogueNousMainMissionDataItem.m_MainStoryID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousMainMissionDataItem, m_PrevMainStoryID_k_u_BackingField) == 0x28, "RogueNousMainMissionDataItem.m_PrevMainStoryID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
