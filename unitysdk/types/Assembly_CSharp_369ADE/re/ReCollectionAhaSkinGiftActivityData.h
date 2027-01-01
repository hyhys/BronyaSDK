#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2726B0)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2726C0)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF272820)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xF272930)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_ISGOT_OFFSET UNITYSDK_OFFSET(0xF272880)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETREWARDSTATUS_OFFSET UNITYSDK_OFFSET(0xF272970)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETPREVIEWREWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xF272B40)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_SENDGETREWARD_OFFSET UNITYSDK_OFFSET(0xF272DC0)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETSKINID_OFFSET UNITYSDK_OFFSET(0xF272F10)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETSKINNAME_OFFSET UNITYSDK_OFFSET(0xF2731B0)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETSKINSLOTNAME_OFFSET UNITYSDK_OFFSET(0xF273320)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_LOGINDATA_OFFSET UNITYSDK_OFFSET(0xF272770)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_COLLECTIONITEMDATA_OFFSET UNITYSDK_OFFSET(0xF273400)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_REWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xF272D40)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_REWARDQUESTDATA_OFFSET UNITYSDK_OFFSET(0xF2729D0)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xF272CB0)
#define RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_QUESTMODULE_OFFSET UNITYSDK_OFFSET(0xF273550)

namespace RPG::Client {
namespace offsets {
struct ReCollectionAhaSkinGiftActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64236u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2726B0u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF2726C0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xF272820u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xF272930u;
    static constexpr int kSlot_get_IsDisplay = 20;
    static constexpr ::std::uintptr_t kRva_IsGot = 0xF272880u;
    static constexpr ::std::uintptr_t kRva_GetRewardStatus = 0xF272970u;
    static constexpr ::std::uintptr_t kRva_GetPreviewRewardItemList = 0xF272B40u;
    static constexpr ::std::uintptr_t kRva_SendGetReward = 0xF272DC0u;
    static constexpr ::std::uintptr_t kRva_GetSkinID = 0xF272F10u;
    static constexpr ::std::uintptr_t kRva_GetSkinName = 0xF2731B0u;
    static constexpr ::std::uintptr_t kRva_GetSkinSlotName = 0xF273320u;
    static constexpr ::std::uintptr_t kRva_get_LoginData = 0xF272770u;
    static constexpr ::std::uintptr_t kRva_get_u_CollectionItemData = 0xF273400u;
    static constexpr ::std::uintptr_t kRva_get_u_RewardQuestID = 0xF272D40u;
    static constexpr ::std::uintptr_t kRva_get_u_RewardQuestData = 0xF2729D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xF272CB0u;
    static constexpr ::std::uintptr_t kRva_get_u_QuestModule = 0xF273550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReCollectionAhaSkinGiftActivityData_TypeDefinitionIndex = 64236u;
#pragma pack(push, 1)
class ReCollectionAhaSkinGiftActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2726B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2726C0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xF272820u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xF272930u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IsGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGot { static constexpr ::std::uintptr_t rva = 0xF272880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGot"; using Fn = Fn_IsGot; };
    ::System::Boolean IsGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_ISGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_ISGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardStatus = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardStatus { static constexpr ::std::uintptr_t rva = 0xF272970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardStatus"; using Fn = Fn_GetRewardStatus; };
    ::AKFLCCJFKNF GetRewardStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETREWARDSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETREWARDSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreviewRewardItemList = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreviewRewardItemList { static constexpr ::std::uintptr_t rva = 0xF272B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviewRewardItemList"; using Fn = Fn_GetPreviewRewardItemList; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetPreviewRewardItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETPREVIEWREWARDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETPREVIEWREWARDITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendGetReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetReward { static constexpr ::std::uintptr_t rva = 0xF272DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetReward"; using Fn = Fn_SendGetReward; };
    ::System::Void SendGetReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_SENDGETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_SENDGETREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkinID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkinID { static constexpr ::std::uintptr_t rva = 0xF272F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkinID"; using Fn = Fn_GetSkinID; };
    ::System::UInt32 GetSkinID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETSKINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETSKINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkinName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkinName { static constexpr ::std::uintptr_t rva = 0xF2731B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkinName"; using Fn = Fn_GetSkinName; };
    ::RPG::Client::TextID GetSkinName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETSKINNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETSKINNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkinSlotName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkinSlotName { static constexpr ::std::uintptr_t rva = 0xF273320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkinSlotName"; using Fn = Fn_GetSkinSlotName; };
    ::RPG::Client::TextID GetSkinSlotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETSKINSLOTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GETSKINSLOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoginData = ::RPG::Client::ActivityLoginData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoginData { static constexpr ::std::uintptr_t rva = 0xF272770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoginData"; using Fn = Fn_get_LoginData; };
    ::RPG::Client::ActivityLoginData* get_LoginData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_LOGINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLoginData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_LOGINDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CollectionItemData = ::RPG::Client::ActivityReCollectionItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CollectionItemData { static constexpr ::std::uintptr_t rva = 0xF273400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CollectionItemData"; using Fn = Fn_get_u_CollectionItemData; };
    ::RPG::Client::ActivityReCollectionItemData* get_u_CollectionItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_COLLECTIONITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityReCollectionItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_COLLECTIONITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RewardQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RewardQuestID { static constexpr ::std::uintptr_t rva = 0xF272D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RewardQuestID"; using Fn = Fn_get_u_RewardQuestID; };
    ::System::UInt32 get_u_RewardQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_REWARDQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_REWARDQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RewardQuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RewardQuestData { static constexpr ::std::uintptr_t rva = 0xF2729D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RewardQuestData"; using Fn = Fn_get_u_RewardQuestData; };
    ::RPG::Client::QuestData* get_u_RewardQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_REWARDQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_REWARDQUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::ActivityReCollectionModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xF272CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::ActivityReCollectionModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityReCollectionModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_QuestModule = ::RPG::Client::QuestModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_QuestModule { static constexpr ::std::uintptr_t rva = 0xF273550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__QuestModule"; using Fn = Fn_get_u_QuestModule; };
    ::RPG::Client::QuestModule* get_u_QuestModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_QUESTMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHASKINGIFTACTIVITYDATA_GET_QUESTMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReCollectionAhaSkinGiftActivityData) == 0xA0, "ReCollectionAhaSkinGiftActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
