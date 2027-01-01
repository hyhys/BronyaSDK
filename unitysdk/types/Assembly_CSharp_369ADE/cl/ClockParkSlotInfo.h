#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKSLOTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE2C970)
#define RPG_CLIENT_CLOCKPARKSLOTINFO_GETEMPTYSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xDE2CB50)
#define RPG_CLIENT_CLOCKPARKSLOTINFO_HASANYDICE_OFFSET UNITYSDK_OFFSET(0xDE2CCA0)
#define RPG_CLIENT_CLOCKPARKSLOTINFO_GETALLDICETOTALVALUE_OFFSET UNITYSDK_OFFSET(0xDE2CDA0)
#define RPG_CLIENT_CLOCKPARKSLOTINFO_ADDDICE_OFFSET UNITYSDK_OFFSET(0xDE2CF30)
#define RPG_CLIENT_CLOCKPARKSLOTINFO_REMOVEDICE_OFFSET UNITYSDK_OFFSET(0xDE2D170)
#define RPG_CLIENT_CLOCKPARKSLOTINFO_GET_SLOTITEMLIST_OFFSET UNITYSDK_OFFSET(0xDE2D360)
#define RPG_CLIENT_CLOCKPARKSLOTINFO_SET_SLOTITEMLIST_OFFSET UNITYSDK_OFFSET(0xDE2D370)
#define RPG_CLIENT_CLOCKPARKSLOTINFO_GET_OWNERCARDREF_OFFSET UNITYSDK_OFFSET(0xDE2D380)
#define RPG_CLIENT_CLOCKPARKSLOTINFO_SET_OWNERCARDREF_OFFSET UNITYSDK_OFFSET(0xDE2D390)

namespace RPG::Client {
namespace offsets {
struct ClockParkSlotInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64056u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SlotItemList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerCardRef_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE2C970u;
    static constexpr ::std::uintptr_t kRva_GetEmptySlotIndex = 0xDE2CB50u;
    static constexpr ::std::uintptr_t kRva_HasAnyDice = 0xDE2CCA0u;
    static constexpr ::std::uintptr_t kRva_GetAllDiceTotalValue = 0xDE2CDA0u;
    static constexpr ::std::uintptr_t kRva_AddDice = 0xDE2CF30u;
    static constexpr ::std::uintptr_t kRva_RemoveDice = 0xDE2D170u;
    static constexpr ::std::uintptr_t kRva_get_SlotItemList = 0xDE2D360u;
    static constexpr ::std::uintptr_t kRva_set_SlotItemList = 0xDE2D370u;
    static constexpr ::std::uintptr_t kRva_get_OwnerCardRef = 0xDE2D380u;
    static constexpr ::std::uintptr_t kRva_set_OwnerCardRef = 0xDE2D390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkSlotInfo_TypeDefinitionIndex = 64056u;
#pragma pack(push, 1)
class ClockParkSlotInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ClockParkSlotItem*>* m_SlotItemList_k_u_BackingField; // 0x10
    ::RPG::Client::ClockParkCardItem* m_OwnerCardRef_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE2C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::ClockParkCardItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEmptySlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEmptySlotIndex { static constexpr ::std::uintptr_t rva = 0xDE2CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmptySlotIndex"; using Fn = Fn_GetEmptySlotIndex; };
    ::System::Int32 GetEmptySlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTINFO_GETEMPTYSLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTINFO_GETEMPTYSLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyDice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyDice { static constexpr ::std::uintptr_t rva = 0xDE2CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyDice"; using Fn = Fn_HasAnyDice; };
    ::System::Boolean HasAnyDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTINFO_HASANYDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTINFO_HASANYDICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllDiceTotalValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllDiceTotalValue { static constexpr ::std::uintptr_t rva = 0xDE2CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDiceTotalValue"; using Fn = Fn_GetAllDiceTotalValue; };
    ::System::UInt32 GetAllDiceTotalValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTINFO_GETALLDICETOTALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTINFO_GETALLDICETOTALVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddDice = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::ClockParkDiceItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddDice { static constexpr ::std::uintptr_t rva = 0xDE2CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDice"; using Fn = Fn_AddDice; };
    ::System::Boolean AddDice(::System::Int32 a1, ::RPG::Client::ClockParkDiceItem* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTINFO_ADDDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::ClockParkDiceItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTINFO_ADDDICE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveDice = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveDice { static constexpr ::std::uintptr_t rva = 0xDE2D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDice"; using Fn = Fn_RemoveDice; };
    ::System::Boolean RemoveDice(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTINFO_REMOVEDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTINFO_REMOVEDICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotItemList = ::Il2CppList<::RPG::Client::ClockParkSlotItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotItemList { static constexpr ::std::uintptr_t rva = 0xDE2D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotItemList"; using Fn = Fn_get_SlotItemList; };
    ::Il2CppList<::RPG::Client::ClockParkSlotItem*>* get_SlotItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTINFO_GET_SLOTITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkSlotItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTINFO_GET_SLOTITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkSlotItem*>*, const ::MethodInfo*);
    struct Hook_set_SlotItemList { static constexpr ::std::uintptr_t rva = 0xDE2D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotItemList"; using Fn = Fn_set_SlotItemList; };
    ::System::Void set_SlotItemList(::Il2CppList<::RPG::Client::ClockParkSlotItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTINFO_SET_SLOTITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkSlotItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTINFO_SET_SLOTITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerCardRef = ::RPG::Client::ClockParkCardItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerCardRef { static constexpr ::std::uintptr_t rva = 0xDE2D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerCardRef"; using Fn = Fn_get_OwnerCardRef; };
    ::RPG::Client::ClockParkCardItem* get_OwnerCardRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTINFO_GET_OWNERCARDREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkCardItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTINFO_GET_OWNERCARDREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerCardRef = ::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*);
    struct Hook_set_OwnerCardRef { static constexpr ::std::uintptr_t rva = 0xDE2D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerCardRef"; using Fn = Fn_set_OwnerCardRef; };
    ::System::Void set_OwnerCardRef(::RPG::Client::ClockParkCardItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTINFO_SET_OWNERCARDREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTINFO_SET_OWNERCARDREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkSlotInfo) == 0x20, "ClockParkSlotInfo size mismatch");
static_assert(offsetof(ClockParkSlotInfo, m_SlotItemList_k_u_BackingField) == 0x10, "ClockParkSlotInfo.m_SlotItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkSlotInfo, m_OwnerCardRef_k_u_BackingField) == 0x18, "ClockParkSlotInfo.m_OwnerCardRef_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
