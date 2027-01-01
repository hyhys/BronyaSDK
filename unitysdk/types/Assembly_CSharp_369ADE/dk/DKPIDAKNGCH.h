#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKPIDAKNGCH_CTOR_OFFSET UNITYSDK_OFFSET(0x116611F0)
#define DKPIDAKNGCH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x11661200)
#define DKPIDAKNGCH_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0x116612A0)
#define DKPIDAKNGCH_GET_ROOMCARD_OFFSET UNITYSDK_OFFSET(0x11661440)
#define DKPIDAKNGCH_GET_ROOMCARDBEFORE_OFFSET UNITYSDK_OFFSET(0x11661450)

namespace offsets {
struct DKPIDAKNGCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70200u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomCard_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoomCardBefore_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116611F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x11661200u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0x116612A0u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_get_RoomCard = 0x11661440u;
    static constexpr int kSlot_get_RoomCard = 4;
    static constexpr ::std::uintptr_t kRva_get_RoomCardBefore = 0x11661450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKPIDAKNGCH_TypeDefinitionIndex = 70200u;
#pragma pack(push, 1)
class DKPIDAKNGCH : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* m_RoomCard_k_u_BackingField; // 0x10
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* m_RoomCardBefore_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116611F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IRogueTournPersonaRoomCardInGame* a1, ::RPG::Client::IRogueTournPersonaRoomCardInGame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPIDAKNGCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPIDAKNGCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x11661200u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPIDAKNGCH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPIDAKNGCH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0x116612A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPIDAKNGCH_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPIDAKNGCH_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_RoomCard = ::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCard { static constexpr ::std::uintptr_t rva = 0x11661440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RoomCard"; using Fn = Fn_get_RoomCard; };
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* get_RoomCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPIDAKNGCH_GET_ROOMCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPIDAKNGCH_GET_ROOMCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* CallVirtual_get_RoomCard() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournPersonaRoomCardInGame*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_RoomCardBefore = ::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCardBefore { static constexpr ::std::uintptr_t rva = 0x11661450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomCardBefore"; using Fn = Fn_get_RoomCardBefore; };
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* get_RoomCardBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPIDAKNGCH_GET_ROOMCARDBEFORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPIDAKNGCH_GET_ROOMCARDBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKPIDAKNGCH) == 0x20, "DKPIDAKNGCH size mismatch");
static_assert(offsetof(DKPIDAKNGCH, m_RoomCard_k_u_BackingField) == 0x10, "DKPIDAKNGCH.m_RoomCard_k_u_BackingField offset mismatch");
static_assert(offsetof(DKPIDAKNGCH, m_RoomCardBefore_k_u_BackingField) == 0x18, "DKPIDAKNGCH.m_RoomCardBefore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
