#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageInvasionMonsterUIData.h"

#define CKFEAPMJFCI_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA2A80)
#define CKFEAPMJFCI_ONBIND_OFFSET UNITYSDK_OFFSET(0xEAA2260)
#define CKFEAPMJFCI_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xEAA2360)
#define CKFEAPMJFCI_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xEAA2550)
#define CKFEAPMJFCI_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEAA2500)
#define CKFEAPMJFCI_BMJBEHCBNFF_OFFSET UNITYSDK_OFFSET(0xEAA2670)
#define CKFEAPMJFCI_NEDKFFOPPPC_OFFSET UNITYSDK_OFFSET(0xEAA2940)
#define CKFEAPMJFCI_ACLJLDJNBFH_OFFSET UNITYSDK_OFFSET(0xEAA27D0)
#define CKFEAPMJFCI_ECDKPMOJHHN_OFFSET UNITYSDK_OFFSET(0xEAA2A20)
#define CKFEAPMJFCI_KOMKENFFFDG_OFFSET UNITYSDK_OFFSET(0xEAA2470)

namespace offsets {
struct CKFEAPMJFCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75020u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JINLLOBAGML = 0x68u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x70u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x78u;
    static constexpr ::std::size_t kField_CHMLELPHHIO = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA2A80u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xEAA2260u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xEAA2360u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xEAA2550u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEAA2500u;
    static constexpr ::std::uintptr_t kRva_BMJBEHCBNFF = 0xEAA2670u;
    static constexpr ::std::uintptr_t kRva_NEDKFFOPPPC = 0xEAA2940u;
    static constexpr ::std::uintptr_t kRva_ACLJLDJNBFH = 0xEAA27D0u;
    static constexpr ::std::uintptr_t kRva_ECDKPMOJHHN = 0xEAA2A20u;
    static constexpr ::std::uintptr_t kRva_KOMKENFFFDG = 0xEAA2470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKFEAPMJFCI_TypeDefinitionIndex = 75020u;
#pragma pack(push, 1)
class CKFEAPMJFCI : public ::FMPCODLIOLG {
public:
    ::RPG::Client::UIStateCtrl* JINLLOBAGML; // 0x68
    ::UnityEngine::Animation* KCOAILOHDND; // 0x70
    ::RPG::GameCore::StageInvasionMonsterUIData APPIHABBCGK; // 0x78
    ::System::Boolean CHMLELPHHIO; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFEAPMJFCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFEAPMJFCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xEAA2260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFEAPMJFCI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFEAPMJFCI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xEAA2360u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFEAPMJFCI_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFEAPMJFCI_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xEAA2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::StageInvasionMonsterUIData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFEAPMJFCI_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFEAPMJFCI_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEAA2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFEAPMJFCI_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFEAPMJFCI_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMJBEHCBNFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMJBEHCBNFF { static constexpr ::std::uintptr_t rva = 0xEAA2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMJBEHCBNFF"; using Fn = Fn_BMJBEHCBNFF; };
    ::System::Void BMJBEHCBNFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFEAPMJFCI_BMJBEHCBNFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFEAPMJFCI_BMJBEHCBNFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEDKFFOPPPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEDKFFOPPPC { static constexpr ::std::uintptr_t rva = 0xEAA2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDKFFOPPPC"; using Fn = Fn_NEDKFFOPPPC; };
    ::System::Void NEDKFFOPPPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFEAPMJFCI_NEDKFFOPPPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFEAPMJFCI_NEDKFFOPPPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACLJLDJNBFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACLJLDJNBFH { static constexpr ::std::uintptr_t rva = 0xEAA27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLJLDJNBFH"; using Fn = Fn_ACLJLDJNBFH; };
    ::System::Void ACLJLDJNBFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFEAPMJFCI_ACLJLDJNBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFEAPMJFCI_ACLJLDJNBFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECDKPMOJHHN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ECDKPMOJHHN { static constexpr ::std::uintptr_t rva = 0xEAA2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECDKPMOJHHN"; using Fn = Fn_ECDKPMOJHHN; };
    ::System::String* ECDKPMOJHHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFEAPMJFCI_ECDKPMOJHHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFEAPMJFCI_ECDKPMOJHHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KOMKENFFFDG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KOMKENFFFDG { static constexpr ::std::uintptr_t rva = 0xEAA2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMKENFFFDG"; using Fn = Fn_KOMKENFFFDG; };
    ::System::Boolean KOMKENFFFDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFEAPMJFCI_KOMKENFFFDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFEAPMJFCI_KOMKENFFFDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKFEAPMJFCI) == 0xB8, "CKFEAPMJFCI size mismatch");
static_assert(offsetof(CKFEAPMJFCI, JINLLOBAGML) == 0x68, "CKFEAPMJFCI.JINLLOBAGML offset mismatch");
static_assert(offsetof(CKFEAPMJFCI, KCOAILOHDND) == 0x70, "CKFEAPMJFCI.KCOAILOHDND offset mismatch");
static_assert(offsetof(CKFEAPMJFCI, APPIHABBCGK) == 0x78, "CKFEAPMJFCI.APPIHABBCGK offset mismatch");
static_assert(offsetof(CKFEAPMJFCI, CHMLELPHHIO) == 0xB0, "CKFEAPMJFCI.CHMLELPHHIO offset mismatch");
UNITYSDK_DIAG_POP
