#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDA5A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_GET_ISLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xDEDA5B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_SET_ISLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xDEDA5C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_GET_TACTICSINDEX_OFFSET UNITYSDK_OFFSET(0xDEDA5D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_SET_TACTICSINDEX_OFFSET UNITYSDK_OFFSET(0xDEDA5E0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatBuyTacticsEventParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79734u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TacticsIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsLocalPlayer_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDA5A0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocalPlayer = 0xDEDA5B0u;
    static constexpr ::std::uintptr_t kRva_set_IsLocalPlayer = 0xDEDA5C0u;
    static constexpr ::std::uintptr_t kRva_get_TacticsIndex = 0xDEDA5D0u;
    static constexpr ::std::uintptr_t kRva_set_TacticsIndex = 0xDEDA5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatBuyTacticsEventParam_TypeDefinitionIndex = 79734u;
#pragma pack(push, 1)
class DiceCombatBuyTacticsEventParam : public ::Il2CppObject {
public:
    ::System::Int32 m_TacticsIndex_k_u_BackingField; // 0x10
    ::System::Boolean m_IsLocalPlayer_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsLocalPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocalPlayer { static constexpr ::std::uintptr_t rva = 0xDEDA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocalPlayer"; using Fn = Fn_get_IsLocalPlayer; };
    ::System::Boolean get_IsLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_GET_ISLOCALPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_GET_ISLOCALPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocalPlayer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocalPlayer { static constexpr ::std::uintptr_t rva = 0xDEDA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocalPlayer"; using Fn = Fn_set_IsLocalPlayer; };
    ::System::Void set_IsLocalPlayer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_SET_ISLOCALPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_SET_ISLOCALPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TacticsIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TacticsIndex { static constexpr ::std::uintptr_t rva = 0xDEDA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TacticsIndex"; using Fn = Fn_get_TacticsIndex; };
    ::System::Int32 get_TacticsIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_GET_TACTICSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_GET_TACTICSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TacticsIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TacticsIndex { static constexpr ::std::uintptr_t rva = 0xDEDA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TacticsIndex"; using Fn = Fn_set_TacticsIndex; };
    ::System::Void set_TacticsIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_SET_TACTICSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBUYTACTICSEVENTPARAM_SET_TACTICSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatBuyTacticsEventParam) == 0x18, "DiceCombatBuyTacticsEventParam size mismatch");
static_assert(offsetof(DiceCombatBuyTacticsEventParam, m_TacticsIndex_k_u_BackingField) == 0x10, "DiceCombatBuyTacticsEventParam.m_TacticsIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBuyTacticsEventParam, m_IsLocalPlayer_k_u_BackingField) == 0x14, "DiceCombatBuyTacticsEventParam.m_IsLocalPlayer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
