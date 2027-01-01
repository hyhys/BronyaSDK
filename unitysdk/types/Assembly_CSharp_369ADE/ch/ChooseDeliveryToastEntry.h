#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE10160)
#define RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xDE100E0)
#define RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xDE100F0)
#define RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0xDE10100)
#define RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_GROUPS_OFFSET UNITYSDK_OFFSET(0xDE10110)
#define RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xDE10120)
#define RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xDE10130)
#define RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_TOASTCONFIG_OFFSET UNITYSDK_OFFSET(0xDE10140)
#define RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_TOASTCONFIG_OFFSET UNITYSDK_OFFSET(0xDE10150)

namespace RPG::Client {
namespace offsets {
struct ChooseDeliveryToastEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66150u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScheduleData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Groups_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ToastConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EntryID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE10160u;
    static constexpr ::std::uintptr_t kRva_get_EntryID = 0xDE100E0u;
    static constexpr int kSlot_get_EntryID = 4;
    static constexpr ::std::uintptr_t kRva_set_EntryID = 0xDE100F0u;
    static constexpr int kSlot_set_EntryID = 5;
    static constexpr ::std::uintptr_t kRva_get_Groups = 0xDE10100u;
    static constexpr int kSlot_get_Groups = 6;
    static constexpr ::std::uintptr_t kRva_set_Groups = 0xDE10110u;
    static constexpr int kSlot_set_Groups = 7;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xDE10120u;
    static constexpr int kSlot_get_ScheduleData = 8;
    static constexpr ::std::uintptr_t kRva_set_ScheduleData = 0xDE10130u;
    static constexpr int kSlot_set_ScheduleData = 9;
    static constexpr ::std::uintptr_t kRva_get_ToastConfig = 0xDE10140u;
    static constexpr int kSlot_get_ToastConfig = 10;
    static constexpr ::std::uintptr_t kRva_set_ToastConfig = 0xDE10150u;
    static constexpr int kSlot_set_ToastConfig = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChooseDeliveryToastEntry_TypeDefinitionIndex = 66150u;
#pragma pack(push, 1)
class ChooseDeliveryToastEntry : public ::Il2CppObject {
public:
    ::RPG::Client::ScheduleData* m_ScheduleData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* m_Groups_k_u_BackingField; // 0x18
    ::RPG::Client::ChooseDeliveryToastConfig* m_ToastConfig_k_u_BackingField; // 0x20
    ::System::UInt32 m_EntryID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE10160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntryID { static constexpr ::std::uintptr_t rva = 0xDE100E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EntryID"; using Fn = Fn_get_EntryID; };
    ::System::UInt32 get_EntryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_ENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_ENTRYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntryID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_EntryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntryID { static constexpr ::std::uintptr_t rva = 0xDE100F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_EntryID"; using Fn = Fn_set_EntryID; };
    ::System::Void set_EntryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_ENTRYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_ENTRYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EntryID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Groups = ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Groups { static constexpr ::std::uintptr_t rva = 0xDE10100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Groups"; using Fn = Fn_get_Groups; };
    ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* get_Groups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_GROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_GROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* CallVirtual_get_Groups() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Groups = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>*, const ::MethodInfo*);
    struct Hook_set_Groups { static constexpr ::std::uintptr_t rva = 0xDE10110u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Groups"; using Fn = Fn_set_Groups; };
    ::System::Void set_Groups(::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_GROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_GROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Groups(::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xDE10120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ScheduleData* CallVirtual_get_ScheduleData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ScheduleData*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ScheduleData = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_set_ScheduleData { static constexpr ::std::uintptr_t rva = 0xDE10130u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_ScheduleData"; using Fn = Fn_set_ScheduleData; };
    ::System::Void set_ScheduleData(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_SCHEDULEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_SCHEDULEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ScheduleData(::RPG::Client::ScheduleData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_ToastConfig = ::RPG::Client::ChooseDeliveryToastConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastConfig { static constexpr ::std::uintptr_t rva = 0xDE10140u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ToastConfig"; using Fn = Fn_get_ToastConfig; };
    ::RPG::Client::ChooseDeliveryToastConfig* get_ToastConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_TOASTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChooseDeliveryToastConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_GET_TOASTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChooseDeliveryToastConfig* CallVirtual_get_ToastConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChooseDeliveryToastConfig*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_ToastConfig = ::System::Void (*)(void*, ::RPG::Client::ChooseDeliveryToastConfig*, const ::MethodInfo*);
    struct Hook_set_ToastConfig { static constexpr ::std::uintptr_t rva = 0xDE10150u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_ToastConfig"; using Fn = Fn_set_ToastConfig; };
    ::System::Void set_ToastConfig(::RPG::Client::ChooseDeliveryToastConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_TOASTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChooseDeliveryToastConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTENTRY_SET_TOASTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ToastConfig(::RPG::Client::ChooseDeliveryToastConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChooseDeliveryToastEntry) == 0x30, "ChooseDeliveryToastEntry size mismatch");
static_assert(offsetof(ChooseDeliveryToastEntry, m_ScheduleData_k_u_BackingField) == 0x10, "ChooseDeliveryToastEntry.m_ScheduleData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChooseDeliveryToastEntry, m_Groups_k_u_BackingField) == 0x18, "ChooseDeliveryToastEntry.m_Groups_k_u_BackingField offset mismatch");
static_assert(offsetof(ChooseDeliveryToastEntry, m_ToastConfig_k_u_BackingField) == 0x20, "ChooseDeliveryToastEntry.m_ToastConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(ChooseDeliveryToastEntry, m_EntryID_k_u_BackingField) == 0x28, "ChooseDeliveryToastEntry.m_EntryID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
