#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mp/MPSessionState.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define NJDNLANBEMI_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define NJDNLANBEMI_GET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define NJDNLANBEMI_GET_OLDSTATE_OFFSET UNITYSDK_OFFSET(0xEE50)
#define NJDNLANBEMI_GET_NEWSTATE_OFFSET UNITYSDK_OFFSET(0xB2E0)

namespace offsets {
struct NJDNLANBEMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84948u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameMode_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_OldState_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_NewState_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_GameMode = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_OldState = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_NewState = 0xB2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJDNLANBEMI_TypeDefinitionIndex = 84948u;
#pragma pack(push, 1)
struct NJDNLANBEMI {
    ::FJPMJPEKLJL m_GameMode_k_u_BackingField; // 0x0
    ::RPG::Client::Multiplayer::MPSessionState m_OldState_k_u_BackingField; // 0x4
    ::RPG::Client::Multiplayer::MPSessionState m_NewState_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJPMJPEKLJL, ::RPG::Client::Multiplayer::MPSessionState, ::RPG::Client::Multiplayer::MPSessionState, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJPMJPEKLJL a1, ::RPG::Client::Multiplayer::MPSessionState a2, ::RPG::Client::Multiplayer::MPSessionState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJDNLANBEMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJPMJPEKLJL, ::RPG::Client::Multiplayer::MPSessionState, ::RPG::Client::Multiplayer::MPSessionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJDNLANBEMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_GameMode = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameMode"; using Fn = Fn_get_GameMode; };
    ::FJPMJPEKLJL get_GameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJDNLANBEMI_GET_GAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJDNLANBEMI_GET_GAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OldState = ::RPG::Client::Multiplayer::MPSessionState (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldState { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldState"; using Fn = Fn_get_OldState; };
    ::RPG::Client::Multiplayer::MPSessionState get_OldState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJDNLANBEMI_GET_OLDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Multiplayer::MPSessionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJDNLANBEMI_GET_OLDSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewState = ::RPG::Client::Multiplayer::MPSessionState (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewState { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewState"; using Fn = Fn_get_NewState; };
    ::RPG::Client::Multiplayer::MPSessionState get_NewState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJDNLANBEMI_GET_NEWSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Multiplayer::MPSessionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJDNLANBEMI_GET_NEWSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJDNLANBEMI) == 0xC, "NJDNLANBEMI size mismatch");
static_assert(offsetof(NJDNLANBEMI, m_GameMode_k_u_BackingField) == 0x0, "NJDNLANBEMI.m_GameMode_k_u_BackingField offset mismatch");
static_assert(offsetof(NJDNLANBEMI, m_OldState_k_u_BackingField) == 0x4, "NJDNLANBEMI.m_OldState_k_u_BackingField offset mismatch");
static_assert(offsetof(NJDNLANBEMI, m_NewState_k_u_BackingField) == 0x8, "NJDNLANBEMI.m_NewState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
