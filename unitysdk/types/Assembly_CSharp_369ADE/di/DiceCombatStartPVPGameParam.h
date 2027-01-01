#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEF2840)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDEE7790)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_GET_ISRECONNECTEDGAME_OFFSET UNITYSDK_OFFSET(0xDEF2850)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_SET_ISRECONNECTEDGAME_OFFSET UNITYSDK_OFFSET(0xDEF2860)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatStartPVPGameParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79702u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsReConnectedGame_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEF2840u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEE7790u;
    static constexpr ::std::uintptr_t kRva_get_IsReConnectedGame = 0xDEF2850u;
    static constexpr ::std::uintptr_t kRva_set_IsReConnectedGame = 0xDEF2860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatStartPVPGameParam_TypeDefinitionIndex = 79702u;
#pragma pack(push, 1)
class DiceCombatStartPVPGameParam : public ::Il2CppObject {
public:
    ::System::Boolean m_IsReConnectedGame_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEF2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatStartPVPGameParam* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEE7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatStartPVPGameParam* Create(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatStartPVPGameParam* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsReConnectedGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReConnectedGame { static constexpr ::std::uintptr_t rva = 0xDEF2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReConnectedGame"; using Fn = Fn_get_IsReConnectedGame; };
    ::System::Boolean get_IsReConnectedGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_GET_ISRECONNECTEDGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_GET_ISRECONNECTEDGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReConnectedGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReConnectedGame { static constexpr ::std::uintptr_t rva = 0xDEF2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReConnectedGame"; using Fn = Fn_set_IsReConnectedGame; };
    ::System::Void set_IsReConnectedGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_SET_ISRECONNECTEDGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTARTPVPGAMEPARAM_SET_ISRECONNECTEDGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatStartPVPGameParam) == 0x18, "DiceCombatStartPVPGameParam size mismatch");
static_assert(offsetof(DiceCombatStartPVPGameParam, m_IsReConnectedGame_k_u_BackingField) == 0x10, "DiceCombatStartPVPGameParam.m_IsReConnectedGame_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
