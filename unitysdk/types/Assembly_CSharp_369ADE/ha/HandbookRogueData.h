#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_HANDBOOKROGUEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DB6D0)
#define RPG_CLIENT_HANDBOOKROGUEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE6DB5E0)
#define RPG_CLIENT_HANDBOOKROGUEDATA_ISOPENCONDTIONSATISFIED_OFFSET UNITYSDK_OFFSET(0xE6DB730)
#define RPG_CLIENT_HANDBOOKROGUEDATA_ISUNLOCKCONDITIONSSATISFIED_OFFSET UNITYSDK_OFFSET(0xE6DB810)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE6DB8F0)
#define RPG_CLIENT_HANDBOOKROGUEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE6DB900)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0xE6DB6E0)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE6DB910)
#define RPG_CLIENT_HANDBOOKROGUEDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xE6DB920)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE6DB930)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_UNLOCKCONDITIONS_OFFSET UNITYSDK_OFFSET(0xE6DB8A0)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_OPENCONDITIONS_OFFSET UNITYSDK_OFFSET(0xE6DB7C0)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_RELATEDID_OFFSET UNITYSDK_OFFSET(0xE6DB9A0)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_TYPEROW_OFFSET UNITYSDK_OFFSET(0xE6DB9F0)
#define RPG_CLIENT_HANDBOOKROGUEDATA_SET_TYPEROW_OFFSET UNITYSDK_OFFSET(0xE6DBA00)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_GUIDETYPE_OFFSET UNITYSDK_OFFSET(0xE6DBA10)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xE6DBA60)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6DBAB0)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_ISENTRANCEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6DBB00)
#define RPG_CLIENT_HANDBOOKROGUEDATA_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xE6DBB40)

namespace RPG::Client {
namespace offsets {
struct HandbookRogueData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68758u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DB6D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE6DB5E0u;
    static constexpr ::std::uintptr_t kRva_m_IsOpenCondtionSatisfied = 0xE6DB730u;
    static constexpr ::std::uintptr_t kRva_m_IsUnlockConditionsSatisfied = 0xE6DB810u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE6DB8F0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE6DB900u;
    static constexpr ::std::uintptr_t kRva_get_TypeID = 0xE6DB6E0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE6DB910u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xE6DB920u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE6DB930u;
    static constexpr ::std::uintptr_t kRva_get_UnlockConditions = 0xE6DB8A0u;
    static constexpr ::std::uintptr_t kRva_get_OpenConditions = 0xE6DB7C0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedID = 0xE6DB9A0u;
    static constexpr ::std::uintptr_t kRva_get_TypeRow = 0xE6DB9F0u;
    static constexpr ::std::uintptr_t kRva_set_TypeRow = 0xE6DBA00u;
    static constexpr ::std::uintptr_t kRva_get_GuideType = 0xE6DBA10u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xE6DBA60u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE6DBAB0u;
    static constexpr ::std::uintptr_t kRva_get_IsEntranceUnlocked = 0xE6DBB00u;
    static constexpr ::std::uintptr_t kRva_get_IsOpen = 0xE6DBB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookRogueData_TypeDefinitionIndex = 68758u;
#pragma pack(push, 1)
class HandbookRogueData : public ::Il2CppObject {
public:
    ::RPG::GameCore::GuideRogueTabRow* m_TypeRow_k_u_BackingField; // 0x10
    ::RPG::GameCore::GuideRogueDataConfigRow* m_Row_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::HandbookRogueData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE6DB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::HandbookRogueData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookRogueData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsOpenCondtionSatisfied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsOpenCondtionSatisfied { static constexpr ::std::uintptr_t rva = 0xE6DB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsOpenCondtionSatisfied"; using Fn = Fn_m_IsOpenCondtionSatisfied; };
    ::System::Boolean m_IsOpenCondtionSatisfied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_ISOPENCONDTIONSATISFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_ISOPENCONDTIONSATISFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsUnlockConditionsSatisfied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsUnlockConditionsSatisfied { static constexpr ::std::uintptr_t rva = 0xE6DB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUnlockConditionsSatisfied"; using Fn = Fn_m_IsUnlockConditionsSatisfied; };
    ::System::Boolean m_IsUnlockConditionsSatisfied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_ISUNLOCKCONDITIONSSATISFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_ISUNLOCKCONDITIONSSATISFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE6DB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE6DB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeID { static constexpr ::std::uintptr_t rva = 0xE6DB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeID"; using Fn = Fn_get_TypeID; };
    ::System::UInt32 get_TypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_TYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_TYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::GuideRogueDataConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE6DB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::GuideRogueDataConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GuideRogueDataConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::GuideRogueDataConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xE6DB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::GuideRogueDataConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GuideRogueDataConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE6DB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockConditions = ::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockConditions { static constexpr ::std::uintptr_t rva = 0xE6DB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockConditions"; using Fn = Fn_get_UnlockConditions; };
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* get_UnlockConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_UNLOCKCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_UNLOCKCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpenConditions = ::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenConditions { static constexpr ::std::uintptr_t rva = 0xE6DB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenConditions"; using Fn = Fn_get_OpenConditions; };
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* get_OpenConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_OPENCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_OPENCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelatedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedID { static constexpr ::std::uintptr_t rva = 0xE6DB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedID"; using Fn = Fn_get_RelatedID; };
    ::System::UInt32 get_RelatedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_RELATEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_RELATEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeRow = ::RPG::GameCore::GuideRogueTabRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeRow { static constexpr ::std::uintptr_t rva = 0xE6DB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeRow"; using Fn = Fn_get_TypeRow; };
    ::RPG::GameCore::GuideRogueTabRow* get_TypeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_TYPEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GuideRogueTabRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_TYPEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypeRow = ::System::Void (*)(void*, ::RPG::GameCore::GuideRogueTabRow*, const ::MethodInfo*);
    struct Hook_set_TypeRow { static constexpr ::std::uintptr_t rva = 0xE6DBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypeRow"; using Fn = Fn_set_TypeRow; };
    ::System::Void set_TypeRow(::RPG::GameCore::GuideRogueTabRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_SET_TYPEROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GuideRogueTabRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_SET_TYPEROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuideType = ::RPG::GameCore::GuideRogueType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideType { static constexpr ::std::uintptr_t rva = 0xE6DBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideType"; using Fn = Fn_get_GuideType; };
    ::RPG::GameCore::GuideRogueType get_GuideType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_GUIDETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GuideRogueType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_GUIDETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xE6DBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE6DBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEntranceUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEntranceUnlocked { static constexpr ::std::uintptr_t rva = 0xE6DBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEntranceUnlocked"; using Fn = Fn_get_IsEntranceUnlocked; };
    ::System::Boolean get_IsEntranceUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_ISENTRANCEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_ISENTRANCEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpen { static constexpr ::std::uintptr_t rva = 0xE6DBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpen"; using Fn = Fn_get_IsOpen; };
    ::System::Boolean get_IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKROGUEDATA_GET_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKROGUEDATA_GET_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookRogueData) == 0x28, "HandbookRogueData size mismatch");
static_assert(offsetof(HandbookRogueData, m_TypeRow_k_u_BackingField) == 0x10, "HandbookRogueData.m_TypeRow_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookRogueData, m_Row_k_u_BackingField) == 0x18, "HandbookRogueData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookRogueData, m_ID_k_u_BackingField) == 0x20, "HandbookRogueData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
