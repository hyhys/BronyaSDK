#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNFDNNPGCGB_CTOR_OFFSET UNITYSDK_OFFSET(0xC19A560)
#define JNFDNNPGCGB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC1986F0)
#define JNFDNNPGCGB_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xC198A40)
#define JNFDNNPGCGB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC198B40)
#define JNFDNNPGCGB_JNKFJPKAHAB_OFFSET UNITYSDK_OFFSET(0xC198820)
#define JNFDNNPGCGB_LNDPCFLPNLO_OFFSET UNITYSDK_OFFSET(0xC198C40)
#define JNFDNNPGCGB_JJDBAELKDMK_OFFSET UNITYSDK_OFFSET(0xC198E10)
#define JNFDNNPGCGB_NKONLLGKKKC_OFFSET UNITYSDK_OFFSET(0xC1992E0)
#define JNFDNNPGCGB_HENDEOCDBPL_OFFSET UNITYSDK_OFFSET(0xC199400)
#define JNFDNNPGCGB_PGGCKBHGHNO_OFFSET UNITYSDK_OFFSET(0xC19A0F0)
#define JNFDNNPGCGB_BDNEJEOODLI_OFFSET UNITYSDK_OFFSET(0xC199570)
#define JNFDNNPGCGB_JGIJOCJIANO_OFFSET UNITYSDK_OFFSET(0xC199B70)
#define JNFDNNPGCGB_LHJADPLEFCD_OFFSET UNITYSDK_OFFSET(0xC19A2A0)
#define JNFDNNPGCGB_AFGIBOPKPBP_OFFSET UNITYSDK_OFFSET(0xC19A3C0)
#define JNFDNNPGCGB_HIBHBCIBOLM_OFFSET UNITYSDK_OFFSET(0xC19A470)
#define JNFDNNPGCGB_BANFFLNPBJN_OFFSET UNITYSDK_OFFSET(0xC19A510)

namespace offsets {
struct JNFDNNPGCGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63934u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBDDFLHPJLG = 0x10u;
    static constexpr ::std::size_t kField_AABAPNCCGNC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC19A560u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC1986F0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xC198A40u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC198B40u;
    static constexpr int kSlot_HADOHLNHHGB = 6;
    static constexpr ::std::uintptr_t kRva_JNKFJPKAHAB = 0xC198820u;
    static constexpr ::std::uintptr_t kRva_LNDPCFLPNLO = 0xC198C40u;
    static constexpr ::std::uintptr_t kRva_JJDBAELKDMK = 0xC198E10u;
    static constexpr ::std::uintptr_t kRva_NKONLLGKKKC = 0xC1992E0u;
    static constexpr ::std::uintptr_t kRva_HENDEOCDBPL = 0xC199400u;
    static constexpr ::std::uintptr_t kRva_PGGCKBHGHNO = 0xC19A0F0u;
    static constexpr ::std::uintptr_t kRva_BDNEJEOODLI = 0xC199570u;
    static constexpr ::std::uintptr_t kRva_JGIJOCJIANO = 0xC199B70u;
    static constexpr ::std::uintptr_t kRva_LHJADPLEFCD = 0xC19A2A0u;
    static constexpr ::std::uintptr_t kRva_AFGIBOPKPBP = 0xC19A3C0u;
    static constexpr ::std::uintptr_t kRva_HIBHBCIBOLM = 0xC19A470u;
    static constexpr ::std::uintptr_t kRva_BANFFLNPBJN = 0xC19A510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNFDNNPGCGB_TypeDefinitionIndex = 63934u;
#pragma pack(push, 1)
class JNFDNNPGCGB : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::AchievementData*>* EBDDFLHPJLG; // 0x10
    ::MNCFPNFGAOH* AABAPNCCGNC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC19A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC1986F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xC198A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC198B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JNKFJPKAHAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNKFJPKAHAB { static constexpr ::std::uintptr_t rva = 0xC198820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNKFJPKAHAB"; using Fn = Fn_JNKFJPKAHAB; };
    ::System::Void JNKFJPKAHAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_JNKFJPKAHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_JNKFJPKAHAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNDPCFLPNLO = ::RPG::Client::AchievementData* (*)(void*, ::ELKBILBPCLL*, const ::MethodInfo*);
    struct Hook_LNDPCFLPNLO { static constexpr ::std::uintptr_t rva = 0xC198C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNDPCFLPNLO"; using Fn = Fn_LNDPCFLPNLO; };
    ::RPG::Client::AchievementData* LNDPCFLPNLO(::ELKBILBPCLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_LNDPCFLPNLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AchievementData* (*)(void*, ::ELKBILBPCLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_LNDPCFLPNLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJDBAELKDMK = ::System::Boolean (*)(void*, ::ELKBILBPCLL*, const ::MethodInfo*);
    struct Hook_JJDBAELKDMK { static constexpr ::std::uintptr_t rva = 0xC198E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJDBAELKDMK"; using Fn = Fn_JJDBAELKDMK; };
    ::System::Boolean JJDBAELKDMK(::ELKBILBPCLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_JJDBAELKDMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ELKBILBPCLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_JJDBAELKDMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKONLLGKKKC = ::System::Boolean (*)(void*, ::ELKBILBPCLL*, ::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook_NKONLLGKKKC { static constexpr ::std::uintptr_t rva = 0xC1992E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKONLLGKKKC"; using Fn = Fn_NKONLLGKKKC; };
    ::System::Boolean NKONLLGKKKC(::ELKBILBPCLL* a1, ::RPG::Client::AchievementData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_NKONLLGKKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ELKBILBPCLL*, ::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_NKONLLGKKKC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HENDEOCDBPL = ::System::Void (*)(void*, ::ELKBILBPCLL*, const ::MethodInfo*);
    struct Hook_HENDEOCDBPL { static constexpr ::std::uintptr_t rva = 0xC199400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HENDEOCDBPL"; using Fn = Fn_HENDEOCDBPL; };
    ::System::Void HENDEOCDBPL(::ELKBILBPCLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_HENDEOCDBPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELKBILBPCLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_HENDEOCDBPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGGCKBHGHNO = ::System::Void (*)(void*, ::ELKBILBPCLL*, const ::MethodInfo*);
    struct Hook_PGGCKBHGHNO { static constexpr ::std::uintptr_t rva = 0xC19A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGGCKBHGHNO"; using Fn = Fn_PGGCKBHGHNO; };
    ::System::Void PGGCKBHGHNO(::ELKBILBPCLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_PGGCKBHGHNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELKBILBPCLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_PGGCKBHGHNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDNEJEOODLI = ::System::Void (*)(void*, ::ELKBILBPCLL*, const ::MethodInfo*);
    struct Hook_BDNEJEOODLI { static constexpr ::std::uintptr_t rva = 0xC199570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNEJEOODLI"; using Fn = Fn_BDNEJEOODLI; };
    ::System::Void BDNEJEOODLI(::ELKBILBPCLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_BDNEJEOODLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELKBILBPCLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_BDNEJEOODLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGIJOCJIANO = ::System::Void (*)(void*, ::ELKBILBPCLL*, ::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook_JGIJOCJIANO { static constexpr ::std::uintptr_t rva = 0xC199B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGIJOCJIANO"; using Fn = Fn_JGIJOCJIANO; };
    ::System::Void JGIJOCJIANO(::ELKBILBPCLL* a1, ::RPG::Client::AchievementData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_JGIJOCJIANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELKBILBPCLL*, ::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_JGIJOCJIANO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHJADPLEFCD = ::System::Void (*)(void*, ::MNCFPNFGAOH*, const ::MethodInfo*);
    struct Hook_LHJADPLEFCD { static constexpr ::std::uintptr_t rva = 0xC19A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJADPLEFCD"; using Fn = Fn_LHJADPLEFCD; };
    ::System::Void LHJADPLEFCD(::MNCFPNFGAOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_LHJADPLEFCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCFPNFGAOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_LHJADPLEFCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFGIBOPKPBP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AFGIBOPKPBP { static constexpr ::std::uintptr_t rva = 0xC19A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGIBOPKPBP"; using Fn = Fn_AFGIBOPKPBP; };
    ::System::Void AFGIBOPKPBP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_AFGIBOPKPBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_AFGIBOPKPBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIBHBCIBOLM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HIBHBCIBOLM { static constexpr ::std::uintptr_t rva = 0xC19A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIBHBCIBOLM"; using Fn = Fn_HIBHBCIBOLM; };
    ::System::Void HIBHBCIBOLM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_HIBHBCIBOLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_HIBHBCIBOLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BANFFLNPBJN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BANFFLNPBJN { static constexpr ::std::uintptr_t rva = 0xC19A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANFFLNPBJN"; using Fn = Fn_BANFFLNPBJN; };
    ::System::Void BANFFLNPBJN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFDNNPGCGB_BANFFLNPBJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFDNNPGCGB_BANFFLNPBJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNFDNNPGCGB) == 0x20, "JNFDNNPGCGB size mismatch");
static_assert(offsetof(JNFDNNPGCGB, EBDDFLHPJLG) == 0x10, "JNFDNNPGCGB.EBDDFLHPJLG offset mismatch");
static_assert(offsetof(JNFDNNPGCGB, AABAPNCCGNC) == 0x18, "JNFDNNPGCGB.AABAPNCCGNC offset mismatch");
UNITYSDK_DIAG_POP
