#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_FABRIK_WEAPONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1BD0C0)
#define RPG_CLIENT_FABRIK_WEAPONCONTROL_ISATTACHANIMFIT_OFFSET UNITYSDK_OFFSET(0xE1BB800)
#define RPG_CLIENT_FABRIK_WEAPONCONTROL_ATTACHANIMSTATE_OFFSET UNITYSDK_OFFSET(0xE1BB860)
#define RPG_CLIENT_FABRIK_WEAPONCONTROL_LOCKWEAPONHAND_OFFSET UNITYSDK_OFFSET(0xE1BB8C0)
#define RPG_CLIENT_FABRIK_WEAPONCONTROL_PROTECTOTHERHANDS_OFFSET UNITYSDK_OFFSET(0xE1BBC20)
#define RPG_CLIENT_FABRIK_WEAPONCONTROL_STOP_OFFSET UNITYSDK_OFFSET(0xE1BBCB0)
#define RPG_CLIENT_FABRIK_WEAPONCONTROL_IKRESET_OFFSET UNITYSDK_OFFSET(0xE1BBD70)
#define RPG_CLIENT_FABRIK_WEAPONCONTROL_TICK_OFFSET UNITYSDK_OFFSET(0xE1BBF50)

namespace RPG::Client {
namespace offsets {
struct FABRIK_WeaponControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71569u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_root = 0x18u;
    static constexpr ::std::size_t kField_weaponHand = 0x20u;
    static constexpr ::std::size_t kField_otherHands = 0x28u;
    static constexpr ::std::size_t kField_FNHCIPBPIBG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1BD0C0u;
    static constexpr ::std::uintptr_t kRva_IsAttachAnimFit = 0xE1BB800u;
    static constexpr ::std::uintptr_t kRva_AttachAnimState = 0xE1BB860u;
    static constexpr ::std::uintptr_t kRva_LockWeaponHand = 0xE1BB8C0u;
    static constexpr ::std::uintptr_t kRva_ProtectOtherHands = 0xE1BBC20u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xE1BBCB0u;
    static constexpr ::std::uintptr_t kRva_IKReset = 0xE1BBD70u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE1BBF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FABRIK_WeaponControl_TypeDefinitionIndex = 71569u;
#pragma pack(push, 1)
class FABRIK_WeaponControl : public ::UnityEngine::MonoBehaviour {
public:
    using WeaponHand = ::RPG::Client::FABRIK_WeaponControl__WeaponHand;
    using OtherHand = ::RPG::Client::FABRIK_WeaponControl__OtherHand;
    ::UnityEngine::Transform* root; // 0x18
    ::RPG::Client::FABRIK_WeaponControl__WeaponHand* weaponHand; // 0x20
    ::Il2CppArray<::RPG::Client::FABRIK_WeaponControl__OtherHand*>* otherHands; // 0x28
    ::std::uint8_t FNHCIPBPIBG[0x8]; // 0x30 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1BD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAttachAnimFit = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsAttachAnimFit { static constexpr ::std::uintptr_t rva = 0xE1BB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAttachAnimFit"; using Fn = Fn_IsAttachAnimFit; };
    ::System::Boolean IsAttachAnimFit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_ISATTACHANIMFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_ISATTACHANIMFIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AttachAnimState = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AttachAnimState { static constexpr ::std::uintptr_t rva = 0xE1BB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachAnimState"; using Fn = Fn_AttachAnimState; };
    ::System::Void AttachAnimState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_ATTACHANIMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_ATTACHANIMSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LockWeaponHand = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LockWeaponHand { static constexpr ::std::uintptr_t rva = 0xE1BB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockWeaponHand"; using Fn = Fn_LockWeaponHand; };
    ::System::Void LockWeaponHand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_LOCKWEAPONHAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_LOCKWEAPONHAND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProtectOtherHands = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProtectOtherHands { static constexpr ::std::uintptr_t rva = 0xE1BBC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProtectOtherHands"; using Fn = Fn_ProtectOtherHands; };
    ::System::Void ProtectOtherHands(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_PROTECTOTHERHANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_PROTECTOTHERHANDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xE1BBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKReset { static constexpr ::std::uintptr_t rva = 0xE1BBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKReset"; using Fn = Fn_IKReset; };
    ::System::Void IKReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_IKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_IKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE1BBF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FABRIK_WeaponControl) == 0x38, "FABRIK_WeaponControl size mismatch");
static_assert(offsetof(FABRIK_WeaponControl, root) == 0x18, "FABRIK_WeaponControl.root offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl, weaponHand) == 0x20, "FABRIK_WeaponControl.weaponHand offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl, otherHands) == 0x28, "FABRIK_WeaponControl.otherHands offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl, FNHCIPBPIBG) == 0x30, "FABRIK_WeaponControl.FNHCIPBPIBG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
