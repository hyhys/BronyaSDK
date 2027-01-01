#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHOOSEDELIVERYENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE0CF10)
#define RPG_CLIENT_CHOOSEDELIVERYENTRY_GET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xDE0CEB0)
#define RPG_CLIENT_CHOOSEDELIVERYENTRY_SET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xDE0CEC0)
#define RPG_CLIENT_CHOOSEDELIVERYENTRY_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0xDE0CED0)
#define RPG_CLIENT_CHOOSEDELIVERYENTRY_SET_GROUPS_OFFSET UNITYSDK_OFFSET(0xDE0CEE0)
#define RPG_CLIENT_CHOOSEDELIVERYENTRY_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xDE0CEF0)
#define RPG_CLIENT_CHOOSEDELIVERYENTRY_SET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xDE0CF00)

namespace RPG::Client {
namespace offsets {
struct ChooseDeliveryEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66139u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScheduleData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Groups_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EntryID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE0CF10u;
    static constexpr ::std::uintptr_t kRva_get_EntryID = 0xDE0CEB0u;
    static constexpr int kSlot_get_EntryID = 4;
    static constexpr ::std::uintptr_t kRva_set_EntryID = 0xDE0CEC0u;
    static constexpr int kSlot_set_EntryID = 5;
    static constexpr ::std::uintptr_t kRva_get_Groups = 0xDE0CED0u;
    static constexpr int kSlot_get_Groups = 6;
    static constexpr ::std::uintptr_t kRva_set_Groups = 0xDE0CEE0u;
    static constexpr int kSlot_set_Groups = 7;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xDE0CEF0u;
    static constexpr int kSlot_get_ScheduleData = 8;
    static constexpr ::std::uintptr_t kRva_set_ScheduleData = 0xDE0CF00u;
    static constexpr int kSlot_set_ScheduleData = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChooseDeliveryEntry_TypeDefinitionIndex = 66139u;
#pragma pack(push, 1)
class ChooseDeliveryEntry : public ::Il2CppObject {
public:
    ::RPG::Client::ScheduleData* m_ScheduleData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* m_Groups_k_u_BackingField; // 0x18
    ::System::UInt32 m_EntryID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE0CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntryID { static constexpr ::std::uintptr_t rva = 0xDE0CEB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EntryID"; using Fn = Fn_get_EntryID; };
    ::System::UInt32 get_EntryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYENTRY_GET_ENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYENTRY_GET_ENTRYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntryID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_EntryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntryID { static constexpr ::std::uintptr_t rva = 0xDE0CEC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_EntryID"; using Fn = Fn_set_EntryID; };
    ::System::Void set_EntryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYENTRY_SET_ENTRYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYENTRY_SET_ENTRYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EntryID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Groups = ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Groups { static constexpr ::std::uintptr_t rva = 0xDE0CED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Groups"; using Fn = Fn_get_Groups; };
    ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* get_Groups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYENTRY_GET_GROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYENTRY_GET_GROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* CallVirtual_get_Groups() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Groups = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>*, const ::MethodInfo*);
    struct Hook_set_Groups { static constexpr ::std::uintptr_t rva = 0xDE0CEE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Groups"; using Fn = Fn_set_Groups; };
    ::System::Void set_Groups(::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYENTRY_SET_GROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYENTRY_SET_GROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Groups(::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xDE0CEF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYENTRY_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYENTRY_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ScheduleData* CallVirtual_get_ScheduleData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ScheduleData*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ScheduleData = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_set_ScheduleData { static constexpr ::std::uintptr_t rva = 0xDE0CF00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_ScheduleData"; using Fn = Fn_set_ScheduleData; };
    ::System::Void set_ScheduleData(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYENTRY_SET_SCHEDULEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYENTRY_SET_SCHEDULEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ScheduleData(::RPG::Client::ScheduleData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChooseDeliveryEntry) == 0x28, "ChooseDeliveryEntry size mismatch");
static_assert(offsetof(ChooseDeliveryEntry, m_ScheduleData_k_u_BackingField) == 0x10, "ChooseDeliveryEntry.m_ScheduleData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChooseDeliveryEntry, m_Groups_k_u_BackingField) == 0x18, "ChooseDeliveryEntry.m_Groups_k_u_BackingField offset mismatch");
static_assert(offsetof(ChooseDeliveryEntry, m_EntryID_k_u_BackingField) == 0x20, "ChooseDeliveryEntry.m_EntryID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
