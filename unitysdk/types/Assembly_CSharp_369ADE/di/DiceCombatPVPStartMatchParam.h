#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatPVPMode.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEE8140)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_GET_PVPMODE_OFFSET UNITYSDK_OFFSET(0xDEE8150)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_SET_PVPMODE_OFFSET UNITYSDK_OFFSET(0xDEE8160)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_GET_ISDIRECTSTARTGAME_OFFSET UNITYSDK_OFFSET(0xDEE8170)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_SET_ISDIRECTSTARTGAME_OFFSET UNITYSDK_OFFSET(0xDEE8180)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatPVPStartMatchParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79699u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PVPMode_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsDirectStartGame_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEE8140u;
    static constexpr ::std::uintptr_t kRva_get_PVPMode = 0xDEE8150u;
    static constexpr ::std::uintptr_t kRva_set_PVPMode = 0xDEE8160u;
    static constexpr ::std::uintptr_t kRva_get_IsDirectStartGame = 0xDEE8170u;
    static constexpr ::std::uintptr_t kRva_set_IsDirectStartGame = 0xDEE8180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPVPStartMatchParam_TypeDefinitionIndex = 79699u;
#pragma pack(push, 1)
class DiceCombatPVPStartMatchParam : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatPVPMode m_PVPMode_k_u_BackingField; // 0x10
    ::System::Boolean m_IsDirectStartGame_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatPVPMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEE8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::DiceCombat::DiceCombatPVPMode a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatPVPMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PVPMode = ::RPG::Client::DiceCombat::DiceCombatPVPMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_PVPMode { static constexpr ::std::uintptr_t rva = 0xDEE8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PVPMode"; using Fn = Fn_get_PVPMode; };
    ::RPG::Client::DiceCombat::DiceCombatPVPMode get_PVPMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_GET_PVPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatPVPMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_GET_PVPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PVPMode = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatPVPMode, const ::MethodInfo*);
    struct Hook_set_PVPMode { static constexpr ::std::uintptr_t rva = 0xDEE8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PVPMode"; using Fn = Fn_set_PVPMode; };
    ::System::Void set_PVPMode(::RPG::Client::DiceCombat::DiceCombatPVPMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_SET_PVPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatPVPMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_SET_PVPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDirectStartGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirectStartGame { static constexpr ::std::uintptr_t rva = 0xDEE8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDirectStartGame"; using Fn = Fn_get_IsDirectStartGame; };
    ::System::Boolean get_IsDirectStartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_GET_ISDIRECTSTARTGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_GET_ISDIRECTSTARTGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDirectStartGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDirectStartGame { static constexpr ::std::uintptr_t rva = 0xDEE8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDirectStartGame"; using Fn = Fn_set_IsDirectStartGame; };
    ::System::Void set_IsDirectStartGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_SET_ISDIRECTSTARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPSTARTMATCHPARAM_SET_ISDIRECTSTARTGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPVPStartMatchParam) == 0x18, "DiceCombatPVPStartMatchParam size mismatch");
static_assert(offsetof(DiceCombatPVPStartMatchParam, m_PVPMode_k_u_BackingField) == 0x10, "DiceCombatPVPStartMatchParam.m_PVPMode_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPVPStartMatchParam, m_IsDirectStartGame_k_u_BackingField) == 0x14, "DiceCombatPVPStartMatchParam.m_IsDirectStartGame_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
