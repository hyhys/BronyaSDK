#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGEKJENHIIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171A3D70)
#define FGEKJENHIIJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x171A3D80)
#define FGEKJENHIIJ_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0x171A3E20)
#define FGEKJENHIIJ_GET_ROOMCARD_OFFSET UNITYSDK_OFFSET(0x171A3F00)
#define FGEKJENHIIJ_GET_ISFROMCARDWASH_OFFSET UNITYSDK_OFFSET(0x171A3F10)
#define FGEKJENHIIJ_SET_ISFROMCARDWASH_OFFSET UNITYSDK_OFFSET(0x171A3F20)

namespace offsets {
struct FGEKJENHIIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70192u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomCard_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsFromCardWash_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171A3D70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x171A3D80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0x171A3E20u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_get_RoomCard = 0x171A3F00u;
    static constexpr int kSlot_get_RoomCard = 4;
    static constexpr ::std::uintptr_t kRva_get_IsFromCardWash = 0x171A3F10u;
    static constexpr ::std::uintptr_t kRva_set_IsFromCardWash = 0x171A3F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGEKJENHIIJ_TypeDefinitionIndex = 70192u;
#pragma pack(push, 1)
class FGEKJENHIIJ : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* m_RoomCard_k_u_BackingField; // 0x10
    ::System::Boolean m_IsFromCardWash_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, ::NHHMEPILLHL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171A3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IRogueTournPersonaRoomCardInGame* a1, ::NHHMEPILLHL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEKJENHIIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, ::NHHMEPILLHL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEKJENHIIJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x171A3D80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEKJENHIIJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEKJENHIIJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0x171A3E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEKJENHIIJ_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEKJENHIIJ_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_RoomCard = ::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCard { static constexpr ::std::uintptr_t rva = 0x171A3F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RoomCard"; using Fn = Fn_get_RoomCard; };
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* get_RoomCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEKJENHIIJ_GET_ROOMCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEKJENHIIJ_GET_ROOMCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* CallVirtual_get_RoomCard() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournPersonaRoomCardInGame*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsFromCardWash = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFromCardWash { static constexpr ::std::uintptr_t rva = 0x171A3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFromCardWash"; using Fn = Fn_get_IsFromCardWash; };
    ::System::Boolean get_IsFromCardWash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEKJENHIIJ_GET_ISFROMCARDWASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEKJENHIIJ_GET_ISFROMCARDWASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFromCardWash = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFromCardWash { static constexpr ::std::uintptr_t rva = 0x171A3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFromCardWash"; using Fn = Fn_set_IsFromCardWash; };
    ::System::Void set_IsFromCardWash(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEKJENHIIJ_SET_ISFROMCARDWASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEKJENHIIJ_SET_ISFROMCARDWASH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGEKJENHIIJ) == 0x20, "FGEKJENHIIJ size mismatch");
static_assert(offsetof(FGEKJENHIIJ, m_RoomCard_k_u_BackingField) == 0x10, "FGEKJENHIIJ.m_RoomCard_k_u_BackingField offset mismatch");
static_assert(offsetof(FGEKJENHIIJ, m_IsFromCardWash_k_u_BackingField) == 0x18, "FGEKJENHIIJ.m_IsFromCardWash_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
