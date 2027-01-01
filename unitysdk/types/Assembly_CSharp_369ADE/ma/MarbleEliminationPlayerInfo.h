#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD715860)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_INITFROM_OFFSET UNITYSDK_OFFSET(0xD715870)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0xD7158F0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xD715C30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xD715C40)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleEliminationPlayerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79556u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IsFromLeft = 0x11u;
    static constexpr ::std::size_t kField_m_PlayerID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD715860u;
    static constexpr ::std::uintptr_t kRva_InitFrom = 0xD715870u;
    static constexpr ::std::uintptr_t kRva_get_Player = 0xD7158F0u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xD715C30u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xD715C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleEliminationPlayerInfo_TypeDefinitionIndex = 79556u;
#pragma pack(push, 1)
class MarbleEliminationPlayerInfo : public ::Il2CppObject {
public:
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x10
    ::System::Boolean IsFromLeft; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 m_PlayerID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD715860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitFrom = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleEliminationRoundInfo*, const ::MethodInfo*);
    struct Hook_InitFrom { static constexpr ::std::uintptr_t rva = 0xD715870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFrom"; using Fn = Fn_InitFrom; };
    ::System::Void InitFrom(::RPG::Client::ActivityMarble::MarbleEliminationRoundInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_INITFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleEliminationRoundInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_INITFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Player = ::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Player { static constexpr ::std::uintptr_t rva = 0xD7158F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Player"; using Fn = Fn_get_Player; };
    ::RPG::Client::ActivityMarble::MarblePvePlayer* get_Player(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_GET_PLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_GET_PLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xD715C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xD715C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONPLAYERINFO_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleEliminationPlayerInfo) == 0x18, "MarbleEliminationPlayerInfo size mismatch");
static_assert(offsetof(MarbleEliminationPlayerInfo, m_IsWin_k_u_BackingField) == 0x10, "MarbleEliminationPlayerInfo.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleEliminationPlayerInfo, IsFromLeft) == 0x11, "MarbleEliminationPlayerInfo.IsFromLeft offset mismatch");
static_assert(offsetof(MarbleEliminationPlayerInfo, m_PlayerID) == 0x14, "MarbleEliminationPlayerInfo.m_PlayerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
