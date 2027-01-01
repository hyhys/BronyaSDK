#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD77E180)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETREWARDITEMLISTBYQUESTID_OFFSET UNITYSDK_OFFSET(0xD77C630)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ISOWNEXEIDOLON_OFFSET UNITYSDK_OFFSET(0xD77C860)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETOPTIONALREWARDIDLIST_OFFSET UNITYSDK_OFFSET(0xD77C9F0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETOPTIONALEIDOLONITEMINFOLIST_OFFSET UNITYSDK_OFFSET(0xD77CCA0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETOPTIONALEIDOLONITEMINFOLISTBYGIFTITEM_OFFSET UNITYSDK_OFFSET(0xD77D650)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETREWARDIDLISTBYGIFTITEM_OFFSET UNITYSDK_OFFSET(0xD77CAC0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_BUILDOPTIONEXEIDOLONITEMINFOLIST_OFFSET UNITYSDK_OFFSET(0xD77CDE0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETAVATARIDEXEIDOLONIDBYITEM_OFFSET UNITYSDK_OFFSET(0xD77D790)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD77D9A0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD77D9F0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD77DAF0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD77DB30)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETCURACTIVATINGDATA_OFFSET UNITYSDK_OFFSET(0xD77DC00)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETCOLLECTIONITEMDATA_OFFSET UNITYSDK_OFFSET(0xD77DDC0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ISBETABRANCH_OFFSET UNITYSDK_OFFSET(0xD77DE30)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ONSCHEDULECONFIGREFRESH_OFFSET UNITYSDK_OFFSET(0xD77DF00)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_INITDATA_OFFSET UNITYSDK_OFFSET(0xD77DF50)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GET_COLLECTIONDATALIST_OFFSET UNITYSDK_OFFSET(0xD77DD60)

namespace RPG::Client {
namespace offsets {
struct ActivityReCollectionModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64488u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GiftItemToExEidolonRewardItemInfoCacheDict = 0x10u;
    static constexpr ::std::size_t kField_m_CollectionDataList = 0x18u;
    static constexpr ::std::size_t kField_m_QuestIDToExEidolonRewardItemInfoCacheDict = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD77E180u;
    static constexpr ::std::uintptr_t kRva_GetRewardItemListByQuestID = 0xD77C630u;
    static constexpr ::std::uintptr_t kRva_IsOwnExEidolon = 0xD77C860u;
    static constexpr ::std::uintptr_t kRva_GetOptionalRewardIDList = 0xD77C9F0u;
    static constexpr ::std::uintptr_t kRva_GetOptionalEidolonItemInfoList = 0xD77CCA0u;
    static constexpr ::std::uintptr_t kRva_GetOptionalEidolonItemInfoListByGiftItem = 0xD77D650u;
    static constexpr ::std::uintptr_t kRva_m_GetRewardIDListByGiftItem = 0xD77CAC0u;
    static constexpr ::std::uintptr_t kRva_m_BuildOptionExEidolonItemInfoList = 0xD77CDE0u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarIDExEidolonIDByItem = 0xD77D790u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD77D9A0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD77D9F0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD77DAF0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD77DB30u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_GetCurActivatingData = 0xD77DC00u;
    static constexpr ::std::uintptr_t kRva_GetCollectionItemData = 0xD77DDC0u;
    static constexpr ::std::uintptr_t kRva_IsBetaBranch = 0xD77DE30u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleConfigRefresh = 0xD77DF00u;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xD77DF50u;
    static constexpr ::std::uintptr_t kRva_get_CollectionDataList = 0xD77DD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityReCollectionModule_TypeDefinitionIndex = 64488u;
#pragma pack(push, 1)
class ActivityReCollectionModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>*>* m_GiftItemToExEidolonRewardItemInfoCacheDict; // 0x10
    ::Il2CppList<::RPG::Client::ActivityReCollectionData*>* m_CollectionDataList; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>*>* m_QuestIDToExEidolonRewardItemInfoCacheDict; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD77E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardItemListByQuestID = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRewardItemListByQuestID { static constexpr ::std::uintptr_t rva = 0xD77C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardItemListByQuestID"; using Fn = Fn_GetRewardItemListByQuestID; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetRewardItemListByQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETREWARDITEMLISTBYQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETREWARDITEMLISTBYQUESTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOwnExEidolon = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsOwnExEidolon { static constexpr ::std::uintptr_t rva = 0xD77C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOwnExEidolon"; using Fn = Fn_IsOwnExEidolon; };
    ::System::Boolean IsOwnExEidolon(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ISOWNEXEIDOLON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ISOWNEXEIDOLON_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOptionalRewardIDList = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOptionalRewardIDList { static constexpr ::std::uintptr_t rva = 0xD77C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionalRewardIDList"; using Fn = Fn_GetOptionalRewardIDList; };
    ::Il2CppList<::System::UInt32>* GetOptionalRewardIDList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETOPTIONALREWARDIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETOPTIONALREWARDIDLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOptionalEidolonItemInfoList = ::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOptionalEidolonItemInfoList { static constexpr ::std::uintptr_t rva = 0xD77CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionalEidolonItemInfoList"; using Fn = Fn_GetOptionalEidolonItemInfoList; };
    ::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* GetOptionalEidolonItemInfoList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETOPTIONALEIDOLONITEMINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETOPTIONALEIDOLONITEMINFOLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOptionalEidolonItemInfoListByGiftItem = ::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOptionalEidolonItemInfoListByGiftItem { static constexpr ::std::uintptr_t rva = 0xD77D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionalEidolonItemInfoListByGiftItem"; using Fn = Fn_GetOptionalEidolonItemInfoListByGiftItem; };
    ::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* GetOptionalEidolonItemInfoListByGiftItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETOPTIONALEIDOLONITEMINFOLISTBYGIFTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETOPTIONALEIDOLONITEMINFOLISTBYGIFTITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRewardIDListByGiftItem = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetRewardIDListByGiftItem { static constexpr ::std::uintptr_t rva = 0xD77CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRewardIDListByGiftItem"; using Fn = Fn_m_GetRewardIDListByGiftItem; };
    ::Il2CppList<::System::UInt32>* m_GetRewardIDListByGiftItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETREWARDIDLISTBYGIFTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETREWARDIDLISTBYGIFTITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildOptionExEidolonItemInfoList = ::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildOptionExEidolonItemInfoList { static constexpr ::std::uintptr_t rva = 0xD77CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildOptionExEidolonItemInfoList"; using Fn = Fn_m_BuildOptionExEidolonItemInfoList; };
    ::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* m_BuildOptionExEidolonItemInfoList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_BUILDOPTIONEXEIDOLONITEMINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OptionExEidolonRewardItemInfo*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_BUILDOPTIONEXEIDOLONITEMINFOLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvatarIDExEidolonIDByItem = ::Il2CppObject* (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_m_GetAvatarIDExEidolonIDByItem { static constexpr ::std::uintptr_t rva = 0xD77D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarIDExEidolonIDByItem"; using Fn = Fn_m_GetAvatarIDExEidolonIDByItem; };
    ::Il2CppObject* m_GetAvatarIDExEidolonIDByItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETAVATARIDEXEIDOLONIDBYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETAVATARIDEXEIDOLONIDBYITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD77D9A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD77D9F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD77DAF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD77DB30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetCurActivatingData = ::RPG::Client::ActivityReCollectionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurActivatingData { static constexpr ::std::uintptr_t rva = 0xD77DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurActivatingData"; using Fn = Fn_GetCurActivatingData; };
    ::RPG::Client::ActivityReCollectionData* GetCurActivatingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETCURACTIVATINGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityReCollectionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETCURACTIVATINGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCollectionItemData = ::RPG::Client::ActivityReCollectionItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCollectionItemData { static constexpr ::std::uintptr_t rva = 0xD77DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollectionItemData"; using Fn = Fn_GetCollectionItemData; };
    ::RPG::Client::ActivityReCollectionItemData* GetCollectionItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETCOLLECTIONITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityReCollectionItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GETCOLLECTIONITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBetaBranch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBetaBranch { static constexpr ::std::uintptr_t rva = 0xD77DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBetaBranch"; using Fn = Fn_IsBetaBranch; };
    ::System::Boolean IsBetaBranch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ISBETABRANCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ISBETABRANCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScheduleConfigRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScheduleConfigRefresh { static constexpr ::std::uintptr_t rva = 0xD77DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleConfigRefresh"; using Fn = Fn_m_OnScheduleConfigRefresh; };
    ::System::Void m_OnScheduleConfigRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ONSCHEDULECONFIGREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_ONSCHEDULECONFIGREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xD77DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollectionDataList = ::Il2CppList<::RPG::Client::ActivityReCollectionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectionDataList { static constexpr ::std::uintptr_t rva = 0xD77DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectionDataList"; using Fn = Fn_get_CollectionDataList; };
    ::Il2CppList<::RPG::Client::ActivityReCollectionData*>* get_CollectionDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GET_COLLECTIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityReCollectionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONMODULE_GET_COLLECTIONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityReCollectionModule) == 0x28, "ActivityReCollectionModule size mismatch");
static_assert(offsetof(ActivityReCollectionModule, m_GiftItemToExEidolonRewardItemInfoCacheDict) == 0x10, "ActivityReCollectionModule.m_GiftItemToExEidolonRewardItemInfoCacheDict offset mismatch");
static_assert(offsetof(ActivityReCollectionModule, m_CollectionDataList) == 0x18, "ActivityReCollectionModule.m_CollectionDataList offset mismatch");
static_assert(offsetof(ActivityReCollectionModule, m_QuestIDToExEidolonRewardItemInfoCacheDict) == 0x20, "ActivityReCollectionModule.m_QuestIDToExEidolonRewardItemInfoCacheDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
