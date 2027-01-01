#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF694310)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_CREATEPLAYERBOMBPERFORMANCEMESSAGE_OFFSET UNITYSDK_OFFSET(0xF694320)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_CREATEBOSSBOMBPERFORMANCEMESSAGE_OFFSET UNITYSDK_OFFSET(0xF6943A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0xF694430)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0xF694440)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xF694450)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xF694460)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_ISBOSSBOMB_OFFSET UNITYSDK_OFFSET(0xF694470)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_ISBOSSBOMB_OFFSET UNITYSDK_OFFSET(0xF694480)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF694490)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF6944A0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersGamePlayBombPerformanceMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83696u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnComplete_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerUID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsBossBomb_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Damage_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF694310u;
    static constexpr ::std::uintptr_t kRva_CreatePlayerBombPerformanceMessage = 0xF694320u;
    static constexpr ::std::uintptr_t kRva_CreateBossBombPerformanceMessage = 0xF6943A0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerUID = 0xF694430u;
    static constexpr ::std::uintptr_t kRva_set_PlayerUID = 0xF694440u;
    static constexpr ::std::uintptr_t kRva_get_Damage = 0xF694450u;
    static constexpr ::std::uintptr_t kRva_set_Damage = 0xF694460u;
    static constexpr ::std::uintptr_t kRva_get_IsBossBomb = 0xF694470u;
    static constexpr ::std::uintptr_t kRva_set_IsBossBomb = 0xF694480u;
    static constexpr ::std::uintptr_t kRva_get_OnComplete = 0xF694490u;
    static constexpr ::std::uintptr_t kRva_set_OnComplete = 0xF6944A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersGamePlayBombPerformanceMessage_TypeDefinitionIndex = 83696u;
#pragma pack(push, 1)
class TeamTowersGamePlayBombPerformanceMessage : public ::Il2CppObject {
public:
    ::System::Action* m_OnComplete_k_u_BackingField; // 0x10
    ::System::UInt32 m_PlayerUID_k_u_BackingField; // 0x18
    ::System::Boolean m_IsBossBomb_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 m_Damage_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF694310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePlayerBombPerformanceMessage = ::RPG::Client::TeamTowers::TeamTowersGamePlayBombPerformanceMessage* (*)(::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_CreatePlayerBombPerformanceMessage { static constexpr ::std::uintptr_t rva = 0xF694320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayerBombPerformanceMessage"; using Fn = Fn_CreatePlayerBombPerformanceMessage; };
    static ::RPG::Client::TeamTowers::TeamTowersGamePlayBombPerformanceMessage* CreatePlayerBombPerformanceMessage(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_CREATEPLAYERBOMBPERFORMANCEMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersGamePlayBombPerformanceMessage* (*)(::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_CREATEPLAYERBOMBPERFORMANCEMESSAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateBossBombPerformanceMessage = ::RPG::Client::TeamTowers::TeamTowersGamePlayBombPerformanceMessage* (*)(::System::UInt32, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_CreateBossBombPerformanceMessage { static constexpr ::std::uintptr_t rva = 0xF6943A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBossBombPerformanceMessage"; using Fn = Fn_CreateBossBombPerformanceMessage; };
    static ::RPG::Client::TeamTowers::TeamTowersGamePlayBombPerformanceMessage* CreateBossBombPerformanceMessage(::System::UInt32 a1, ::System::UInt32 a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_CREATEBOSSBOMBPERFORMANCEMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersGamePlayBombPerformanceMessage* (*)(::System::UInt32, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_CREATEBOSSBOMBPERFORMANCEMESSAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_PlayerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerUID { static constexpr ::std::uintptr_t rva = 0xF694430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerUID"; using Fn = Fn_get_PlayerUID; };
    ::System::UInt32 get_PlayerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_PLAYERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_PLAYERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerUID { static constexpr ::std::uintptr_t rva = 0xF694440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerUID"; using Fn = Fn_set_PlayerUID; };
    ::System::Void set_PlayerUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_PLAYERUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_PLAYERUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Damage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Damage { static constexpr ::std::uintptr_t rva = 0xF694450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Damage"; using Fn = Fn_get_Damage; };
    ::System::UInt32 get_Damage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_DAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_DAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Damage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Damage { static constexpr ::std::uintptr_t rva = 0xF694460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Damage"; using Fn = Fn_set_Damage; };
    ::System::Void set_Damage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_DAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_DAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBossBomb = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBossBomb { static constexpr ::std::uintptr_t rva = 0xF694470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBossBomb"; using Fn = Fn_get_IsBossBomb; };
    ::System::Boolean get_IsBossBomb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_ISBOSSBOMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_ISBOSSBOMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBossBomb = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBossBomb { static constexpr ::std::uintptr_t rva = 0xF694480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBossBomb"; using Fn = Fn_set_IsBossBomb; };
    ::System::Void set_IsBossBomb(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_ISBOSSBOMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_ISBOSSBOMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnComplete = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnComplete { static constexpr ::std::uintptr_t rva = 0xF694490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnComplete"; using Fn = Fn_get_OnComplete; };
    ::System::Action* get_OnComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_ONCOMPLETE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_GET_ONCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnComplete = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnComplete { static constexpr ::std::uintptr_t rva = 0xF6944A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnComplete"; using Fn = Fn_set_OnComplete; };
    ::System::Void set_OnComplete(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_ONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYBOMBPERFORMANCEMESSAGE_SET_ONCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersGamePlayBombPerformanceMessage) == 0x28, "TeamTowersGamePlayBombPerformanceMessage size mismatch");
static_assert(offsetof(TeamTowersGamePlayBombPerformanceMessage, m_OnComplete_k_u_BackingField) == 0x10, "TeamTowersGamePlayBombPerformanceMessage.m_OnComplete_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGamePlayBombPerformanceMessage, m_PlayerUID_k_u_BackingField) == 0x18, "TeamTowersGamePlayBombPerformanceMessage.m_PlayerUID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGamePlayBombPerformanceMessage, m_IsBossBomb_k_u_BackingField) == 0x1C, "TeamTowersGamePlayBombPerformanceMessage.m_IsBossBomb_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGamePlayBombPerformanceMessage, m_Damage_k_u_BackingField) == 0x20, "TeamTowersGamePlayBombPerformanceMessage.m_Damage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
