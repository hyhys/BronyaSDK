#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE20DAF0)
#define RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xE20DAA0)
#define RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xE20DAC0)
#define RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_GET_BORDERTRANS_OFFSET UNITYSDK_OFFSET(0xE20DAD0)
#define RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_SET_BORDERTRANS_OFFSET UNITYSDK_OFFSET(0xE20DAE0)

namespace RPG::Client::FateRin::Avatar {
namespace offsets {
struct FateRinBattleAvatarUltraDetailOpenParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85942u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BorderTrans_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE20DAF0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xE20DAA0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xE20DAC0u;
    static constexpr ::std::uintptr_t kRva_get_BorderTrans = 0xE20DAD0u;
    static constexpr ::std::uintptr_t kRva_set_BorderTrans = 0xE20DAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleAvatarUltraDetailOpenParam_TypeDefinitionIndex = 85942u;
#pragma pack(push, 1)
class FateRinBattleAvatarUltraDetailOpenParam : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* m_BorderTrans_k_u_BackingField; // 0x10
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE20DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xE20DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xE20DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BorderTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BorderTrans { static constexpr ::std::uintptr_t rva = 0xE20DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BorderTrans"; using Fn = Fn_get_BorderTrans; };
    ::UnityEngine::Transform* get_BorderTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_GET_BORDERTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_GET_BORDERTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BorderTrans = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_BorderTrans { static constexpr ::std::uintptr_t rva = 0xE20DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BorderTrans"; using Fn = Fn_set_BorderTrans; };
    ::System::Void set_BorderTrans(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_SET_BORDERTRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AVATAR_FATERINBATTLEAVATARULTRADETAILOPENPARAM_SET_BORDERTRANS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleAvatarUltraDetailOpenParam) == 0x28, "FateRinBattleAvatarUltraDetailOpenParam size mismatch");
static_assert(offsetof(FateRinBattleAvatarUltraDetailOpenParam, m_BorderTrans_k_u_BackingField) == 0x10, "FateRinBattleAvatarUltraDetailOpenParam.m_BorderTrans_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleAvatarUltraDetailOpenParam, m_Position_k_u_BackingField) == 0x18, "FateRinBattleAvatarUltraDetailOpenParam.m_Position_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Avatar
