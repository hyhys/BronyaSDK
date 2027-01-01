#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6945B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_SETDAMAGE_OFFSET UNITYSDK_OFFSET(0xF6945C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_GET_PLAYERDAMAGE_OFFSET UNITYSDK_OFFSET(0xF694620)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_SET_PLAYERDAMAGE_OFFSET UNITYSDK_OFFSET(0xF694630)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_GET_TEAMMATEDAMAGE_OFFSET UNITYSDK_OFFSET(0xF694640)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_SET_TEAMMATEDAMAGE_OFFSET UNITYSDK_OFFSET(0xF694650)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersGamePlayerDamageChangedMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83694u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeammateDamage_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerDamage_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6945B0u;
    static constexpr ::std::uintptr_t kRva_SetDamage = 0xF6945C0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerDamage = 0xF694620u;
    static constexpr ::std::uintptr_t kRva_set_PlayerDamage = 0xF694630u;
    static constexpr ::std::uintptr_t kRva_get_TeammateDamage = 0xF694640u;
    static constexpr ::std::uintptr_t kRva_set_TeammateDamage = 0xF694650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersGamePlayerDamageChangedMessage_TypeDefinitionIndex = 83694u;
#pragma pack(push, 1)
class TeamTowersGamePlayerDamageChangedMessage : public ::Il2CppObject {
public:
    ::System::UInt32 m_TeammateDamage_k_u_BackingField; // 0x10
    ::System::UInt32 m_PlayerDamage_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6945B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDamage = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDamage { static constexpr ::std::uintptr_t rva = 0xF6945C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDamage"; using Fn = Fn_SetDamage; };
    ::System::Void SetDamage(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_SETDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_SETDAMAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PlayerDamage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerDamage { static constexpr ::std::uintptr_t rva = 0xF694620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerDamage"; using Fn = Fn_get_PlayerDamage; };
    ::System::UInt32 get_PlayerDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_GET_PLAYERDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_GET_PLAYERDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerDamage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerDamage { static constexpr ::std::uintptr_t rva = 0xF694630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerDamage"; using Fn = Fn_set_PlayerDamage; };
    ::System::Void set_PlayerDamage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_SET_PLAYERDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_SET_PLAYERDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeammateDamage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeammateDamage { static constexpr ::std::uintptr_t rva = 0xF694640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeammateDamage"; using Fn = Fn_get_TeammateDamage; };
    ::System::UInt32 get_TeammateDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_GET_TEAMMATEDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_GET_TEAMMATEDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeammateDamage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TeammateDamage { static constexpr ::std::uintptr_t rva = 0xF694650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeammateDamage"; using Fn = Fn_set_TeammateDamage; };
    ::System::Void set_TeammateDamage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_SET_TEAMMATEDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERDAMAGECHANGEDMESSAGE_SET_TEAMMATEDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersGamePlayerDamageChangedMessage) == 0x18, "TeamTowersGamePlayerDamageChangedMessage size mismatch");
static_assert(offsetof(TeamTowersGamePlayerDamageChangedMessage, m_TeammateDamage_k_u_BackingField) == 0x10, "TeamTowersGamePlayerDamageChangedMessage.m_TeammateDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGamePlayerDamageChangedMessage, m_PlayerDamage_k_u_BackingField) == 0x14, "TeamTowersGamePlayerDamageChangedMessage.m_PlayerDamage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
