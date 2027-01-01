#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageType.h"

#define KPGLJBFPDEG_CTOR_OFFSET UNITYSDK_OFFSET(0xC57C720)
#define KPGLJBFPDEG_BILDNHAOGBA_OFFSET UNITYSDK_OFFSET(0xC57C1C0)
#define KPGLJBFPDEG_ONBIND_OFFSET UNITYSDK_OFFSET(0xC57C2F0)
#define KPGLJBFPDEG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC57C3B0)
#define KPGLJBFPDEG_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC57C4B0)
#define KPGLJBFPDEG_NFPHAJMIOIE_OFFSET UNITYSDK_OFFSET(0xC57C670)
#define KPGLJBFPDEG_PGIJAGHKJLN_OFFSET UNITYSDK_OFFSET(0xC57C6B0)

namespace offsets {
struct KPGLJBFPDEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75284u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDCODMNKPIP = 0x68u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x70u;
    static constexpr ::std::size_t kField_CKPCDFOHJIE = 0x78u;
    static constexpr ::std::size_t kField_DNJLAHPLLFB = 0x80u;
    static constexpr ::std::size_t kField_LFJEGJMCEBD = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC57C720u;
    static constexpr ::std::uintptr_t kRva_BILDNHAOGBA = 0xC57C1C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC57C2F0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC57C3B0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC57C4B0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_NFPHAJMIOIE = 0xC57C670u;
    static constexpr ::std::uintptr_t kRva_PGIJAGHKJLN = 0xC57C6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPGLJBFPDEG_TypeDefinitionIndex = 75284u;
#pragma pack(push, 1)
class KPGLJBFPDEG : public ::FMPCODLIOLG {
public:
    using GNPANPBKFMN = ::KPGLJBFPDEG__GNPANPBKFMN;
    using u_u_O = ::KPGLJBFPDEG__u_u_O;
    using u_u_c = ::KPGLJBFPDEG__u_u_c;
    ::RPG::Client::RPGAnimationEvent* DDCODMNKPIP; // 0x68
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
    ::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x78
    ::Il2CppArray<::KPGLJBFPDEG__GNPANPBKFMN*>* DNJLAHPLLFB; // 0x80
    ::RPG::GameCore::StageType LFJEGJMCEBD; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC57C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLJBFPDEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLJBFPDEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BILDNHAOGBA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BILDNHAOGBA { static constexpr ::std::uintptr_t rva = 0xC57C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BILDNHAOGBA"; using Fn = Fn_BILDNHAOGBA; };
    ::System::Boolean BILDNHAOGBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLJBFPDEG_BILDNHAOGBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLJBFPDEG_BILDNHAOGBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC57C2F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLJBFPDEG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLJBFPDEG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC57C3B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLJBFPDEG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLJBFPDEG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC57C4B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLJBFPDEG_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLJBFPDEG_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NFPHAJMIOIE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_NFPHAJMIOIE { static constexpr ::std::uintptr_t rva = 0xC57C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPHAJMIOIE"; using Fn = Fn_NFPHAJMIOIE; };
    static ::System::Boolean NFPHAJMIOIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLJBFPDEG_NFPHAJMIOIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLJBFPDEG_NFPHAJMIOIE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PGIJAGHKJLN = ::System::Void (*)(::KPGLJBFPDEG*, const ::MethodInfo*);
    struct Hook_PGIJAGHKJLN { static constexpr ::std::uintptr_t rva = 0xC57C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIJAGHKJLN"; using Fn = Fn_PGIJAGHKJLN; };
    static ::System::Void PGIJAGHKJLN(::KPGLJBFPDEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLJBFPDEG_PGIJAGHKJLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KPGLJBFPDEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLJBFPDEG_PGIJAGHKJLN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPGLJBFPDEG) == 0x90, "KPGLJBFPDEG size mismatch");
static_assert(offsetof(KPGLJBFPDEG, DDCODMNKPIP) == 0x68, "KPGLJBFPDEG.DDCODMNKPIP offset mismatch");
static_assert(offsetof(KPGLJBFPDEG, JPHOOFFIAAH) == 0x70, "KPGLJBFPDEG.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(KPGLJBFPDEG, CKPCDFOHJIE) == 0x78, "KPGLJBFPDEG.CKPCDFOHJIE offset mismatch");
static_assert(offsetof(KPGLJBFPDEG, DNJLAHPLLFB) == 0x80, "KPGLJBFPDEG.DNJLAHPLLFB offset mismatch");
static_assert(offsetof(KPGLJBFPDEG, LFJEGJMCEBD) == 0x88, "KPGLJBFPDEG.LFJEGJMCEBD offset mismatch");
UNITYSDK_DIAG_POP
