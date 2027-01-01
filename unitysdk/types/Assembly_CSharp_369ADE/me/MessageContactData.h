#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MESSAGECONTACTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEADE7B0)
#define RPG_CLIENT_MESSAGECONTACTDATA_GETSHOWNCONTACTROW_OFFSET UNITYSDK_OFFSET(0xEADE4A0)
#define RPG_CLIENT_MESSAGECONTACTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEADE5D0)
#define RPG_CLIENT_MESSAGECONTACTDATA_UPDATE_OFFSET UNITYSDK_OFFSET(0xEADE860)
#define RPG_CLIENT_MESSAGECONTACTDATA_DELETEGROUP_OFFSET UNITYSDK_OFFSET(0xEADEB00)
#define RPG_CLIENT_MESSAGECONTACTDATA_GET_CURRENTGROUPIDS_OFFSET UNITYSDK_OFFSET(0xEADEC40)
#define RPG_CLIENT_MESSAGECONTACTDATA_SET_CURRENTGROUPIDS_OFFSET UNITYSDK_OFFSET(0xEADEC50)
#define RPG_CLIENT_MESSAGECONTACTDATA_GET_WAITINGGROUPIDS_OFFSET UNITYSDK_OFFSET(0xEADEC60)
#define RPG_CLIENT_MESSAGECONTACTDATA_SET_WAITINGGROUPIDS_OFFSET UNITYSDK_OFFSET(0xEADEC70)
#define RPG_CLIENT_MESSAGECONTACTDATA_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xEADEC80)
#define RPG_CLIENT_MESSAGECONTACTDATA_GET_HASWAITINGGROUP_OFFSET UNITYSDK_OFFSET(0xEADECE0)
#define RPG_CLIENT_MESSAGECONTACTDATA_GET_LASTGROUPTIME_OFFSET UNITYSDK_OFFSET(0xEADED40)
#define RPG_CLIENT_MESSAGECONTACTDATA_SET_LASTGROUPTIME_OFFSET UNITYSDK_OFFSET(0xEADED50)
#define RPG_CLIENT_MESSAGECONTACTDATA_GET_HASBEENUPDATED_OFFSET UNITYSDK_OFFSET(0xEADED60)
#define RPG_CLIENT_MESSAGECONTACTDATA_SET_HASBEENUPDATED_OFFSET UNITYSDK_OFFSET(0xEADED70)
#define RPG_CLIENT_MESSAGECONTACTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEADED80)
#define RPG_CLIENT_MESSAGECONTACTDATA_GET_SHOWNROW_OFFSET UNITYSDK_OFFSET(0xEADEDD0)

namespace RPG::Client {
namespace offsets {
struct MessageContactData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69195u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaitingGroupIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ConditionRow = 0x18u;
    static constexpr ::std::size_t kField_m_TrueRow = 0x20u;
    static constexpr ::std::size_t kField_m_FakeRow = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentGroupIDs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HasBeenUpdated_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LastGroupTime_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEADE7B0u;
    static constexpr ::std::uintptr_t kRva_GetShownContactRow = 0xEADE4A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEADE5D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEADE860u;
    static constexpr ::std::uintptr_t kRva_DeleteGroup = 0xEADEB00u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGroupIDs = 0xEADEC40u;
    static constexpr ::std::uintptr_t kRva_set_CurrentGroupIDs = 0xEADEC50u;
    static constexpr ::std::uintptr_t kRva_get_WaitingGroupIDs = 0xEADEC60u;
    static constexpr ::std::uintptr_t kRva_set_WaitingGroupIDs = 0xEADEC70u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xEADEC80u;
    static constexpr ::std::uintptr_t kRva_get_HasWaitingGroup = 0xEADECE0u;
    static constexpr ::std::uintptr_t kRva_get_LastGroupTime = 0xEADED40u;
    static constexpr ::std::uintptr_t kRva_set_LastGroupTime = 0xEADED50u;
    static constexpr ::std::uintptr_t kRva_get_HasBeenUpdated = 0xEADED60u;
    static constexpr ::std::uintptr_t kRva_set_HasBeenUpdated = 0xEADED70u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEADED80u;
    static constexpr ::std::uintptr_t kRva_get_ShownRow = 0xEADEDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContactData_TypeDefinitionIndex = 69195u;
#pragma pack(push, 1)
class MessageContactData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_WaitingGroupIDs_k_u_BackingField; // 0x10
    ::RPG::GameCore::MessageContactsConditionRow* m_ConditionRow; // 0x18
    ::RPG::GameCore::MessageContactRow* m_TrueRow; // 0x20
    ::RPG::GameCore::MessageContactRow* m_FakeRow; // 0x28
    ::Il2CppList<::System::UInt32>* m_CurrentGroupIDs_k_u_BackingField; // 0x30
    ::System::Boolean m_HasBeenUpdated_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::Int64 m_LastGroupTime_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEADE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShownContactRow = ::RPG::GameCore::MessageContactRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShownContactRow { static constexpr ::std::uintptr_t rva = 0xEADE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownContactRow"; using Fn = Fn_GetShownContactRow; };
    static ::RPG::GameCore::MessageContactRow* GetShownContactRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_GETSHOWNCONTACTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MessageContactRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_GETSHOWNCONTACTROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MessageContactData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEADE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MessageContactData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContactData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::RPG::Client::MessageGroupData*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEADE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::RPG::Client::MessageGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteGroup = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DeleteGroup { static constexpr ::std::uintptr_t rva = 0xEADEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteGroup"; using Fn = Fn_DeleteGroup; };
    ::System::Void DeleteGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_DELETEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_DELETEGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentGroupIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGroupIDs { static constexpr ::std::uintptr_t rva = 0xEADEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGroupIDs"; using Fn = Fn_get_CurrentGroupIDs; };
    ::Il2CppList<::System::UInt32>* get_CurrentGroupIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_GET_CURRENTGROUPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_GET_CURRENTGROUPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentGroupIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CurrentGroupIDs { static constexpr ::std::uintptr_t rva = 0xEADEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentGroupIDs"; using Fn = Fn_set_CurrentGroupIDs; };
    ::System::Void set_CurrentGroupIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_SET_CURRENTGROUPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_SET_CURRENTGROUPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitingGroupIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingGroupIDs { static constexpr ::std::uintptr_t rva = 0xEADEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitingGroupIDs"; using Fn = Fn_get_WaitingGroupIDs; };
    ::Il2CppList<::System::UInt32>* get_WaitingGroupIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_GET_WAITINGGROUPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_GET_WAITINGGROUPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitingGroupIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_WaitingGroupIDs { static constexpr ::std::uintptr_t rva = 0xEADEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitingGroupIDs"; using Fn = Fn_set_WaitingGroupIDs; };
    ::System::Void set_WaitingGroupIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_SET_WAITINGGROUPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_SET_WAITINGGROUPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xEADEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasWaitingGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasWaitingGroup { static constexpr ::std::uintptr_t rva = 0xEADECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasWaitingGroup"; using Fn = Fn_get_HasWaitingGroup; };
    ::System::Boolean get_HasWaitingGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_GET_HASWAITINGGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_GET_HASWAITINGGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastGroupTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastGroupTime { static constexpr ::std::uintptr_t rva = 0xEADED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastGroupTime"; using Fn = Fn_get_LastGroupTime; };
    ::System::Int64 get_LastGroupTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_GET_LASTGROUPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_GET_LASTGROUPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastGroupTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_LastGroupTime { static constexpr ::std::uintptr_t rva = 0xEADED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastGroupTime"; using Fn = Fn_set_LastGroupTime; };
    ::System::Void set_LastGroupTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_SET_LASTGROUPTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_SET_LASTGROUPTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasBeenUpdated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBeenUpdated { static constexpr ::std::uintptr_t rva = 0xEADED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBeenUpdated"; using Fn = Fn_get_HasBeenUpdated; };
    ::System::Boolean get_HasBeenUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_GET_HASBEENUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_GET_HASBEENUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasBeenUpdated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasBeenUpdated { static constexpr ::std::uintptr_t rva = 0xEADED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasBeenUpdated"; using Fn = Fn_set_HasBeenUpdated; };
    ::System::Void set_HasBeenUpdated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_SET_HASBEENUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_SET_HASBEENUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEADED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShownRow = ::RPG::GameCore::MessageContactRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShownRow { static constexpr ::std::uintptr_t rva = 0xEADEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShownRow"; using Fn = Fn_get_ShownRow; };
    ::RPG::GameCore::MessageContactRow* get_ShownRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTACTDATA_GET_SHOWNROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MessageContactRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTACTDATA_GET_SHOWNROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContactData) == 0x48, "MessageContactData size mismatch");
static_assert(offsetof(MessageContactData, m_WaitingGroupIDs_k_u_BackingField) == 0x10, "MessageContactData.m_WaitingGroupIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContactData, m_ConditionRow) == 0x18, "MessageContactData.m_ConditionRow offset mismatch");
static_assert(offsetof(MessageContactData, m_TrueRow) == 0x20, "MessageContactData.m_TrueRow offset mismatch");
static_assert(offsetof(MessageContactData, m_FakeRow) == 0x28, "MessageContactData.m_FakeRow offset mismatch");
static_assert(offsetof(MessageContactData, m_CurrentGroupIDs_k_u_BackingField) == 0x30, "MessageContactData.m_CurrentGroupIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContactData, m_HasBeenUpdated_k_u_BackingField) == 0x38, "MessageContactData.m_HasBeenUpdated_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContactData, m_LastGroupTime_k_u_BackingField) == 0x40, "MessageContactData.m_LastGroupTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
