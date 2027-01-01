#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCBC2F0)
#define RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ONATTACK_OFFSET UNITYSDK_OFFSET(0xDCBC0F0)
#define RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ONDYINGFINISH_OFFSET UNITYSDK_OFFSET(0xDCBC150)
#define RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ADDONATTACKLISTENER_OFFSET UNITYSDK_OFFSET(0xDCBC1B0)
#define RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_REMOVEONATTACKLISTENER_OFFSET UNITYSDK_OFFSET(0xDCBC200)
#define RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ADDONDYINGFINISHLISTENER_OFFSET UNITYSDK_OFFSET(0xDCBC250)
#define RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_REMOVEONDYINGFINISHLISTENER_OFFSET UNITYSDK_OFFSET(0xDCBC2A0)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleAnimatorSignal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75756u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEHKCKIPBPL = 0x18u;
    static constexpr ::std::size_t kField_HNJPDDPKNIE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCBC2F0u;
    static constexpr ::std::uintptr_t kRva_OnAttack = 0xDCBC0F0u;
    static constexpr ::std::uintptr_t kRva_OnDyingFinish = 0xDCBC150u;
    static constexpr ::std::uintptr_t kRva_AddOnAttackListener = 0xDCBC1B0u;
    static constexpr ::std::uintptr_t kRva_RemoveOnAttackListener = 0xDCBC200u;
    static constexpr ::std::uintptr_t kRva_AddOnDyingFinishListener = 0xDCBC250u;
    static constexpr ::std::uintptr_t kRva_RemoveOnDyingFinishListener = 0xDCBC2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAnimatorSignal_TypeDefinitionIndex = 75756u;
#pragma pack(push, 1)
class ChenLingBattleAnimatorSignal : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Action* NEHKCKIPBPL; // 0x18
    ::System::Action* HNJPDDPKNIE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCBC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAttack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAttack { static constexpr ::std::uintptr_t rva = 0xDCBC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAttack"; using Fn = Fn_OnAttack; };
    ::System::Void OnAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ONATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ONATTACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDyingFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDyingFinish { static constexpr ::std::uintptr_t rva = 0xDCBC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDyingFinish"; using Fn = Fn_OnDyingFinish; };
    ::System::Void OnDyingFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ONDYINGFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ONDYINGFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOnAttackListener = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddOnAttackListener { static constexpr ::std::uintptr_t rva = 0xDCBC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnAttackListener"; using Fn = Fn_AddOnAttackListener; };
    ::System::Void AddOnAttackListener(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ADDONATTACKLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ADDONATTACKLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveOnAttackListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveOnAttackListener { static constexpr ::std::uintptr_t rva = 0xDCBC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOnAttackListener"; using Fn = Fn_RemoveOnAttackListener; };
    ::System::Void RemoveOnAttackListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_REMOVEONATTACKLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_REMOVEONATTACKLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOnDyingFinishListener = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddOnDyingFinishListener { static constexpr ::std::uintptr_t rva = 0xDCBC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnDyingFinishListener"; using Fn = Fn_AddOnDyingFinishListener; };
    ::System::Void AddOnDyingFinishListener(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ADDONDYINGFINISHLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_ADDONDYINGFINISHLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveOnDyingFinishListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveOnDyingFinishListener { static constexpr ::std::uintptr_t rva = 0xDCBC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOnDyingFinishListener"; using Fn = Fn_RemoveOnDyingFinishListener; };
    ::System::Void RemoveOnDyingFinishListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_REMOVEONDYINGFINISHLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEANIMATORSIGNAL_REMOVEONDYINGFINISHLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAnimatorSignal) == 0x28, "ChenLingBattleAnimatorSignal size mismatch");
static_assert(offsetof(ChenLingBattleAnimatorSignal, NEHKCKIPBPL) == 0x18, "ChenLingBattleAnimatorSignal.NEHKCKIPBPL offset mismatch");
static_assert(offsetof(ChenLingBattleAnimatorSignal, HNJPDDPKNIE) == 0x20, "ChenLingBattleAnimatorSignal.HNJPDDPKNIE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
