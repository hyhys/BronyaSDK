#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingMatchUIShowType.h"

#define EILKAMDFJPI_CTOR_OFFSET UNITYSDK_OFFSET(0x16ECEC20)
#define EILKAMDFJPI_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x16ECEFA0)
#define EILKAMDFJPI_TICK_OFFSET UNITYSDK_OFFSET(0x16ECF230)
#define EILKAMDFJPI_MPIMCDNGFFE_OFFSET UNITYSDK_OFFSET(0x16ECF2D0)
#define EILKAMDFJPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16ECF320)
#define EILKAMDFJPI_EPBCBJPLOHN_OFFSET UNITYSDK_OFFSET(0x16ECF4F0)
#define EILKAMDFJPI_PPNHPIHPHKL_OFFSET UNITYSDK_OFFSET(0x16ECF5E0)
#define EILKAMDFJPI_MONGOPMLCKB_OFFSET UNITYSDK_OFFSET(0x16ECF670)
#define EILKAMDFJPI_IMHIGJFIDAJ_OFFSET UNITYSDK_OFFSET(0x16ECFD70)
#define EILKAMDFJPI_CJHHHEKLPKH_OFFSET UNITYSDK_OFFSET(0x16ECFDD0)
#define EILKAMDFJPI_JIKEFMGIODA_OFFSET UNITYSDK_OFFSET(0x16ECFE30)
#define EILKAMDFJPI_PEINEDLEDNK_OFFSET UNITYSDK_OFFSET(0x16ECFE90)
#define EILKAMDFJPI_NAJOPNMPHPF_OFFSET UNITYSDK_OFFSET(0x16ECEE90)
#define EILKAMDFJPI_BOIKGLJLPGN_OFFSET UNITYSDK_OFFSET(0x16ECF130)

namespace offsets {
struct EILKAMDFJPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87367u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHCKJJLJPMM = 0x10u;
    static constexpr ::std::size_t kField_AALMMLAAAJP = 0x18u;
    static constexpr ::std::size_t kField_ABHKPGMOECC = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_KAMLEMCONJK = 0x30u;
    static constexpr ::std::size_t kField_IFHCLODKOCA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ECEC20u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0x16ECEFA0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16ECF230u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_MPIMCDNGFFE = 0x16ECF2D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16ECF320u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_EPBCBJPLOHN = 0x16ECF4F0u;
    static constexpr ::std::uintptr_t kRva_PPNHPIHPHKL = 0x16ECF5E0u;
    static constexpr ::std::uintptr_t kRva_MONGOPMLCKB = 0x16ECF670u;
    static constexpr ::std::uintptr_t kRva_IMHIGJFIDAJ = 0x16ECFD70u;
    static constexpr ::std::uintptr_t kRva_CJHHHEKLPKH = 0x16ECFDD0u;
    static constexpr ::std::uintptr_t kRva_JIKEFMGIODA = 0x16ECFE30u;
    static constexpr ::std::uintptr_t kRva_PEINEDLEDNK = 0x16ECFE90u;
    static constexpr ::std::uintptr_t kRva_NAJOPNMPHPF = 0x16ECEE90u;
    static constexpr ::std::uintptr_t kRva_BOIKGLJLPGN = 0x16ECF130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EILKAMDFJPI_TypeDefinitionIndex = 87367u;
#pragma pack(push, 1)
class EILKAMDFJPI : public ::Il2CppObject {
public:
    using GDMKJKIMFDE = ::EILKAMDFJPI__GDMKJKIMFDE;
    ::IEEPDOJLPFN* AHCKJJLJPMM; // 0x10
    ::EILKAMDFJPI__GDMKJKIMFDE* AALMMLAAAJP; // 0x18
    ::OJPPNCAMCFL* ABHKPGMOECC; // 0x20
    ::KPDKCEAFBHI* PDENFEFCAGN; // 0x28
    ::KIJPPFKFFDA* KAMLEMCONJK; // 0x30
    ::RPG::Client::B51Racing::B51RacingMatchUIShowType IFHCLODKOCA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ECEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingMatchUIShowType, ::HCLBAOIGOJI*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0x16ECEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(::RPG::Client::B51Racing::B51RacingMatchUIShowType a1, ::HCLBAOIGOJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingMatchUIShowType, ::HCLBAOIGOJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16ECF230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MPIMCDNGFFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPIMCDNGFFE { static constexpr ::std::uintptr_t rva = 0x16ECF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPIMCDNGFFE"; using Fn = Fn_MPIMCDNGFFE; };
    ::System::Void MPIMCDNGFFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_MPIMCDNGFFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_MPIMCDNGFFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16ECF320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EPBCBJPLOHN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EPBCBJPLOHN { static constexpr ::std::uintptr_t rva = 0x16ECF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBCBJPLOHN"; using Fn = Fn_EPBCBJPLOHN; };
    ::System::Void EPBCBJPLOHN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_EPBCBJPLOHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_EPBCBJPLOHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPNHPIHPHKL = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_PPNHPIHPHKL { static constexpr ::std::uintptr_t rva = 0x16ECF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPNHPIHPHKL"; using Fn = Fn_PPNHPIHPHKL; };
    ::System::Boolean PPNHPIHPHKL(::Il2CppObject* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_PPNHPIHPHKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_PPNHPIHPHKL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MONGOPMLCKB = ::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_MONGOPMLCKB { static constexpr ::std::uintptr_t rva = 0x16ECF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONGOPMLCKB"; using Fn = Fn_MONGOPMLCKB; };
    ::System::Boolean MONGOPMLCKB(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_MONGOPMLCKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_MONGOPMLCKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMHIGJFIDAJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IMHIGJFIDAJ { static constexpr ::std::uintptr_t rva = 0x16ECFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMHIGJFIDAJ"; using Fn = Fn_IMHIGJFIDAJ; };
    ::System::Void IMHIGJFIDAJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_IMHIGJFIDAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_IMHIGJFIDAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJHHHEKLPKH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CJHHHEKLPKH { static constexpr ::std::uintptr_t rva = 0x16ECFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHHHEKLPKH"; using Fn = Fn_CJHHHEKLPKH; };
    ::System::Void CJHHHEKLPKH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_CJHHHEKLPKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_CJHHHEKLPKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIKEFMGIODA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JIKEFMGIODA { static constexpr ::std::uintptr_t rva = 0x16ECFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIKEFMGIODA"; using Fn = Fn_JIKEFMGIODA; };
    ::System::Void JIKEFMGIODA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_JIKEFMGIODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_JIKEFMGIODA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEINEDLEDNK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PEINEDLEDNK { static constexpr ::std::uintptr_t rva = 0x16ECFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEINEDLEDNK"; using Fn = Fn_PEINEDLEDNK; };
    ::System::Void PEINEDLEDNK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_PEINEDLEDNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_PEINEDLEDNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAJOPNMPHPF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NAJOPNMPHPF { static constexpr ::std::uintptr_t rva = 0x16ECEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJOPNMPHPF"; using Fn = Fn_NAJOPNMPHPF; };
    ::System::Void NAJOPNMPHPF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_NAJOPNMPHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_NAJOPNMPHPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOIKGLJLPGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOIKGLJLPGN { static constexpr ::std::uintptr_t rva = 0x16ECF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOIKGLJLPGN"; using Fn = Fn_BOIKGLJLPGN; };
    ::System::Void BOIKGLJLPGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_BOIKGLJLPGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_BOIKGLJLPGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EILKAMDFJPI) == 0x40, "EILKAMDFJPI size mismatch");
static_assert(offsetof(EILKAMDFJPI, AHCKJJLJPMM) == 0x10, "EILKAMDFJPI.AHCKJJLJPMM offset mismatch");
static_assert(offsetof(EILKAMDFJPI, AALMMLAAAJP) == 0x18, "EILKAMDFJPI.AALMMLAAAJP offset mismatch");
static_assert(offsetof(EILKAMDFJPI, ABHKPGMOECC) == 0x20, "EILKAMDFJPI.ABHKPGMOECC offset mismatch");
static_assert(offsetof(EILKAMDFJPI, PDENFEFCAGN) == 0x28, "EILKAMDFJPI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(EILKAMDFJPI, KAMLEMCONJK) == 0x30, "EILKAMDFJPI.KAMLEMCONJK offset mismatch");
static_assert(offsetof(EILKAMDFJPI, IFHCLODKOCA) == 0x38, "EILKAMDFJPI.IFHCLODKOCA offset mismatch");
UNITYSDK_DIAG_POP
