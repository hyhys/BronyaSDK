#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UIDYNAMICEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF8081C0)
#define RPG_CLIENT_UIDYNAMICEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xF807610)
#define RPG_CLIENT_UIDYNAMICEFFECT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF807B20)
#define RPG_CLIENT_UIDYNAMICEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF807D80)
#define RPG_CLIENT_UIDYNAMICEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF807E00)
#define RPG_CLIENT_UIDYNAMICEFFECT_JMKFLNBDOGJ_OFFSET UNITYSDK_OFFSET(0xF807BD0)
#define RPG_CLIENT_UIDYNAMICEFFECT_FKDKNLHMGCA_OFFSET UNITYSDK_OFFSET(0xF807C50)
#define RPG_CLIENT_UIDYNAMICEFFECT_KCCALFDFMKG_OFFSET UNITYSDK_OFFSET(0xF807F90)
#define RPG_CLIENT_UIDYNAMICEFFECT_DMGJLHHKBEI_OFFSET UNITYSDK_OFFSET(0xF807E50)
#define RPG_CLIENT_UIDYNAMICEFFECT_LNHBKHDFKHM_OFFSET UNITYSDK_OFFSET(0xF807770)
#define RPG_CLIENT_UIDYNAMICEFFECT_BOELMKAJPLD_OFFSET UNITYSDK_OFFSET(0xF808040)

namespace RPG::Client {
namespace offsets {
struct UIDynamicEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72255u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_PositionOffset = 0x20u;
    static constexpr ::std::size_t kField_RotationOffset = 0x2Cu;
    static constexpr ::std::size_t kField_Scale = 0x38u;
    static constexpr ::std::size_t kField_DAANLFIJLBL = 0x48u;
    static constexpr ::std::size_t kField_EGBLBGBNJHM = 0x50u;
    static constexpr ::std::size_t kField_IFBFMPAGKPN = 0x58u;
    static constexpr ::std::size_t kField_DICCHHJDDHO = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8081C0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xF807610u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF807B20u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF807D80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF807E00u;
    static constexpr ::std::uintptr_t kRva_JMKFLNBDOGJ = 0xF807BD0u;
    static constexpr ::std::uintptr_t kRva_FKDKNLHMGCA = 0xF807C50u;
    static constexpr ::std::uintptr_t kRva_KCCALFDFMKG = 0xF807F90u;
    static constexpr ::std::uintptr_t kRva_DMGJLHHKBEI = 0xF807E50u;
    static constexpr ::std::uintptr_t kRva_LNHBKHDFKHM = 0xF807770u;
    static constexpr ::std::uintptr_t kRva_BOELMKAJPLD = 0xF808040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDynamicEffect_TypeDefinitionIndex = 72255u;
#pragma pack(push, 1)
class UIDynamicEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* EffectPath; // 0x18
    ::UnityEngine::Vector3 PositionOffset; // 0x20
    ::UnityEngine::Vector3 RotationOffset; // 0x2C
    ::UnityEngine::Vector3 Scale; // 0x38
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::GameObject* DAANLFIJLBL; // 0x48
    ::UnityEngine::ParticleSystem* EGBLBGBNJHM; // 0x50
    ::IKBAMHGDEJC* IFBFMPAGKPN; // 0x58
    ::System::Single DICCHHJDDHO; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8081C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDYNAMICEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDYNAMICEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xF807610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDYNAMICEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDYNAMICEFFECT_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF807B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDYNAMICEFFECT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDYNAMICEFFECT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF807D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDYNAMICEFFECT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDYNAMICEFFECT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF807E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDYNAMICEFFECT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDYNAMICEFFECT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMKFLNBDOGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMKFLNBDOGJ { static constexpr ::std::uintptr_t rva = 0xF807BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMKFLNBDOGJ"; using Fn = Fn_JMKFLNBDOGJ; };
    ::System::Void JMKFLNBDOGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDYNAMICEFFECT_JMKFLNBDOGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDYNAMICEFFECT_JMKFLNBDOGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKDKNLHMGCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKDKNLHMGCA { static constexpr ::std::uintptr_t rva = 0xF807C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDKNLHMGCA"; using Fn = Fn_FKDKNLHMGCA; };
    ::System::Void FKDKNLHMGCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDYNAMICEFFECT_FKDKNLHMGCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDYNAMICEFFECT_FKDKNLHMGCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCCALFDFMKG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KCCALFDFMKG { static constexpr ::std::uintptr_t rva = 0xF807F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCCALFDFMKG"; using Fn = Fn_KCCALFDFMKG; };
    ::System::Boolean KCCALFDFMKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDYNAMICEFFECT_KCCALFDFMKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDYNAMICEFFECT_KCCALFDFMKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMGJLHHKBEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMGJLHHKBEI { static constexpr ::std::uintptr_t rva = 0xF807E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMGJLHHKBEI"; using Fn = Fn_DMGJLHHKBEI; };
    ::System::Void DMGJLHHKBEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDYNAMICEFFECT_DMGJLHHKBEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDYNAMICEFFECT_DMGJLHHKBEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNHBKHDFKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNHBKHDFKHM { static constexpr ::std::uintptr_t rva = 0xF807770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNHBKHDFKHM"; using Fn = Fn_LNHBKHDFKHM; };
    ::System::Void LNHBKHDFKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDYNAMICEFFECT_LNHBKHDFKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDYNAMICEFFECT_LNHBKHDFKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOELMKAJPLD = ::IKBAMHGDEJC* (*)(void*, const ::MethodInfo*);
    struct Hook_BOELMKAJPLD { static constexpr ::std::uintptr_t rva = 0xF808040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOELMKAJPLD"; using Fn = Fn_BOELMKAJPLD; };
    ::IKBAMHGDEJC* BOELMKAJPLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDYNAMICEFFECT_BOELMKAJPLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKBAMHGDEJC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDYNAMICEFFECT_BOELMKAJPLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDynamicEffect) == 0x68, "UIDynamicEffect size mismatch");
static_assert(offsetof(UIDynamicEffect, EffectPath) == 0x18, "UIDynamicEffect.EffectPath offset mismatch");
static_assert(offsetof(UIDynamicEffect, PositionOffset) == 0x20, "UIDynamicEffect.PositionOffset offset mismatch");
static_assert(offsetof(UIDynamicEffect, RotationOffset) == 0x2C, "UIDynamicEffect.RotationOffset offset mismatch");
static_assert(offsetof(UIDynamicEffect, Scale) == 0x38, "UIDynamicEffect.Scale offset mismatch");
static_assert(offsetof(UIDynamicEffect, DAANLFIJLBL) == 0x48, "UIDynamicEffect.DAANLFIJLBL offset mismatch");
static_assert(offsetof(UIDynamicEffect, EGBLBGBNJHM) == 0x50, "UIDynamicEffect.EGBLBGBNJHM offset mismatch");
static_assert(offsetof(UIDynamicEffect, IFBFMPAGKPN) == 0x58, "UIDynamicEffect.IFBFMPAGKPN offset mismatch");
static_assert(offsetof(UIDynamicEffect, DICCHHJDDHO) == 0x60, "UIDynamicEffect.DICCHHJDDHO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
