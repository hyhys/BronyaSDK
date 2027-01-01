#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE54590)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_ADDTAB_OFFSET UNITYSDK_OFFSET(0xDE54650)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_REFRESHALLQUESTDATA_OFFSET UNITYSDK_OFFSET(0xDE54140)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TABGROUPID_OFFSET UNITYSDK_OFFSET(0xDE548B0)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xDE548C0)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TABINFOLIST_OFFSET UNITYSDK_OFFSET(0xDE548D0)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_BGPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDE548E0)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TABITEMPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDE548F0)

namespace RPG::Client {
namespace offsets {
struct CommonActivityQuestRewardTabGroupInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64321u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TabItemPrefabPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TabInfoList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BgPrefabPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TabGroupID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE54590u;
    static constexpr ::std::uintptr_t kRva_AddTab = 0xDE54650u;
    static constexpr int kSlot_AddTab = 4;
    static constexpr ::std::uintptr_t kRva_RefreshAllQuestData = 0xDE54140u;
    static constexpr int kSlot_RefreshAllQuestData = 10;
    static constexpr ::std::uintptr_t kRva_get_TabGroupID = 0xDE548B0u;
    static constexpr int kSlot_get_TabGroupID = 5;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xDE548C0u;
    static constexpr int kSlot_get_Title = 11;
    static constexpr ::std::uintptr_t kRva_get_TabInfoList = 0xDE548D0u;
    static constexpr int kSlot_get_TabInfoList = 7;
    static constexpr ::std::uintptr_t kRva_get_BgPrefabPath = 0xDE548E0u;
    static constexpr int kSlot_get_BgPrefabPath = 8;
    static constexpr ::std::uintptr_t kRva_get_TabItemPrefabPath = 0xDE548F0u;
    static constexpr int kSlot_get_TabItemPrefabPath = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonActivityQuestRewardTabGroupInfo_TypeDefinitionIndex = 64321u;
#pragma pack(push, 1)
class CommonActivityQuestRewardTabGroupInfo : public ::Il2CppObject {
public:
    ::System::String* m_TabItemPrefabPath_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::IActivityQuestRewardTabInfo*>* m_TabInfoList_k_u_BackingField; // 0x18
    ::System::String* m_BgPrefabPath_k_u_BackingField; // 0x20
    ::System::UInt32 m_TabGroupID_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityQuestRewardTabRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE54590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityQuestRewardTabRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityQuestRewardTabRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTab = ::System::Void (*)(void*, ::RPG::Client::IActivityQuestRewardTabInfo*, const ::MethodInfo*);
    struct Hook_AddTab { static constexpr ::std::uintptr_t rva = 0xDE54650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AddTab"; using Fn = Fn_AddTab; };
    ::System::Void AddTab(::RPG::Client::IActivityQuestRewardTabInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_ADDTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IActivityQuestRewardTabInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_ADDTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTab(::RPG::Client::IActivityQuestRewardTabInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RefreshAllQuestData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllQuestData { static constexpr ::std::uintptr_t rva = 0xDE54140u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RefreshAllQuestData"; using Fn = Fn_RefreshAllQuestData; };
    ::System::Void RefreshAllQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_REFRESHALLQUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_REFRESHALLQUESTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAllQuestData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_TabGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabGroupID { static constexpr ::std::uintptr_t rva = 0xDE548B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TabGroupID"; using Fn = Fn_get_TabGroupID; };
    ::System::UInt32 get_TabGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TABGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TABGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TabGroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xDE548C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_TabInfoList = ::Il2CppList<::RPG::Client::IActivityQuestRewardTabInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabInfoList { static constexpr ::std::uintptr_t rva = 0xDE548D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TabInfoList"; using Fn = Fn_get_TabInfoList; };
    ::Il2CppList<::RPG::Client::IActivityQuestRewardTabInfo*>* get_TabInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TABINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IActivityQuestRewardTabInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TABINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::IActivityQuestRewardTabInfo*>* CallVirtual_get_TabInfoList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::IActivityQuestRewardTabInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_BgPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgPrefabPath { static constexpr ::std::uintptr_t rva = 0xDE548E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_BgPrefabPath"; using Fn = Fn_get_BgPrefabPath; };
    ::System::String* get_BgPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_BGPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_BGPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BgPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TabItemPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabItemPrefabPath { static constexpr ::std::uintptr_t rva = 0xDE548F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TabItemPrefabPath"; using Fn = Fn_get_TabItemPrefabPath; };
    ::System::String* get_TabItemPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TABITEMPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABGROUPINFO_GET_TABITEMPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TabItemPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonActivityQuestRewardTabGroupInfo) == 0x40, "CommonActivityQuestRewardTabGroupInfo size mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabGroupInfo, m_TabItemPrefabPath_k_u_BackingField) == 0x10, "CommonActivityQuestRewardTabGroupInfo.m_TabItemPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabGroupInfo, m_TabInfoList_k_u_BackingField) == 0x18, "CommonActivityQuestRewardTabGroupInfo.m_TabInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabGroupInfo, m_BgPrefabPath_k_u_BackingField) == 0x20, "CommonActivityQuestRewardTabGroupInfo.m_BgPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabGroupInfo, m_TabGroupID_k_u_BackingField) == 0x28, "CommonActivityQuestRewardTabGroupInfo.m_TabGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabGroupInfo, m_Title_k_u_BackingField) == 0x30, "CommonActivityQuestRewardTabGroupInfo.m_Title_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
