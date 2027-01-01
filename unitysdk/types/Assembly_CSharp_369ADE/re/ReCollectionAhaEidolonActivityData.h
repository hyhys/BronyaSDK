#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF271090)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2710A0)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF271180)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xF2711E0)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISGOT_OFFSET UNITYSDK_OFFSET(0xF271220)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GETREWARDSTATUS_OFFSET UNITYSDK_OFFSET(0xF2712A0)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_SENDGETREWARD_OFFSET UNITYSDK_OFFSET(0xF271470)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GETOPTIONALEIDOLONITEMINFOLIST_OFFSET UNITYSDK_OFFSET(0xF2716B0)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISOWNALLEXEIDOLON_OFFSET UNITYSDK_OFFSET(0xF2718B0)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISOWNEXEIDOLON_OFFSET UNITYSDK_OFFSET(0xF2719F0)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISCANRECEIVE_OFFSET UNITYSDK_OFFSET(0xF2710F0)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_REWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xF271AB0)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_COLLECTIONITEMDATA_OFFSET UNITYSDK_OFFSET(0xF271B50)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_REWARDQUESTID_OFFSET_2 UNITYSDK_OFFSET(0xF271630)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_REWARDQUESTDATA_OFFSET UNITYSDK_OFFSET(0xF271300)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xF271820)
#define RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_QUESTMODULE_OFFSET UNITYSDK_OFFSET(0xF271CA0)

namespace RPG::Client {
namespace offsets {
struct ReCollectionAhaEidolonActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64233u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF271090u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF2710A0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xF271180u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xF2711E0u;
    static constexpr int kSlot_get_IsDisplay = 20;
    static constexpr ::std::uintptr_t kRva_IsGot = 0xF271220u;
    static constexpr ::std::uintptr_t kRva_GetRewardStatus = 0xF2712A0u;
    static constexpr ::std::uintptr_t kRva_SendGetReward = 0xF271470u;
    static constexpr ::std::uintptr_t kRva_GetOptionalEidolonItemInfoList = 0xF2716B0u;
    static constexpr ::std::uintptr_t kRva_IsOwnAllExEidolon = 0xF2718B0u;
    static constexpr ::std::uintptr_t kRva_IsOwnExEidolon = 0xF2719F0u;
    static constexpr ::std::uintptr_t kRva_m_IsCanReceive = 0xF2710F0u;
    static constexpr ::std::uintptr_t kRva_get_RewardQuestID = 0xF271AB0u;
    static constexpr ::std::uintptr_t kRva_get_u_CollectionItemData = 0xF271B50u;
    static constexpr ::std::uintptr_t kRva_get_u_RewardQuestID = 0xF271630u;
    static constexpr ::std::uintptr_t kRva_get_u_RewardQuestData = 0xF271300u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xF271820u;
    static constexpr ::std::uintptr_t kRva_get_u_QuestModule = 0xF271CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReCollectionAhaEidolonActivityData_TypeDefinitionIndex = 64233u;
#pragma pack(push, 1)
class ReCollectionAhaEidolonActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF271090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2710A0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xF271180u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xF2711E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IsGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGot { static constexpr ::std::uintptr_t rva = 0xF271220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGot"; using Fn = Fn_IsGot; };
    ::System::Boolean IsGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardStatus = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardStatus { static constexpr ::std::uintptr_t rva = 0xF2712A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardStatus"; using Fn = Fn_GetRewardStatus; };
    ::AKFLCCJFKNF GetRewardStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GETREWARDSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GETREWARDSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendGetReward = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendGetReward { static constexpr ::std::uintptr_t rva = 0xF271470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetReward"; using Fn = Fn_SendGetReward; };
    ::System::Void SendGetReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_SENDGETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_SENDGETREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOptionalEidolonItemInfoList = ::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOptionalEidolonItemInfoList { static constexpr ::std::uintptr_t rva = 0xF2716B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionalEidolonItemInfoList"; using Fn = Fn_GetOptionalEidolonItemInfoList; };
    ::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* GetOptionalEidolonItemInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GETOPTIONALEIDOLONITEMINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GETOPTIONALEIDOLONITEMINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOwnAllExEidolon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOwnAllExEidolon { static constexpr ::std::uintptr_t rva = 0xF2718B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOwnAllExEidolon"; using Fn = Fn_IsOwnAllExEidolon; };
    ::System::Boolean IsOwnAllExEidolon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISOWNALLEXEIDOLON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISOWNALLEXEIDOLON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOwnExEidolon = ::System::Boolean (*)(::RPG::Client::OptionExEidolonRewardItemInfo*, const ::MethodInfo*);
    struct Hook_IsOwnExEidolon { static constexpr ::std::uintptr_t rva = 0xF2719F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOwnExEidolon"; using Fn = Fn_IsOwnExEidolon; };
    static ::System::Boolean IsOwnExEidolon(::RPG::Client::OptionExEidolonRewardItemInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISOWNEXEIDOLON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::OptionExEidolonRewardItemInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISOWNEXEIDOLON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsCanReceive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCanReceive { static constexpr ::std::uintptr_t rva = 0xF2710F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanReceive"; using Fn = Fn_m_IsCanReceive; };
    ::System::Boolean m_IsCanReceive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISCANRECEIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_ISCANRECEIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardQuestID { static constexpr ::std::uintptr_t rva = 0xF271AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardQuestID"; using Fn = Fn_get_RewardQuestID; };
    ::System::UInt32 get_RewardQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_REWARDQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_REWARDQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CollectionItemData = ::RPG::Client::ActivityReCollectionItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CollectionItemData { static constexpr ::std::uintptr_t rva = 0xF271B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CollectionItemData"; using Fn = Fn_get_u_CollectionItemData; };
    ::RPG::Client::ActivityReCollectionItemData* get_u_CollectionItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_COLLECTIONITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityReCollectionItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_COLLECTIONITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RewardQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RewardQuestID { static constexpr ::std::uintptr_t rva = 0xF271630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RewardQuestID"; using Fn = Fn_get_u_RewardQuestID; };
    ::System::UInt32 get_u_RewardQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_REWARDQUESTID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_REWARDQUESTID_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RewardQuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RewardQuestData { static constexpr ::std::uintptr_t rva = 0xF271300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RewardQuestData"; using Fn = Fn_get_u_RewardQuestData; };
    ::RPG::Client::QuestData* get_u_RewardQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_REWARDQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_REWARDQUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::ActivityReCollectionModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xF271820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::ActivityReCollectionModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityReCollectionModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_QuestModule = ::RPG::Client::QuestModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_QuestModule { static constexpr ::std::uintptr_t rva = 0xF271CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__QuestModule"; using Fn = Fn_get_u_QuestModule; };
    ::RPG::Client::QuestModule* get_u_QuestModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_QUESTMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAEIDOLONACTIVITYDATA_GET_QUESTMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReCollectionAhaEidolonActivityData) == 0xA0, "ReCollectionAhaEidolonActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
