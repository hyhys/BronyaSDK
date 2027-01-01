#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define KJCGFLIFPKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3CE560)
#define KJCGFLIFPKB_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC3CD760)
#define KJCGFLIFPKB_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC3CD910)
#define KJCGFLIFPKB_ONBIND_OFFSET UNITYSDK_OFFSET(0xC3CD980)
#define KJCGFLIFPKB_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC3CDF30)
#define KJCGFLIFPKB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC3CE010)
#define KJCGFLIFPKB_CBHGEGECCDH_OFFSET UNITYSDK_OFFSET(0xC3CE3A0)
#define KJCGFLIFPKB_AJFDLJJCFGA_OFFSET UNITYSDK_OFFSET(0xC3CE460)
#define KJCGFLIFPKB_PNJKFOILFOB_OFFSET UNITYSDK_OFFSET(0xC3CE510)
#define KJCGFLIFPKB_IKANLMKJEIO_OFFSET UNITYSDK_OFFSET(0xC3CD9D0)
#define KJCGFLIFPKB_LEAGLAJKCKB_OFFSET UNITYSDK_OFFSET(0xC3CDF90)
#define KJCGFLIFPKB_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC3CE0C0)

namespace offsets {
struct KJCGFLIFPKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75206u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGLBPEONFBA = 0x68u;
    static constexpr ::std::size_t kField_CHAPCPPJAAK = 0x70u;
    static constexpr ::std::size_t kField_FKIIEFOBHPN = 0x78u;
    static constexpr ::std::size_t kField_CKPCDFOHJIE = 0x80u;
    static constexpr ::std::size_t kField_CAICEMLCJMI = 0x88u;
    static constexpr ::std::size_t kField_OMBMEAGNBNL = 0x90u;
    static constexpr ::std::size_t kField_EINNACFPAEN = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3CE560u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC3CD760u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC3CD910u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC3CD980u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC3CDF30u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC3CE010u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_CBHGEGECCDH = 0xC3CE3A0u;
    static constexpr int kSlot_CBHGEGECCDH = 24;
    static constexpr ::std::uintptr_t kRva_AJFDLJJCFGA = 0xC3CE460u;
    static constexpr int kSlot_AJFDLJJCFGA = 25;
    static constexpr ::std::uintptr_t kRva_PNJKFOILFOB = 0xC3CE510u;
    static constexpr int kSlot_PNJKFOILFOB = 26;
    static constexpr ::std::uintptr_t kRva_IKANLMKJEIO = 0xC3CD9D0u;
    static constexpr ::std::uintptr_t kRva_LEAGLAJKCKB = 0xC3CDF90u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xC3CE0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJCGFLIFPKB_TypeDefinitionIndex = 75206u;
#pragma pack(push, 1)
class KJCGFLIFPKB : public ::FMPCODLIOLG {
public:
    using m_GetAllButtons_d_u_6 = ::KJCGFLIFPKB__m_GetAllButtons_d_u_6;
    using m_GetButtons_d_u_5 = ::KJCGFLIFPKB__m_GetButtons_d_u_5;
    ::CAJBDLAOBPF* OGLBPEONFBA; // 0x68
    ::BHFAHPEJDHF* CHAPCPPJAAK; // 0x70
    ::CAJBDLAOBPF* FKIIEFOBHPN; // 0x78
    ::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x80
    ::BHFAHPEJDHF* CAICEMLCJMI; // 0x88
    ::Il2CppDictionary<::RPG::Client::UISkillIndex, ::NMNIJNNFPGP*>* OMBMEAGNBNL; // 0x90
    ::System::Boolean EINNACFPAEN; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3CE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC3CD760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC3CD910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC3CD980u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC3CDF30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::KNOCJADNCOA*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC3CE010u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::KNOCJADNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNOCJADNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::KNOCJADNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_CBHGEGECCDH = ::Il2CppObject* (*)(void*, ::RPG::Client::UISkillIndex, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CBHGEGECCDH { static constexpr ::std::uintptr_t rva = 0xC3CE3A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "CBHGEGECCDH"; using Fn = Fn_CBHGEGECCDH; };
    ::Il2CppObject* CBHGEGECCDH(::RPG::Client::UISkillIndex a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_CBHGEGECCDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::UISkillIndex, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_CBHGEGECCDH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CBHGEGECCDH(::RPG::Client::UISkillIndex a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_AJFDLJJCFGA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AJFDLJJCFGA { static constexpr ::std::uintptr_t rva = 0xC3CE460u; static constexpr int slot = 25; static constexpr ::std::string_view name = "AJFDLJJCFGA"; using Fn = Fn_AJFDLJJCFGA; };
    ::Il2CppObject* AJFDLJJCFGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_AJFDLJJCFGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_AJFDLJJCFGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AJFDLJJCFGA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_PNJKFOILFOB = ::RPG::Client::UISkillIndex (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_PNJKFOILFOB { static constexpr ::std::uintptr_t rva = 0xC3CE510u; static constexpr int slot = 26; static constexpr ::std::string_view name = "PNJKFOILFOB"; using Fn = Fn_PNJKFOILFOB; };
    ::RPG::Client::UISkillIndex PNJKFOILFOB(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_PNJKFOILFOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISkillIndex (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_PNJKFOILFOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::UISkillIndex CallVirtual_PNJKFOILFOB(::RPG::Client::UISkillIndex a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::UISkillIndex>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_IKANLMKJEIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKANLMKJEIO { static constexpr ::std::uintptr_t rva = 0xC3CD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKANLMKJEIO"; using Fn = Fn_IKANLMKJEIO; };
    ::System::Void IKANLMKJEIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_IKANLMKJEIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_IKANLMKJEIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEAGLAJKCKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEAGLAJKCKB { static constexpr ::std::uintptr_t rva = 0xC3CDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEAGLAJKCKB"; using Fn = Fn_LEAGLAJKCKB; };
    ::System::Void LEAGLAJKCKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_LEAGLAJKCKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_LEAGLAJKCKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xC3CE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCGFLIFPKB_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCGFLIFPKB_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJCGFLIFPKB) == 0xA0, "KJCGFLIFPKB size mismatch");
static_assert(offsetof(KJCGFLIFPKB, OGLBPEONFBA) == 0x68, "KJCGFLIFPKB.OGLBPEONFBA offset mismatch");
static_assert(offsetof(KJCGFLIFPKB, CHAPCPPJAAK) == 0x70, "KJCGFLIFPKB.CHAPCPPJAAK offset mismatch");
static_assert(offsetof(KJCGFLIFPKB, FKIIEFOBHPN) == 0x78, "KJCGFLIFPKB.FKIIEFOBHPN offset mismatch");
static_assert(offsetof(KJCGFLIFPKB, CKPCDFOHJIE) == 0x80, "KJCGFLIFPKB.CKPCDFOHJIE offset mismatch");
static_assert(offsetof(KJCGFLIFPKB, CAICEMLCJMI) == 0x88, "KJCGFLIFPKB.CAICEMLCJMI offset mismatch");
static_assert(offsetof(KJCGFLIFPKB, OMBMEAGNBNL) == 0x90, "KJCGFLIFPKB.OMBMEAGNBNL offset mismatch");
static_assert(offsetof(KJCGFLIFPKB, EINNACFPAEN) == 0x98, "KJCGFLIFPKB.EINNACFPAEN offset mismatch");
UNITYSDK_DIAG_POP
