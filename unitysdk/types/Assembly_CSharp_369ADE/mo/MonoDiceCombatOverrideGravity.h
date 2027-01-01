#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_CTOR_OFFSET UNITYSDK_OFFSET(0xEB976C0)
#define RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_KEJLCGCFDDL_OFFSET UNITYSDK_OFFSET(0xEB97170)
#define RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB97360)
#define RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB97470)
#define RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB975F0)
#define RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_OVERRIDEGRAVITY_OFFSET UNITYSDK_OFFSET(0xEB97280)
#define RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_RESETGRAVITY_OFFSET UNITYSDK_OFFSET(0xEB97540)

namespace RPG::Client {
namespace offsets {
struct MonoDiceCombatOverrideGravity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66195u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeGravity = 0x18u;
    static constexpr ::std::size_t kField_OverrideGravityValue = 0x1Cu;
    static constexpr ::std::size_t kField_NEPEEENELPG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB976C0u;
    static constexpr ::std::uintptr_t kRva_KEJLCGCFDDL = 0xEB97170u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB97360u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEB97470u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB975F0u;
    static constexpr ::std::uintptr_t kRva_OverrideGravity = 0xEB97280u;
    static constexpr ::std::uintptr_t kRva_ResetGravity = 0xEB97540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceCombatOverrideGravity_TypeDefinitionIndex = 66195u;
#pragma pack(push, 1)
class MonoDiceCombatOverrideGravity : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean ChangeGravity; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single OverrideGravityValue; // 0x1C
    ::System::Single NEPEEENELPG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB976C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEJLCGCFDDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEJLCGCFDDL { static constexpr ::std::uintptr_t rva = 0xEB97170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEJLCGCFDDL"; using Fn = Fn_KEJLCGCFDDL; };
    ::System::Void KEJLCGCFDDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_KEJLCGCFDDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_KEJLCGCFDDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB97360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEB97470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB975F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideGravity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OverrideGravity { static constexpr ::std::uintptr_t rva = 0xEB97280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideGravity"; using Fn = Fn_OverrideGravity; };
    ::System::Void OverrideGravity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_OVERRIDEGRAVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_OVERRIDEGRAVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetGravity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetGravity { static constexpr ::std::uintptr_t rva = 0xEB97540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetGravity"; using Fn = Fn_ResetGravity; };
    ::System::Void ResetGravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_RESETGRAVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATOVERRIDEGRAVITY_RESETGRAVITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceCombatOverrideGravity) == 0x28, "MonoDiceCombatOverrideGravity size mismatch");
static_assert(offsetof(MonoDiceCombatOverrideGravity, ChangeGravity) == 0x18, "MonoDiceCombatOverrideGravity.ChangeGravity offset mismatch");
static_assert(offsetof(MonoDiceCombatOverrideGravity, OverrideGravityValue) == 0x1C, "MonoDiceCombatOverrideGravity.OverrideGravityValue offset mismatch");
static_assert(offsetof(MonoDiceCombatOverrideGravity, NEPEEENELPG) == 0x20, "MonoDiceCombatOverrideGravity.NEPEEENELPG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
