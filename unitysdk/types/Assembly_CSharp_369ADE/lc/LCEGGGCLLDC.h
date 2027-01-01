#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCEGGGCLLDC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F280)
#define LCEGGGCLLDC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1F2A0)
#define LCEGGGCLLDC_GET_SELFPLAYER_OFFSET UNITYSDK_OFFSET(0x1D30)
#define LCEGGGCLLDC_SET_SELFPLAYER_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define LCEGGGCLLDC_GET_ALLYTEAMPLAYER_OFFSET UNITYSDK_OFFSET(0x1D40)
#define LCEGGGCLLDC_SET_ALLYTEAMPLAYER_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define LCEGGGCLLDC_GET_ENEMYTEAMPLAYER_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define LCEGGGCLLDC_SET_ENEMYTEAMPLAYER_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define LCEGGGCLLDC_GET_BRIDGE_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define LCEGGGCLLDC_SET_BRIDGE_OFFSET UNITYSDK_OFFSET(0x9B00)

namespace offsets {
struct LCEGGGCLLDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78125u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelfPlayer_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_AllyTeamPlayer_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_EnemyTeamPlayer_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Bridge_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F280u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1F2A0u;
    static constexpr ::std::uintptr_t kRva_get_SelfPlayer = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_SelfPlayer = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_AllyTeamPlayer = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_AllyTeamPlayer = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyTeamPlayer = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyTeamPlayer = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_Bridge = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_Bridge = 0x9B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCEGGGCLLDC_TypeDefinitionIndex = 78125u;
#pragma pack(push, 1)
struct LCEGGGCLLDC {
    ::RPG::Client::PetMarble::PetMarblePlayer* m_SelfPlayer_k_u_BackingField; // 0x0
    ::RPG::Client::PetMarble::PetMarblePlayer* m_AllyTeamPlayer_k_u_BackingField; // 0x8
    ::RPG::Client::PetMarble::PetMarblePlayer* m_EnemyTeamPlayer_k_u_BackingField; // 0x10
    ::PICFCJAFLNF* m_Bridge_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PICFCJAFLNF*, ::RPG::Client::PetMarble::PetMarblePlayer*, ::RPG::Client::PetMarble::PetMarblePlayer*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PICFCJAFLNF* a1, ::RPG::Client::PetMarble::PetMarblePlayer* a2, ::RPG::Client::PetMarble::PetMarblePlayer* a3, ::RPG::Client::PetMarble::PetMarblePlayer* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEGGGCLLDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PICFCJAFLNF*, ::RPG::Client::PetMarble::PetMarblePlayer*, ::RPG::Client::PetMarble::PetMarblePlayer*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEGGGCLLDC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEGGGCLLDC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEGGGCLLDC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelfPlayer = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfPlayer { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfPlayer"; using Fn = Fn_get_SelfPlayer; };
    ::RPG::Client::PetMarble::PetMarblePlayer* get_SelfPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEGGGCLLDC_GET_SELFPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEGGGCLLDC_GET_SELFPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelfPlayer = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*);
    struct Hook_set_SelfPlayer { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelfPlayer"; using Fn = Fn_set_SelfPlayer; };
    ::System::Void set_SelfPlayer(::RPG::Client::PetMarble::PetMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEGGGCLLDC_SET_SELFPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEGGGCLLDC_SET_SELFPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllyTeamPlayer = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyTeamPlayer { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyTeamPlayer"; using Fn = Fn_get_AllyTeamPlayer; };
    ::RPG::Client::PetMarble::PetMarblePlayer* get_AllyTeamPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEGGGCLLDC_GET_ALLYTEAMPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEGGGCLLDC_GET_ALLYTEAMPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllyTeamPlayer = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*);
    struct Hook_set_AllyTeamPlayer { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllyTeamPlayer"; using Fn = Fn_set_AllyTeamPlayer; };
    ::System::Void set_AllyTeamPlayer(::RPG::Client::PetMarble::PetMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEGGGCLLDC_SET_ALLYTEAMPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEGGGCLLDC_SET_ALLYTEAMPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyTeamPlayer = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyTeamPlayer { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyTeamPlayer"; using Fn = Fn_get_EnemyTeamPlayer; };
    ::RPG::Client::PetMarble::PetMarblePlayer* get_EnemyTeamPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEGGGCLLDC_GET_ENEMYTEAMPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEGGGCLLDC_GET_ENEMYTEAMPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyTeamPlayer = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*);
    struct Hook_set_EnemyTeamPlayer { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyTeamPlayer"; using Fn = Fn_set_EnemyTeamPlayer; };
    ::System::Void set_EnemyTeamPlayer(::RPG::Client::PetMarble::PetMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEGGGCLLDC_SET_ENEMYTEAMPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEGGGCLLDC_SET_ENEMYTEAMPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bridge = ::PICFCJAFLNF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bridge { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bridge"; using Fn = Fn_get_Bridge; };
    ::PICFCJAFLNF* get_Bridge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEGGGCLLDC_GET_BRIDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PICFCJAFLNF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEGGGCLLDC_GET_BRIDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Bridge = ::System::Void (*)(void*, ::PICFCJAFLNF*, const ::MethodInfo*);
    struct Hook_set_Bridge { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Bridge"; using Fn = Fn_set_Bridge; };
    ::System::Void set_Bridge(::PICFCJAFLNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEGGGCLLDC_SET_BRIDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PICFCJAFLNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEGGGCLLDC_SET_BRIDGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCEGGGCLLDC) == 0x20, "LCEGGGCLLDC size mismatch");
static_assert(offsetof(LCEGGGCLLDC, m_SelfPlayer_k_u_BackingField) == 0x0, "LCEGGGCLLDC.m_SelfPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(LCEGGGCLLDC, m_AllyTeamPlayer_k_u_BackingField) == 0x8, "LCEGGGCLLDC.m_AllyTeamPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(LCEGGGCLLDC, m_EnemyTeamPlayer_k_u_BackingField) == 0x10, "LCEGGGCLLDC.m_EnemyTeamPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(LCEGGGCLLDC, m_Bridge_k_u_BackingField) == 0x18, "LCEGGGCLLDC.m_Bridge_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
