#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPJFIPNGENE_DIDNPKDDGJA_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCE740)
#define MPJFIPNGENE_DIDNPKDDGJA_BFFGDHKCOLH_OFFSET UNITYSDK_OFFSET(0x20DCE950)
#define MPJFIPNGENE_DIDNPKDDGJA_EGFFLAIDHFM_OFFSET UNITYSDK_OFFSET(0x20DCFE20)
#define MPJFIPNGENE_DIDNPKDDGJA_PIJOFBIDOAJ_OFFSET UNITYSDK_OFFSET(0x20DCF1F0)
#define MPJFIPNGENE_DIDNPKDDGJA_NCBMLDDFKIG_OFFSET UNITYSDK_OFFSET(0x20DD0270)
#define MPJFIPNGENE_DIDNPKDDGJA_OHHGJLHFGBF_OFFSET UNITYSDK_OFFSET(0x20DD0AC0)
#define MPJFIPNGENE_DIDNPKDDGJA_HNGMDKKAEMK_OFFSET UNITYSDK_OFFSET(0x20DD1070)
#define MPJFIPNGENE_DIDNPKDDGJA_IACNMGBNPLI_OFFSET UNITYSDK_OFFSET(0x20DD0D00)
#define MPJFIPNGENE_DIDNPKDDGJA_LPJHPFDGABA_OFFSET UNITYSDK_OFFSET(0x20DD01F0)
#define MPJFIPNGENE_DIDNPKDDGJA_DIANMDKCFKM_OFFSET UNITYSDK_OFFSET(0x20DD13D0)
#define MPJFIPNGENE_DIDNPKDDGJA_BCEDOLHGIIE_OFFSET UNITYSDK_OFFSET(0x20DD1890)
#define MPJFIPNGENE_DIDNPKDDGJA_EBGNCJCKMNM_OFFSET UNITYSDK_OFFSET(0x20DD0220)
#define MPJFIPNGENE_DIDNPKDDGJA_LEAOCHPNEIK_OFFSET UNITYSDK_OFFSET(0x20DD1B40)
#define MPJFIPNGENE_DIDNPKDDGJA_AFIKIOFOFJM_OFFSET UNITYSDK_OFFSET(0x20DD1F10)

namespace offsets {
struct MPJFIPNGENE__DIDNPKDDGJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45825u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOFDHBCCCNH = 0x10u;
    static constexpr ::std::size_t kField_JOLBOAECIFN = 0x18u;
    static constexpr ::std::size_t kField_IMCDGHHPBHH = 0x20u;
    static constexpr ::std::size_t kField_OACFNJPLDHL = 0x28u;
    static constexpr ::std::size_t kField_FNONKCIKNPK = 0x30u;
    static constexpr ::std::size_t kField_HBEJOMEIBFD = 0x38u;
    static constexpr ::std::size_t kField_DCFMFIOINEI = 0x40u;
    static constexpr ::std::size_t kField_FOPOBOGCFGB = 0x48u;
    static constexpr ::std::size_t kField_JBNFAMKODOL = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_OJDJBIDBLFB = 0x710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DCE740u;
    static constexpr ::std::uintptr_t kRva_BFFGDHKCOLH = 0x20DCE950u;
    static constexpr ::std::uintptr_t kRva_EGFFLAIDHFM = 0x20DCFE20u;
    static constexpr ::std::uintptr_t kRva_PIJOFBIDOAJ = 0x20DCF1F0u;
    static constexpr ::std::uintptr_t kRva_NCBMLDDFKIG = 0x20DD0270u;
    static constexpr ::std::uintptr_t kRva_OHHGJLHFGBF = 0x20DD0AC0u;
    static constexpr ::std::uintptr_t kRva_HNGMDKKAEMK = 0x20DD1070u;
    static constexpr ::std::uintptr_t kRva_IACNMGBNPLI = 0x20DD0D00u;
    static constexpr ::std::uintptr_t kRva_LPJHPFDGABA = 0x20DD01F0u;
    static constexpr ::std::uintptr_t kRva_DIANMDKCFKM = 0x20DD13D0u;
    static constexpr ::std::uintptr_t kRva_BCEDOLHGIIE = 0x20DD1890u;
    static constexpr ::std::uintptr_t kRva_EBGNCJCKMNM = 0x20DD0220u;
    static constexpr ::std::uintptr_t kRva_LEAOCHPNEIK = 0x20DD1B40u;
    static constexpr ::std::uintptr_t kRva_AFIKIOFOFJM = 0x20DD1F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPJFIPNGENE__DIDNPKDDGJA_TypeDefinitionIndex = 45825u;
#pragma pack(push, 1)
class MPJFIPNGENE__DIDNPKDDGJA : public ::Il2CppObject {
public:
    ::Il2CppList<::MPJFIPNGENE__PNMMLJCLKHN*>* EOFDHBCCCNH; // 0x10
    ::Il2CppList<::MPJFIPNGENE__INMGLJMHEEE>* JOLBOAECIFN; // 0x18
    ::Il2CppList<::MPJFIPNGENE__PNMMLJCLKHN*>* IMCDGHHPBHH; // 0x20
    ::Il2CppList<::MPJFIPNGENE__PNMMLJCLKHN*>* OACFNJPLDHL; // 0x28
    ::System::Threading::Thread* FNONKCIKNPK; // 0x30
    ::Il2CppObject* HBEJOMEIBFD; // 0x38
    ::Il2CppObject* DCFMFIOINEI; // 0x40
    ::System::Int32 FOPOBOGCFGB; // 0x48
    ::System::Int32 JBNFAMKODOL; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_OJDJBIDBLFB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MPJFIPNGENE__DIDNPKDDGJA_TypeDefinitionIndex, 0x710u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DCE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFFGDHKCOLH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BFFGDHKCOLH { static constexpr ::std::uintptr_t rva = 0x20DCE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFGDHKCOLH"; using Fn = Fn_BFFGDHKCOLH; };
    ::System::Void BFFGDHKCOLH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_BFFGDHKCOLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_BFFGDHKCOLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFFLAIDHFM = ::System::Boolean (*)(void*, ::Il2CppList<::MPJFIPNGENE__INMGLJMHEEE>*, const ::MethodInfo*);
    struct Hook_EGFFLAIDHFM { static constexpr ::std::uintptr_t rva = 0x20DCFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFFLAIDHFM"; using Fn = Fn_EGFFLAIDHFM; };
    ::System::Boolean EGFFLAIDHFM(::Il2CppList<::MPJFIPNGENE__INMGLJMHEEE>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_EGFFLAIDHFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::MPJFIPNGENE__INMGLJMHEEE>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_EGFFLAIDHFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIJOFBIDOAJ = ::System::Void (*)(void*, ::MPJFIPNGENE__KBEHFCJODJK*, const ::MethodInfo*);
    struct Hook_PIJOFBIDOAJ { static constexpr ::std::uintptr_t rva = 0x20DCF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIJOFBIDOAJ"; using Fn = Fn_PIJOFBIDOAJ; };
    ::System::Void PIJOFBIDOAJ(::MPJFIPNGENE__KBEHFCJODJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_PIJOFBIDOAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJFIPNGENE__KBEHFCJODJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_PIJOFBIDOAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCBMLDDFKIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCBMLDDFKIG { static constexpr ::std::uintptr_t rva = 0x20DD0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCBMLDDFKIG"; using Fn = Fn_NCBMLDDFKIG; };
    ::System::Void NCBMLDDFKIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_NCBMLDDFKIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_NCBMLDDFKIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHHGJLHFGBF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OHHGJLHFGBF { static constexpr ::std::uintptr_t rva = 0x20DD0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHGJLHFGBF"; using Fn = Fn_OHHGJLHFGBF; };
    ::System::Boolean OHHGJLHFGBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_OHHGJLHFGBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_OHHGJLHFGBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNGMDKKAEMK = ::MPJFIPNGENE__PNMMLJCLKHN* (*)(void*, const ::MethodInfo*);
    struct Hook_HNGMDKKAEMK { static constexpr ::std::uintptr_t rva = 0x20DD1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNGMDKKAEMK"; using Fn = Fn_HNGMDKKAEMK; };
    ::MPJFIPNGENE__PNMMLJCLKHN* HNGMDKKAEMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_HNGMDKKAEMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPJFIPNGENE__PNMMLJCLKHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_HNGMDKKAEMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IACNMGBNPLI = ::System::Boolean (*)(void*, ::Il2CppList<::MPJFIPNGENE__PNMMLJCLKHN*>*, const ::MethodInfo*);
    struct Hook_IACNMGBNPLI { static constexpr ::std::uintptr_t rva = 0x20DD0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IACNMGBNPLI"; using Fn = Fn_IACNMGBNPLI; };
    ::System::Boolean IACNMGBNPLI(::Il2CppList<::MPJFIPNGENE__PNMMLJCLKHN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_IACNMGBNPLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::MPJFIPNGENE__PNMMLJCLKHN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_IACNMGBNPLI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPJHPFDGABA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LPJHPFDGABA { static constexpr ::std::uintptr_t rva = 0x20DD01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJHPFDGABA"; using Fn = Fn_LPJHPFDGABA; };
    ::System::Void LPJHPFDGABA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_LPJHPFDGABA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_LPJHPFDGABA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIANMDKCFKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIANMDKCFKM { static constexpr ::std::uintptr_t rva = 0x20DD13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIANMDKCFKM"; using Fn = Fn_DIANMDKCFKM; };
    ::System::Void DIANMDKCFKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_DIANMDKCFKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_DIANMDKCFKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCEDOLHGIIE = ::System::Void (*)(void*, ::MPJFIPNGENE__PNMMLJCLKHN*, ::MPJFIPNGENE__ThreadState, const ::MethodInfo*);
    struct Hook_BCEDOLHGIIE { static constexpr ::std::uintptr_t rva = 0x20DD1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCEDOLHGIIE"; using Fn = Fn_BCEDOLHGIIE; };
    ::System::Void BCEDOLHGIIE(::MPJFIPNGENE__PNMMLJCLKHN* a1, ::MPJFIPNGENE__ThreadState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_BCEDOLHGIIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJFIPNGENE__PNMMLJCLKHN*, ::MPJFIPNGENE__ThreadState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_BCEDOLHGIIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBGNCJCKMNM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBGNCJCKMNM { static constexpr ::std::uintptr_t rva = 0x20DD0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBGNCJCKMNM"; using Fn = Fn_EBGNCJCKMNM; };
    ::System::Void EBGNCJCKMNM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_EBGNCJCKMNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_EBGNCJCKMNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEAOCHPNEIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEAOCHPNEIK { static constexpr ::std::uintptr_t rva = 0x20DD1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEAOCHPNEIK"; using Fn = Fn_LEAOCHPNEIK; };
    ::System::Void LEAOCHPNEIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_LEAOCHPNEIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_LEAOCHPNEIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFIKIOFOFJM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AFIKIOFOFJM { static constexpr ::std::uintptr_t rva = 0x20DD1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFIKIOFOFJM"; using Fn = Fn_AFIKIOFOFJM; };
    ::System::Int32 AFIKIOFOFJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_DIDNPKDDGJA_AFIKIOFOFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_DIDNPKDDGJA_AFIKIOFOFJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPJFIPNGENE__DIDNPKDDGJA) == 0x50, "MPJFIPNGENE__DIDNPKDDGJA size mismatch");
static_assert(offsetof(MPJFIPNGENE__DIDNPKDDGJA, EOFDHBCCCNH) == 0x10, "MPJFIPNGENE__DIDNPKDDGJA.EOFDHBCCCNH offset mismatch");
static_assert(offsetof(MPJFIPNGENE__DIDNPKDDGJA, JOLBOAECIFN) == 0x18, "MPJFIPNGENE__DIDNPKDDGJA.JOLBOAECIFN offset mismatch");
static_assert(offsetof(MPJFIPNGENE__DIDNPKDDGJA, IMCDGHHPBHH) == 0x20, "MPJFIPNGENE__DIDNPKDDGJA.IMCDGHHPBHH offset mismatch");
static_assert(offsetof(MPJFIPNGENE__DIDNPKDDGJA, OACFNJPLDHL) == 0x28, "MPJFIPNGENE__DIDNPKDDGJA.OACFNJPLDHL offset mismatch");
static_assert(offsetof(MPJFIPNGENE__DIDNPKDDGJA, FNONKCIKNPK) == 0x30, "MPJFIPNGENE__DIDNPKDDGJA.FNONKCIKNPK offset mismatch");
static_assert(offsetof(MPJFIPNGENE__DIDNPKDDGJA, HBEJOMEIBFD) == 0x38, "MPJFIPNGENE__DIDNPKDDGJA.HBEJOMEIBFD offset mismatch");
static_assert(offsetof(MPJFIPNGENE__DIDNPKDDGJA, DCFMFIOINEI) == 0x40, "MPJFIPNGENE__DIDNPKDDGJA.DCFMFIOINEI offset mismatch");
static_assert(offsetof(MPJFIPNGENE__DIDNPKDDGJA, FOPOBOGCFGB) == 0x48, "MPJFIPNGENE__DIDNPKDDGJA.FOPOBOGCFGB offset mismatch");
static_assert(offsetof(MPJFIPNGENE__DIDNPKDDGJA, JBNFAMKODOL) == 0x4C, "MPJFIPNGENE__DIDNPKDDGJA.JBNFAMKODOL offset mismatch");
UNITYSDK_DIAG_POP
