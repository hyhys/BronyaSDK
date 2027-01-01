#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1064A0)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE106380)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xE106440)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISGROUPLOCKED_OFFSET UNITYSDK_OFFSET(0xE1064B0)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISGROUPHASREWARD_OFFSET UNITYSDK_OFFSET(0xE106740)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISGROUPCLOSED_OFFSET UNITYSDK_OFFSET(0xE106970)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GETQUESTDATALIST_OFFSET UNITYSDK_OFFSET(0xE106AD0)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ITERATEQUESTID_OFFSET UNITYSDK_OFFSET(0xE106CF0)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE106D40)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE106D50)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1066E0)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_QUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xE1068D0)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE106D60)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xE106E20)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_CHARACTERIMGPATH_OFFSET UNITYSDK_OFFSET(0xE106EE0)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xE106F80)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xE104C70)

namespace RPG::Client {
namespace offsets {
struct ElfProfileQuestGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66337u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1064A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE106380u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xE106440u;
    static constexpr ::std::uintptr_t kRva_m_IsGroupLocked = 0xE1064B0u;
    static constexpr ::std::uintptr_t kRva_m_IsGroupHasReward = 0xE106740u;
    static constexpr ::std::uintptr_t kRva_m_IsGroupClosed = 0xE106970u;
    static constexpr ::std::uintptr_t kRva_GetQuestDataList = 0xE106AD0u;
    static constexpr ::std::uintptr_t kRva_IterateQuestID = 0xE106CF0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE106D40u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE106D50u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1066E0u;
    static constexpr ::std::uintptr_t kRva_get_u_QuestIDList = 0xE1068D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE106D60u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xE106E20u;
    static constexpr ::std::uintptr_t kRva_get_CharacterIMGPath = 0xE106EE0u;
    static constexpr ::std::uintptr_t kRva_get_CharacterName = 0xE106F80u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xE104C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfProfileQuestGroupData_TypeDefinitionIndex = 66337u;
#pragma pack(push, 1)
class ElfProfileQuestGroupData : public ::Il2CppObject {
public:
    using ElfProfileQuestGroupStatus = ::RPG::Client::ElfProfileQuestGroupData__ElfProfileQuestGroupStatus;
    using u_u_c = ::RPG::Client::ElfProfileQuestGroupData__u_u_c;
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1064A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfProfileQuestGroupData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE106380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfProfileQuestGroupData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProfileQuestGroupData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xE106440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsGroupLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsGroupLocked { static constexpr ::std::uintptr_t rva = 0xE1064B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsGroupLocked"; using Fn = Fn_m_IsGroupLocked; };
    ::System::Boolean m_IsGroupLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISGROUPLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISGROUPLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsGroupHasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsGroupHasReward { static constexpr ::std::uintptr_t rva = 0xE106740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsGroupHasReward"; using Fn = Fn_m_IsGroupHasReward; };
    ::System::Boolean m_IsGroupHasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISGROUPHASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISGROUPHASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsGroupClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsGroupClosed { static constexpr ::std::uintptr_t rva = 0xE106970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsGroupClosed"; using Fn = Fn_m_IsGroupClosed; };
    ::System::Boolean m_IsGroupClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISGROUPCLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ISGROUPCLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQuestDataList = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetQuestDataList { static constexpr ::std::uintptr_t rva = 0xE106AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestDataList"; using Fn = Fn_GetQuestDataList; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetQuestDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GETQUESTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GETQUESTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IterateQuestID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IterateQuestID { static constexpr ::std::uintptr_t rva = 0xE106CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IterateQuestID"; using Fn = Fn_IterateQuestID; };
    ::Il2CppObject* IterateQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ITERATEQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_ITERATEQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE106D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE106D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantQuestGroupRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1066E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantQuestGroupRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantQuestGroupRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_QuestIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_QuestIDList { static constexpr ::std::uintptr_t rva = 0xE1068D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__QuestIDList"; using Fn = Fn_get_u_QuestIDList; };
    ::Il2CppArray<::System::UInt32>* get_u_QuestIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_QUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_QUESTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE106D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xE106E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterIMGPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterIMGPath { static constexpr ::std::uintptr_t rva = 0xE106EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterIMGPath"; using Fn = Fn_get_CharacterIMGPath; };
    ::System::String* get_CharacterIMGPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_CHARACTERIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_CHARACTERIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterName { static constexpr ::std::uintptr_t rva = 0xE106F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterName"; using Fn = Fn_get_CharacterName; };
    ::RPG::Client::TextID get_CharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_CHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_CHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::ElfProfileQuestGroupData__ElfProfileQuestGroupStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xE104C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::ElfProfileQuestGroupData__ElfProfileQuestGroupStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProfileQuestGroupData__ElfProfileQuestGroupStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfProfileQuestGroupData) == 0x18, "ElfProfileQuestGroupData size mismatch");
static_assert(offsetof(ElfProfileQuestGroupData, m_ID_k_u_BackingField) == 0x10, "ElfProfileQuestGroupData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
