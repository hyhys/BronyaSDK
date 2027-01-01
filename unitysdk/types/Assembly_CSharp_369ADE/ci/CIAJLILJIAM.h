#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginSyncTargetNormalizedTime__Sy.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"

#define CIAJLILJIAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE2BFFA0)
#define CIAJLILJIAM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE2BED50)
#define CIAJLILJIAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2BEDC0)
#define CIAJLILJIAM_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xE2BEE30)
#define CIAJLILJIAM_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xE2BF000)
#define CIAJLILJIAM_EKHOGLFCCBI_OFFSET UNITYSDK_OFFSET(0xE2BF050)
#define CIAJLILJIAM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xE2BF0A0)
#define CIAJLILJIAM_LODGFIDABBO_OFFSET UNITYSDK_OFFSET(0xE2BEE90)
#define CIAJLILJIAM_PCJEOMHPCJM_OFFSET UNITYSDK_OFFSET(0xE2BFDD0)
#define CIAJLILJIAM_IFEMMNPDLCM_OFFSET UNITYSDK_OFFSET(0xE2BFAE0)
#define CIAJLILJIAM_DLPIEHDMKED_OFFSET UNITYSDK_OFFSET(0xE2BFEC0)
#define CIAJLILJIAM_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xE2BFA90)

namespace offsets {
struct CIAJLILJIAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73072u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGJKNDNCCCJ = 0x18u;
    static constexpr ::std::size_t kField_ENJHGOIKBMG = 0x20u;
    static constexpr ::std::size_t kField_ENMONAJOEME = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2BFFA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE2BED50u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2BEDC0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xE2BEE30u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xE2BF000u;
    static constexpr ::std::uintptr_t kRva_EKHOGLFCCBI = 0xE2BF050u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xE2BF0A0u;
    static constexpr ::std::uintptr_t kRva_LODGFIDABBO = 0xE2BEE90u;
    static constexpr ::std::uintptr_t kRva_PCJEOMHPCJM = 0xE2BFDD0u;
    static constexpr ::std::uintptr_t kRva_IFEMMNPDLCM = 0xE2BFAE0u;
    static constexpr ::std::uintptr_t kRva_DLPIEHDMKED = 0xE2BFEC0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xE2BFA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIAJLILJIAM_TypeDefinitionIndex = 73072u;
#pragma pack(push, 1)
class CIAJLILJIAM : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::Animator* FGJKNDNCCCJ; // 0x18
    ::UnityEngine::Animator* ENJHGOIKBMG; // 0x20
    ::System::Int32 ENMONAJOEME; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2BFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE2BED50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2BEDC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xE2BEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xE2BF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKHOGLFCCBI = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_EKHOGLFCCBI { static constexpr ::std::uintptr_t rva = 0xE2BF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKHOGLFCCBI"; using Fn = Fn_EKHOGLFCCBI; };
    ::System::Void EKHOGLFCCBI(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_EKHOGLFCCBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_EKHOGLFCCBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xE2BF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LODGFIDABBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LODGFIDABBO { static constexpr ::std::uintptr_t rva = 0xE2BEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LODGFIDABBO"; using Fn = Fn_LODGFIDABBO; };
    ::System::Void LODGFIDABBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_LODGFIDABBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_LODGFIDABBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCJEOMHPCJM = ::UnityEngine::Animator* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PCJEOMHPCJM { static constexpr ::std::uintptr_t rva = 0xE2BFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCJEOMHPCJM"; using Fn = Fn_PCJEOMHPCJM; };
    ::UnityEngine::Animator* PCJEOMHPCJM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_PCJEOMHPCJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_PCJEOMHPCJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFEMMNPDLCM = ::System::Single (*)(void*, ::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_IFEMMNPDLCM { static constexpr ::std::uintptr_t rva = 0xE2BFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFEMMNPDLCM"; using Fn = Fn_IFEMMNPDLCM; };
    ::System::Single IFEMMNPDLCM(::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo a1, ::UnityEngine::AnimatorStateInfo a2, ::UnityEngine::Animator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_IFEMMNPDLCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_IFEMMNPDLCM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DLPIEHDMKED = ::System::Single (*)(void*, ::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_DLPIEHDMKED { static constexpr ::std::uintptr_t rva = 0xE2BFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLPIEHDMKED"; using Fn = Fn_DLPIEHDMKED; };
    ::System::Single DLPIEHDMKED(::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo a1, ::UnityEngine::AnimatorStateInfo a2, ::UnityEngine::Animator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_DLPIEHDMKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_DLPIEHDMKED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xE2BFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAJLILJIAM_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAJLILJIAM_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIAJLILJIAM) == 0x30, "CIAJLILJIAM size mismatch");
static_assert(offsetof(CIAJLILJIAM, FGJKNDNCCCJ) == 0x18, "CIAJLILJIAM.FGJKNDNCCCJ offset mismatch");
static_assert(offsetof(CIAJLILJIAM, ENJHGOIKBMG) == 0x20, "CIAJLILJIAM.ENJHGOIKBMG offset mismatch");
static_assert(offsetof(CIAJLILJIAM, ENMONAJOEME) == 0x28, "CIAJLILJIAM.ENMONAJOEME offset mismatch");
UNITYSDK_DIAG_POP
