#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPBCNIIEOB__Mode.h"

#define PMMJMFOEBPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD481A90)
#define PMMJMFOEBPN_ONBIND_OFFSET UNITYSDK_OFFSET(0xD4811D0)
#define PMMJMFOEBPN_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD481500)
#define PMMJMFOEBPN_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xD4815C0)
#define PMMJMFOEBPN_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD481750)
#define PMMJMFOEBPN_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD481960)
#define PMMJMFOEBPN_AEDGJNNBGEN_OFFSET UNITYSDK_OFFSET(0xD4817A0)
#define PMMJMFOEBPN_JINBNAIKBKK_OFFSET UNITYSDK_OFFSET(0xD4819E0)

namespace offsets {
struct PMMJMFOEBPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74485u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGLBOIHNJPJ = 0x68u;
    static constexpr ::std::size_t kField_MDBBPBBMCEG = 0x70u;
    static constexpr ::std::size_t kField_FGPADGFFLIC = 0x78u;
    static constexpr ::std::size_t kField_HLADPKLGPEI = 0x80u;
    static constexpr ::std::size_t kField_DFKPFBCFOJJ = 0x88u;
    static constexpr ::std::size_t kField_AMJPKCBOLEK = 0x90u;
    static constexpr ::std::size_t kField_PKIGHMIMJLF = 0x98u;
    static constexpr ::std::size_t kField_KMHLHECIMOF = 0xA0u;
    static constexpr ::std::size_t kField_MBONPFHGDFB = 0xA8u;
    static constexpr ::std::size_t kField_BHJDJDPLCLP = 0xB0u;
    static constexpr ::std::size_t kField_JIEJLKLFJOL = 0xB4u;
    static constexpr ::std::size_t kField_DPLDFNFHAJL = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD481A90u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD4811D0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD481500u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xD4815C0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD481750u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD481960u;
    static constexpr ::std::uintptr_t kRva_AEDGJNNBGEN = 0xD4817A0u;
    static constexpr ::std::uintptr_t kRva_JINBNAIKBKK = 0xD4819E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMMJMFOEBPN_TypeDefinitionIndex = 74485u;
#pragma pack(push, 1)
class PMMJMFOEBPN : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* PGLBOIHNJPJ; // 0x68
    ::UnityEngine::Transform* MDBBPBBMCEG; // 0x70
    ::EBCNJEFOMCG* FGPADGFFLIC; // 0x78
    ::UnityEngine::Transform* HLADPKLGPEI; // 0x80
    ::UnityEngine::Transform* DFKPFBCFOJJ; // 0x88
    ::UnityEngine::Transform* AMJPKCBOLEK; // 0x90
    ::MADHNHEMBOJ* PKIGHMIMJLF; // 0x98
    ::UnityEngine::Transform* KMHLHECIMOF; // 0xA0
    ::UnityEngine::Animation* MBONPFHGDFB; // 0xA8
    ::GJPBCNIIEOB__Mode BHJDJDPLCLP; // 0xB0
    ::System::Boolean JIEJLKLFJOL; // 0xB4
    ::std::uint8_t _pad_0xB5[0x3];
    ::System::Single DPLDFNFHAJL; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD481A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMJMFOEBPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMJMFOEBPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD4811D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMJMFOEBPN_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMJMFOEBPN_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD481500u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMJMFOEBPN_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMJMFOEBPN_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xD4815C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMJMFOEBPN_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMJMFOEBPN_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD481750u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMJMFOEBPN_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMJMFOEBPN_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD481960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::GEDMHFPPBHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMJMFOEBPN_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMJMFOEBPN_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEDGJNNBGEN = ::System::Void (*)(void*, ::System::Boolean, ::GJPBCNIIEOB__Mode, const ::MethodInfo*);
    struct Hook_AEDGJNNBGEN { static constexpr ::std::uintptr_t rva = 0xD4817A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEDGJNNBGEN"; using Fn = Fn_AEDGJNNBGEN; };
    ::System::Void AEDGJNNBGEN(::System::Boolean a1, ::GJPBCNIIEOB__Mode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMJMFOEBPN_AEDGJNNBGEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::GJPBCNIIEOB__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMJMFOEBPN_AEDGJNNBGEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JINBNAIKBKK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JINBNAIKBKK { static constexpr ::std::uintptr_t rva = 0xD4819E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JINBNAIKBKK"; using Fn = Fn_JINBNAIKBKK; };
    ::System::Void JINBNAIKBKK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMJMFOEBPN_JINBNAIKBKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMJMFOEBPN_JINBNAIKBKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMMJMFOEBPN) == 0xC0, "PMMJMFOEBPN size mismatch");
static_assert(offsetof(PMMJMFOEBPN, PGLBOIHNJPJ) == 0x68, "PMMJMFOEBPN.PGLBOIHNJPJ offset mismatch");
static_assert(offsetof(PMMJMFOEBPN, MDBBPBBMCEG) == 0x70, "PMMJMFOEBPN.MDBBPBBMCEG offset mismatch");
static_assert(offsetof(PMMJMFOEBPN, FGPADGFFLIC) == 0x78, "PMMJMFOEBPN.FGPADGFFLIC offset mismatch");
static_assert(offsetof(PMMJMFOEBPN, HLADPKLGPEI) == 0x80, "PMMJMFOEBPN.HLADPKLGPEI offset mismatch");
static_assert(offsetof(PMMJMFOEBPN, DFKPFBCFOJJ) == 0x88, "PMMJMFOEBPN.DFKPFBCFOJJ offset mismatch");
static_assert(offsetof(PMMJMFOEBPN, AMJPKCBOLEK) == 0x90, "PMMJMFOEBPN.AMJPKCBOLEK offset mismatch");
static_assert(offsetof(PMMJMFOEBPN, PKIGHMIMJLF) == 0x98, "PMMJMFOEBPN.PKIGHMIMJLF offset mismatch");
static_assert(offsetof(PMMJMFOEBPN, KMHLHECIMOF) == 0xA0, "PMMJMFOEBPN.KMHLHECIMOF offset mismatch");
static_assert(offsetof(PMMJMFOEBPN, MBONPFHGDFB) == 0xA8, "PMMJMFOEBPN.MBONPFHGDFB offset mismatch");
static_assert(offsetof(PMMJMFOEBPN, BHJDJDPLCLP) == 0xB0, "PMMJMFOEBPN.BHJDJDPLCLP offset mismatch");
static_assert(offsetof(PMMJMFOEBPN, JIEJLKLFJOL) == 0xB4, "PMMJMFOEBPN.JIEJLKLFJOL offset mismatch");
static_assert(offsetof(PMMJMFOEBPN, DPLDFNFHAJL) == 0xB8, "PMMJMFOEBPN.DPLDFNFHAJL offset mismatch");
UNITYSDK_DIAG_POP
