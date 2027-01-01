#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEBIFEEPLDM_CTOR_OFFSET UNITYSDK_OFFSET(0xDA7D860)
#define AEBIFEEPLDM_TOSTRING_OFFSET UNITYSDK_OFFSET(0xDA7D870)
#define AEBIFEEPLDM_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xDA7D910)
#define AEBIFEEPLDM_GET_ROOMCARD_OFFSET UNITYSDK_OFFSET(0xDA7D9F0)

namespace offsets {
struct AEBIFEEPLDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70197u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomCard_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA7D860u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xDA7D870u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xDA7D910u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_get_RoomCard = 0xDA7D9F0u;
    static constexpr int kSlot_get_RoomCard = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEBIFEEPLDM_TypeDefinitionIndex = 70197u;
#pragma pack(push, 1)
class AEBIFEEPLDM : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* m_RoomCard_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA7D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IRogueTournPersonaRoomCardInGame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBIFEEPLDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBIFEEPLDM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xDA7D870u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBIFEEPLDM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBIFEEPLDM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xDA7D910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBIFEEPLDM_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBIFEEPLDM_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_RoomCard = ::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCard { static constexpr ::std::uintptr_t rva = 0xDA7D9F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RoomCard"; using Fn = Fn_get_RoomCard; };
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* get_RoomCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBIFEEPLDM_GET_ROOMCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBIFEEPLDM_GET_ROOMCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* CallVirtual_get_RoomCard() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournPersonaRoomCardInGame*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEBIFEEPLDM) == 0x18, "AEBIFEEPLDM size mismatch");
static_assert(offsetof(AEBIFEEPLDM, m_RoomCard_k_u_BackingField) == 0x10, "AEBIFEEPLDM.m_RoomCard_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
