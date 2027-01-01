#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKSLOTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE2CAE0)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_ADDDICE_OFFSET UNITYSDK_OFFSET(0xDE2D100)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_REMOVEDICE_OFFSET UNITYSDK_OFFSET(0xDE2D2F0)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_SETDICE_OFFSET UNITYSDK_OFFSET(0xDE2D3A0)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_SETOWNERSLOTINFO_OFFSET UNITYSDK_OFFSET(0xDE2CAF0)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_GET_INSLOTDICE_OFFSET UNITYSDK_OFFSET(0xDE2D3F0)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_SET_INSLOTDICE_OFFSET UNITYSDK_OFFSET(0xDE2D400)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_GET_ISDICEFIXED_OFFSET UNITYSDK_OFFSET(0xDE2D410)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_SET_ISDICEFIXED_OFFSET UNITYSDK_OFFSET(0xDE2D420)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xDE2CC50)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_GET_OWNERSLOTINFO_OFFSET UNITYSDK_OFFSET(0xDE2D430)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_SET_OWNERSLOTINFO_OFFSET UNITYSDK_OFFSET(0xDE2D440)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xDE2D450)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xDE2D460)
#define RPG_CLIENT_CLOCKPARKSLOTITEM_GET_OWNERCARDREF_OFFSET UNITYSDK_OFFSET(0xDE2D470)

namespace RPG::Client {
namespace offsets {
struct ClockParkSlotItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64055u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InSlotDice_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerSlotInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsDiceFixed_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SlotIndex_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE2CAE0u;
    static constexpr ::std::uintptr_t kRva_AddDice = 0xDE2D100u;
    static constexpr ::std::uintptr_t kRva_RemoveDice = 0xDE2D2F0u;
    static constexpr ::std::uintptr_t kRva_SetDice = 0xDE2D3A0u;
    static constexpr ::std::uintptr_t kRva_SetOwnerSlotInfo = 0xDE2CAF0u;
    static constexpr ::std::uintptr_t kRva_get_InSlotDice = 0xDE2D3F0u;
    static constexpr ::std::uintptr_t kRva_set_InSlotDice = 0xDE2D400u;
    static constexpr ::std::uintptr_t kRva_get_IsDiceFixed = 0xDE2D410u;
    static constexpr ::std::uintptr_t kRva_set_IsDiceFixed = 0xDE2D420u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xDE2CC50u;
    static constexpr ::std::uintptr_t kRva_get_OwnerSlotInfo = 0xDE2D430u;
    static constexpr ::std::uintptr_t kRva_set_OwnerSlotInfo = 0xDE2D440u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0xDE2D450u;
    static constexpr ::std::uintptr_t kRva_set_SlotIndex = 0xDE2D460u;
    static constexpr ::std::uintptr_t kRva_get_OwnerCardRef = 0xDE2D470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkSlotItem_TypeDefinitionIndex = 64055u;
#pragma pack(push, 1)
class ClockParkSlotItem : public ::Il2CppObject {
public:
    ::RPG::Client::ClockParkDiceItem* m_InSlotDice_k_u_BackingField; // 0x10
    ::RPG::Client::ClockParkSlotInfo* m_OwnerSlotInfo_k_u_BackingField; // 0x18
    ::System::Boolean m_IsDiceFixed_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 m_SlotIndex_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE2CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddDice = ::System::Void (*)(void*, ::RPG::Client::ClockParkDiceItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddDice { static constexpr ::std::uintptr_t rva = 0xDE2D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDice"; using Fn = Fn_AddDice; };
    ::System::Void AddDice(::RPG::Client::ClockParkDiceItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_ADDDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkDiceItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_ADDDICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveDice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveDice { static constexpr ::std::uintptr_t rva = 0xDE2D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDice"; using Fn = Fn_RemoveDice; };
    ::System::Boolean RemoveDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_REMOVEDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_REMOVEDICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDice = ::System::Void (*)(void*, ::RPG::Client::ClockParkDiceItem*, const ::MethodInfo*);
    struct Hook_SetDice { static constexpr ::std::uintptr_t rva = 0xDE2D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDice"; using Fn = Fn_SetDice; };
    ::System::Void SetDice(::RPG::Client::ClockParkDiceItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_SETDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkDiceItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_SETDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOwnerSlotInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkSlotInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetOwnerSlotInfo { static constexpr ::std::uintptr_t rva = 0xDE2CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOwnerSlotInfo"; using Fn = Fn_SetOwnerSlotInfo; };
    ::System::Void SetOwnerSlotInfo(::RPG::Client::ClockParkSlotInfo* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_SETOWNERSLOTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkSlotInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_SETOWNERSLOTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_InSlotDice = ::RPG::Client::ClockParkDiceItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InSlotDice { static constexpr ::std::uintptr_t rva = 0xDE2D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InSlotDice"; using Fn = Fn_get_InSlotDice; };
    ::RPG::Client::ClockParkDiceItem* get_InSlotDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_GET_INSLOTDICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkDiceItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_GET_INSLOTDICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InSlotDice = ::System::Void (*)(void*, ::RPG::Client::ClockParkDiceItem*, const ::MethodInfo*);
    struct Hook_set_InSlotDice { static constexpr ::std::uintptr_t rva = 0xDE2D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InSlotDice"; using Fn = Fn_set_InSlotDice; };
    ::System::Void set_InSlotDice(::RPG::Client::ClockParkDiceItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_SET_INSLOTDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkDiceItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_SET_INSLOTDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDiceFixed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDiceFixed { static constexpr ::std::uintptr_t rva = 0xDE2D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDiceFixed"; using Fn = Fn_get_IsDiceFixed; };
    ::System::Boolean get_IsDiceFixed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_GET_ISDICEFIXED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_GET_ISDICEFIXED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDiceFixed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDiceFixed { static constexpr ::std::uintptr_t rva = 0xDE2D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDiceFixed"; using Fn = Fn_set_IsDiceFixed; };
    ::System::Void set_IsDiceFixed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_SET_ISDICEFIXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_SET_ISDICEFIXED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xDE2CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerSlotInfo = ::RPG::Client::ClockParkSlotInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerSlotInfo { static constexpr ::std::uintptr_t rva = 0xDE2D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerSlotInfo"; using Fn = Fn_get_OwnerSlotInfo; };
    ::RPG::Client::ClockParkSlotInfo* get_OwnerSlotInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_GET_OWNERSLOTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkSlotInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_GET_OWNERSLOTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerSlotInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkSlotInfo*, const ::MethodInfo*);
    struct Hook_set_OwnerSlotInfo { static constexpr ::std::uintptr_t rva = 0xDE2D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerSlotInfo"; using Fn = Fn_set_OwnerSlotInfo; };
    ::System::Void set_OwnerSlotInfo(::RPG::Client::ClockParkSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_SET_OWNERSLOTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_SET_OWNERSLOTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0xDE2D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::Int32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SlotIndex { static constexpr ::std::uintptr_t rva = 0xDE2D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotIndex"; using Fn = Fn_set_SlotIndex; };
    ::System::Void set_SlotIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_SET_SLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_SET_SLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerCardRef = ::RPG::Client::ClockParkCardItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerCardRef { static constexpr ::std::uintptr_t rva = 0xDE2D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerCardRef"; using Fn = Fn_get_OwnerCardRef; };
    ::RPG::Client::ClockParkCardItem* get_OwnerCardRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTITEM_GET_OWNERCARDREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkCardItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTITEM_GET_OWNERCARDREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkSlotItem) == 0x28, "ClockParkSlotItem size mismatch");
static_assert(offsetof(ClockParkSlotItem, m_InSlotDice_k_u_BackingField) == 0x10, "ClockParkSlotItem.m_InSlotDice_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkSlotItem, m_OwnerSlotInfo_k_u_BackingField) == 0x18, "ClockParkSlotItem.m_OwnerSlotInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkSlotItem, m_IsDiceFixed_k_u_BackingField) == 0x20, "ClockParkSlotItem.m_IsDiceFixed_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkSlotItem, m_SlotIndex_k_u_BackingField) == 0x24, "ClockParkSlotItem.m_SlotIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
