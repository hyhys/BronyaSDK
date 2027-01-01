#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEF2A30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_GET_ISHOLD_OFFSET UNITYSDK_OFFSET(0xDEF2A40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_SET_ISHOLD_OFFSET UNITYSDK_OFFSET(0xDEF2A50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_GET_INFOS_OFFSET UNITYSDK_OFFSET(0xDEF2A60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_SET_INFOS_OFFSET UNITYSDK_OFFSET(0xDEF2A70)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatUIShowDiceInfoEventParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79735u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Infos_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsHold_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEF2A30u;
    static constexpr ::std::uintptr_t kRva_get_IsHold = 0xDEF2A40u;
    static constexpr ::std::uintptr_t kRva_set_IsHold = 0xDEF2A50u;
    static constexpr ::std::uintptr_t kRva_get_Infos = 0xDEF2A60u;
    static constexpr ::std::uintptr_t kRva_set_Infos = 0xDEF2A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatUIShowDiceInfoEventParam_TypeDefinitionIndex = 79735u;
#pragma pack(push, 1)
class DiceCombatUIShowDiceInfoEventParam : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*>* m_Infos_k_u_BackingField; // 0x10
    ::System::Boolean m_IsHold_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEF2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsHold = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHold { static constexpr ::std::uintptr_t rva = 0xDEF2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHold"; using Fn = Fn_get_IsHold; };
    ::System::Boolean get_IsHold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_GET_ISHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_GET_ISHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHold = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHold { static constexpr ::std::uintptr_t rva = 0xDEF2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHold"; using Fn = Fn_set_IsHold; };
    ::System::Void set_IsHold(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_SET_ISHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_SET_ISHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Infos = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Infos { static constexpr ::std::uintptr_t rva = 0xDEF2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Infos"; using Fn = Fn_get_Infos; };
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*>* get_Infos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_GET_INFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_GET_INFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Infos = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*>*, const ::MethodInfo*);
    struct Hook_set_Infos { static constexpr ::std::uintptr_t rva = 0xDEF2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Infos"; using Fn = Fn_set_Infos; };
    ::System::Void set_Infos(::Il2CppList<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_SET_INFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUISHOWDICEINFOEVENTPARAM_SET_INFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatUIShowDiceInfoEventParam) == 0x20, "DiceCombatUIShowDiceInfoEventParam size mismatch");
static_assert(offsetof(DiceCombatUIShowDiceInfoEventParam, m_Infos_k_u_BackingField) == 0x10, "DiceCombatUIShowDiceInfoEventParam.m_Infos_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatUIShowDiceInfoEventParam, m_IsHold_k_u_BackingField) == 0x18, "DiceCombatUIShowDiceInfoEventParam.m_IsHold_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
