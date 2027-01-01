#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/AbilityComponent.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BGMKDGACBNI_CTOR_OFFSET UNITYSDK_OFFSET(0xC22CFA0)
#define BGMKDGACBNI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC22D030)
#define BGMKDGACBNI_MNGIEGBICGO_OFFSET UNITYSDK_OFFSET(0xC22AE90)
#define BGMKDGACBNI_OEALEKAMLCO_OFFSET UNITYSDK_OFFSET(0xC22AF90)
#define BGMKDGACBNI_ONHAGIFFKDB_OFFSET UNITYSDK_OFFSET(0xC22B040)
#define BGMKDGACBNI_EKPFPGFHGAJ_OFFSET UNITYSDK_OFFSET(0xC22B1B0)
#define BGMKDGACBNI_IIMPFECEPII_OFFSET UNITYSDK_OFFSET(0xC22B500)
#define BGMKDGACBNI_NPGPEJALKLL_OFFSET UNITYSDK_OFFSET(0xC22B810)
#define BGMKDGACBNI_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xC22B8C0)
#define BGMKDGACBNI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC22BA60)
#define BGMKDGACBNI_TICK_OFFSET UNITYSDK_OFFSET(0xC22BBB0)
#define BGMKDGACBNI_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0xC22BC10)
#define BGMKDGACBNI_MIMJOINHIHI_OFFSET UNITYSDK_OFFSET(0xC22BD50)
#define BGMKDGACBNI_MIMJOINHIHI_OFFSET_2 UNITYSDK_OFFSET(0xC22BE10)
#define BGMKDGACBNI_KBLJAHKCNDN_OFFSET UNITYSDK_OFFSET(0xC22C0D0)
#define BGMKDGACBNI_PHNCOJMKAEM_OFFSET UNITYSDK_OFFSET(0xC22C360)
#define BGMKDGACBNI_PIDEJMHLBJG_OFFSET UNITYSDK_OFFSET(0xC22CB00)
#define BGMKDGACBNI_KBOKIDIBEHG_OFFSET UNITYSDK_OFFSET(0xC22CCB0)
#define BGMKDGACBNI_IPAIHFHIAPC_OFFSET UNITYSDK_OFFSET(0xC22CE50)
#define BGMKDGACBNI_LOKFOEFCAND_OFFSET UNITYSDK_OFFSET(0xC22CF10)
#define BGMKDGACBNI_GET_PROPERTYREF_OFFSET UNITYSDK_OFFSET(0xC22CF60)
#define BGMKDGACBNI_SET_PROPERTYREF_OFFSET UNITYSDK_OFFSET(0xC22CF70)
#define BGMKDGACBNI_GET_FLAGREF_OFFSET UNITYSDK_OFFSET(0xC22CF80)
#define BGMKDGACBNI_SET_FLAGREF_OFFSET UNITYSDK_OFFSET(0xC22CF90)
#define BGMKDGACBNI_EANLMIKHCKG_OFFSET UNITYSDK_OFFSET(0xC22BCF0)

namespace offsets {
struct BGMKDGACBNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56067u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHBOMHANOOM = 0xB0u;
    static constexpr ::std::size_t kField_MJJLNKIGIDP = 0xB8u;
    static constexpr ::std::size_t kField_IHAFOIJJLHE = 0xC0u;
    static constexpr ::std::size_t kField_m_FlagRef_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_PropertyRef_k_u_BackingField = 0xD0u;
    static constexpr ::std::uint32_t kStatic_ADHKGAHAJEG = 0x52FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC22CFA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC22D030u;
    static constexpr ::std::uintptr_t kRva_MNGIEGBICGO = 0xC22AE90u;
    static constexpr ::std::uintptr_t kRva_OEALEKAMLCO = 0xC22AF90u;
    static constexpr ::std::uintptr_t kRva_ONHAGIFFKDB = 0xC22B040u;
    static constexpr ::std::uintptr_t kRva_EKPFPGFHGAJ = 0xC22B1B0u;
    static constexpr ::std::uintptr_t kRva_IIMPFECEPII = 0xC22B500u;
    static constexpr ::std::uintptr_t kRva_NPGPEJALKLL = 0xC22B810u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xC22B8C0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC22BA60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC22BBB0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0xC22BC10u;
    static constexpr int kSlot_KCKGCEBBCIE = 12;
    static constexpr ::std::uintptr_t kRva_MIMJOINHIHI = 0xC22BD50u;
    static constexpr ::std::uintptr_t kRva_MIMJOINHIHI_2 = 0xC22BE10u;
    static constexpr ::std::uintptr_t kRva_KBLJAHKCNDN = 0xC22C0D0u;
    static constexpr ::std::uintptr_t kRva_PHNCOJMKAEM = 0xC22C360u;
    static constexpr ::std::uintptr_t kRva_PIDEJMHLBJG = 0xC22CB00u;
    static constexpr ::std::uintptr_t kRva_KBOKIDIBEHG = 0xC22CCB0u;
    static constexpr ::std::uintptr_t kRva_IPAIHFHIAPC = 0xC22CE50u;
    static constexpr ::std::uintptr_t kRva_LOKFOEFCAND = 0xC22CF10u;
    static constexpr ::std::uintptr_t kRva_get_PropertyRef = 0xC22CF60u;
    static constexpr ::std::uintptr_t kRva_set_PropertyRef = 0xC22CF70u;
    static constexpr ::std::uintptr_t kRva_get_FlagRef = 0xC22CF80u;
    static constexpr ::std::uintptr_t kRva_set_FlagRef = 0xC22CF90u;
    static constexpr ::std::uintptr_t kRva_EANLMIKHCKG = 0xC22BCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGMKDGACBNI_TypeDefinitionIndex = 56067u;
#pragma pack(push, 1)
class BGMKDGACBNI : public ::RPG::GameCore::AbilityComponent {
public:
    ::Il2CppList<::NGPLHLACLIN*>* PHBOMHANOOM; // 0xB0
    ::Il2CppArray<::LBDONHEKHAP*>* MJJLNKIGIDP; // 0xB8
    ::MOMODPMFIKE* IHAFOIJJLHE; // 0xC0
    ::CBPHAOJJAMH* m_FlagRef_k_u_BackingField; // 0xC8
    ::CMJBLLIHDKP* m_PropertyRef_k_u_BackingField; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::MNBNFBAMKKI*>** StaticGet_ADHKGAHAJEG() noexcept {
        return reinterpret_cast<::Il2CppArray<::MNBNFBAMKKI*>**>(::Il2CppClass::GetStaticFieldFromIndex(BGMKDGACBNI_TypeDefinitionIndex, 0x52FD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC22CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC22D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MNGIEGBICGO = ::System::Void (*)(void*, ::NGPLHLACLIN*, const ::MethodInfo*);
    struct Hook_MNGIEGBICGO { static constexpr ::std::uintptr_t rva = 0xC22AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGIEGBICGO"; using Fn = Fn_MNGIEGBICGO; };
    ::System::Void MNGIEGBICGO(::NGPLHLACLIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_MNGIEGBICGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGPLHLACLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_MNGIEGBICGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEALEKAMLCO = ::System::Void (*)(void*, ::NGPLHLACLIN*, const ::MethodInfo*);
    struct Hook_OEALEKAMLCO { static constexpr ::std::uintptr_t rva = 0xC22AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEALEKAMLCO"; using Fn = Fn_OEALEKAMLCO; };
    ::System::Void OEALEKAMLCO(::NGPLHLACLIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_OEALEKAMLCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGPLHLACLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_OEALEKAMLCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONHAGIFFKDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONHAGIFFKDB { static constexpr ::std::uintptr_t rva = 0xC22B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONHAGIFFKDB"; using Fn = Fn_ONHAGIFFKDB; };
    ::System::Void ONHAGIFFKDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_ONHAGIFFKDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_ONHAGIFFKDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKPFPGFHGAJ = ::System::Void (*)(void*, ::RPG::GameCore::RtModifierEvent, ::BAJENICFMMH*, const ::MethodInfo*);
    struct Hook_EKPFPGFHGAJ { static constexpr ::std::uintptr_t rva = 0xC22B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKPFPGFHGAJ"; using Fn = Fn_EKPFPGFHGAJ; };
    ::System::Void EKPFPGFHGAJ(::RPG::GameCore::RtModifierEvent a1, ::BAJENICFMMH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_EKPFPGFHGAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtModifierEvent, ::BAJENICFMMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_EKPFPGFHGAJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IIMPFECEPII = ::System::Void (*)(void*, ::RPG::GameCore::RtModifierEvent, ::BAJENICFMMH*, const ::MethodInfo*);
    struct Hook_IIMPFECEPII { static constexpr ::std::uintptr_t rva = 0xC22B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIMPFECEPII"; using Fn = Fn_IIMPFECEPII; };
    ::System::Void IIMPFECEPII(::RPG::GameCore::RtModifierEvent a1, ::BAJENICFMMH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_IIMPFECEPII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtModifierEvent, ::BAJENICFMMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_IIMPFECEPII_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPGPEJALKLL = ::System::Void (*)(void*, ::RPG::GameCore::RtModifierEvent, ::LPNPMKNMMOK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NPGPEJALKLL { static constexpr ::std::uintptr_t rva = 0xC22B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPGPEJALKLL"; using Fn = Fn_NPGPEJALKLL; };
    ::System::Void NPGPEJALKLL(::RPG::GameCore::RtModifierEvent a1, ::LPNPMKNMMOK* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_NPGPEJALKLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtModifierEvent, ::LPNPMKNMMOK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_NPGPEJALKLL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xC22B8C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC22BA60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC22BBB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0xC22BC10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_MIMJOINHIHI = ::FGMHNMKDFMA* (*)(void*, ::System::String*, ::FGMHNMKDFMA*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MIMJOINHIHI { static constexpr ::std::uintptr_t rva = 0xC22BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMJOINHIHI"; using Fn = Fn_MIMJOINHIHI; };
    ::FGMHNMKDFMA* MIMJOINHIHI(::System::String* a1, ::FGMHNMKDFMA* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_MIMJOINHIHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGMHNMKDFMA* (*)(void*, ::System::String*, ::FGMHNMKDFMA*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_MIMJOINHIHI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MIMJOINHIHI_2 = ::FGMHNMKDFMA* (*)(void*, ::RPG::GameCore::RtAbilityConfig*, ::HPICNGFLLCA*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MIMJOINHIHI_2 { static constexpr ::std::uintptr_t rva = 0xC22BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMJOINHIHI"; using Fn = Fn_MIMJOINHIHI_2; };
    ::FGMHNMKDFMA* MIMJOINHIHI_2(::RPG::GameCore::RtAbilityConfig* a1, ::HPICNGFLLCA* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_MIMJOINHIHI_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGMHNMKDFMA* (*)(void*, ::RPG::GameCore::RtAbilityConfig*, ::HPICNGFLLCA*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_MIMJOINHIHI_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KBLJAHKCNDN = ::FGMHNMKDFMA* (*)(void*, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_KBLJAHKCNDN { static constexpr ::std::uintptr_t rva = 0xC22C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBLJAHKCNDN"; using Fn = Fn_KBLJAHKCNDN; };
    ::FGMHNMKDFMA* KBLJAHKCNDN(::System::String* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_KBLJAHKCNDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGMHNMKDFMA* (*)(void*, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_KBLJAHKCNDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PHNCOJMKAEM = ::MNBNFBAMKKI* (*)(void*, ::System::String*, ::RPG::GameCore::RtModifierConfig*, ::FGMHNMKDFMA*, ::OEOLGJFLJDO*, const ::MethodInfo*);
    struct Hook_PHNCOJMKAEM { static constexpr ::std::uintptr_t rva = 0xC22C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHNCOJMKAEM"; using Fn = Fn_PHNCOJMKAEM; };
    ::MNBNFBAMKKI* PHNCOJMKAEM(::System::String* a1, ::RPG::GameCore::RtModifierConfig* a2, ::FGMHNMKDFMA* a3, ::OEOLGJFLJDO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_PHNCOJMKAEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNBNFBAMKKI* (*)(void*, ::System::String*, ::RPG::GameCore::RtModifierConfig*, ::FGMHNMKDFMA*, ::OEOLGJFLJDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_PHNCOJMKAEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PIDEJMHLBJG = ::MNBNFBAMKKI* (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_PIDEJMHLBJG { static constexpr ::std::uintptr_t rva = 0xC22CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIDEJMHLBJG"; using Fn = Fn_PIDEJMHLBJG; };
    ::MNBNFBAMKKI* PIDEJMHLBJG(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_PIDEJMHLBJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNBNFBAMKKI* (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_PIDEJMHLBJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBOKIDIBEHG = ::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_KBOKIDIBEHG { static constexpr ::std::uintptr_t rva = 0xC22CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBOKIDIBEHG"; using Fn = Fn_KBOKIDIBEHG; };
    ::System::Void KBOKIDIBEHG(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_KBOKIDIBEHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_KBOKIDIBEHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPAIHFHIAPC = ::System::Boolean (*)(void*, ::RPG::GameCore::RtModifierEvent, const ::MethodInfo*);
    struct Hook_IPAIHFHIAPC { static constexpr ::std::uintptr_t rva = 0xC22CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPAIHFHIAPC"; using Fn = Fn_IPAIHFHIAPC; };
    ::System::Boolean IPAIHFHIAPC(::RPG::GameCore::RtModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_IPAIHFHIAPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RtModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_IPAIHFHIAPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOKFOEFCAND = ::System::Void (*)(void*, ::MOMODPMFIKE*, const ::MethodInfo*);
    struct Hook_LOKFOEFCAND { static constexpr ::std::uintptr_t rva = 0xC22CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKFOEFCAND"; using Fn = Fn_LOKFOEFCAND; };
    ::System::Void LOKFOEFCAND(::MOMODPMFIKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_LOKFOEFCAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOMODPMFIKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_LOKFOEFCAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyRef = ::CMJBLLIHDKP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyRef { static constexpr ::std::uintptr_t rva = 0xC22CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyRef"; using Fn = Fn_get_PropertyRef; };
    ::CMJBLLIHDKP* get_PropertyRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_GET_PROPERTYREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMJBLLIHDKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_GET_PROPERTYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyRef = ::System::Void (*)(void*, ::CMJBLLIHDKP*, const ::MethodInfo*);
    struct Hook_set_PropertyRef { static constexpr ::std::uintptr_t rva = 0xC22CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyRef"; using Fn = Fn_set_PropertyRef; };
    ::System::Void set_PropertyRef(::CMJBLLIHDKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_SET_PROPERTYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMJBLLIHDKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_SET_PROPERTYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FlagRef = ::CBPHAOJJAMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlagRef { static constexpr ::std::uintptr_t rva = 0xC22CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlagRef"; using Fn = Fn_get_FlagRef; };
    ::CBPHAOJJAMH* get_FlagRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_GET_FLAGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBPHAOJJAMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_GET_FLAGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FlagRef = ::System::Void (*)(void*, ::CBPHAOJJAMH*, const ::MethodInfo*);
    struct Hook_set_FlagRef { static constexpr ::std::uintptr_t rva = 0xC22CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FlagRef"; using Fn = Fn_set_FlagRef; };
    ::System::Void set_FlagRef(::CBPHAOJJAMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_SET_FLAGREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBPHAOJJAMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_SET_FLAGREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EANLMIKHCKG = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_EANLMIKHCKG { static constexpr ::std::uintptr_t rva = 0xC22BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EANLMIKHCKG"; using Fn = Fn_EANLMIKHCKG; };
    ::RPG::GameCore::FixPoint EANLMIKHCKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMKDGACBNI_EANLMIKHCKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMKDGACBNI_EANLMIKHCKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGMKDGACBNI) == 0xD8, "BGMKDGACBNI size mismatch");
static_assert(offsetof(BGMKDGACBNI, PHBOMHANOOM) == 0xB0, "BGMKDGACBNI.PHBOMHANOOM offset mismatch");
static_assert(offsetof(BGMKDGACBNI, MJJLNKIGIDP) == 0xB8, "BGMKDGACBNI.MJJLNKIGIDP offset mismatch");
static_assert(offsetof(BGMKDGACBNI, IHAFOIJJLHE) == 0xC0, "BGMKDGACBNI.IHAFOIJJLHE offset mismatch");
static_assert(offsetof(BGMKDGACBNI, m_FlagRef_k_u_BackingField) == 0xC8, "BGMKDGACBNI.m_FlagRef_k_u_BackingField offset mismatch");
static_assert(offsetof(BGMKDGACBNI, m_PropertyRef_k_u_BackingField) == 0xD0, "BGMKDGACBNI.m_PropertyRef_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
