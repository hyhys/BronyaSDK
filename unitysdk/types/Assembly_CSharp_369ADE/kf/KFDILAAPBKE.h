#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFDILAAPBKE_CTOR_OFFSET UNITYSDK_OFFSET(0xC30DCC0)
#define KFDILAAPBKE_CLEAR_OFFSET UNITYSDK_OFFSET(0xC30A0C0)
#define KFDILAAPBKE_ONALLOC_OFFSET UNITYSDK_OFFSET(0xC30A110)
#define KFDILAAPBKE_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xC30A280)
#define KFDILAAPBKE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC30A420)
#define KFDILAAPBKE_JEDMILNHDKJ_OFFSET UNITYSDK_OFFSET(0xC30A4A0)
#define KFDILAAPBKE_EGKIHFIIBLB_OFFSET UNITYSDK_OFFSET(0xC30AD80)
#define KFDILAAPBKE_IKNAJFLMCDL_OFFSET UNITYSDK_OFFSET(0xC30ACA0)
#define KFDILAAPBKE_CKJAPEJDHLN_OFFSET UNITYSDK_OFFSET(0xC30B0F0)
#define KFDILAAPBKE_CJPCKBCKPMM_OFFSET UNITYSDK_OFFSET(0xC30B560)
#define KFDILAAPBKE_GJMEPLMOIIM_OFFSET UNITYSDK_OFFSET(0xC30C240)
#define KFDILAAPBKE_PIHMENNKNGO_OFFSET UNITYSDK_OFFSET(0xC30C8E0)
#define KFDILAAPBKE_CLGAKHEHNID_OFFSET UNITYSDK_OFFSET(0xC30CCD0)
#define KFDILAAPBKE_PBNJMOCNAGN_OFFSET UNITYSDK_OFFSET(0xC30D390)
#define KFDILAAPBKE_NPOMMKMJAIH_OFFSET UNITYSDK_OFFSET(0xC30C540)
#define KFDILAAPBKE_CAEIDOODALD_OFFSET UNITYSDK_OFFSET(0xC30AF60)
#define KFDILAAPBKE_CAEIDOODALD_OFFSET_2 UNITYSDK_OFFSET(0xC30C890)
#define KFDILAAPBKE_OPEBEIKEMBC_OFFSET UNITYSDK_OFFSET(0xC30D9B0)
#define KFDILAAPBKE_KIEFLBPHEKM_OFFSET UNITYSDK_OFFSET(0xC30C4F0)
#define KFDILAAPBKE_KIEFLBPHEKM_OFFSET_2 UNITYSDK_OFFSET(0xC30B010)
#define KFDILAAPBKE_MNHBBLPGFPE_OFFSET UNITYSDK_OFFSET(0xC30DB00)
#define KFDILAAPBKE_CDEBBIONEDG_OFFSET UNITYSDK_OFFSET(0xC30D930)
#define KFDILAAPBKE_LONBBJAOGJK_OFFSET UNITYSDK_OFFSET(0xC30AC00)
#define KFDILAAPBKE_JBPCIFOPFPO_OFFSET UNITYSDK_OFFSET(0xC30DB80)

namespace offsets {
struct KFDILAAPBKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76766u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFMFACANHMN = 0x10u;
    static constexpr ::std::size_t kField_PGABFCFNCOA = 0x18u;
    static constexpr ::std::size_t kField_NNOOKBHDKEO = 0x20u;
    static constexpr ::std::size_t kField_CMGJBICMMPF = 0x28u;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x30u;
    static constexpr ::std::size_t kField_JMIHKBJPIHL = 0x38u;
    static constexpr ::std::size_t kField_MDEFBBKKJEH = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC30DCC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC30A0C0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xC30A110u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xC30A280u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC30A420u;
    static constexpr ::std::uintptr_t kRva_JEDMILNHDKJ = 0xC30A4A0u;
    static constexpr ::std::uintptr_t kRva_EGKIHFIIBLB = 0xC30AD80u;
    static constexpr ::std::uintptr_t kRva_IKNAJFLMCDL = 0xC30ACA0u;
    static constexpr ::std::uintptr_t kRva_CKJAPEJDHLN = 0xC30B0F0u;
    static constexpr ::std::uintptr_t kRva_CJPCKBCKPMM = 0xC30B560u;
    static constexpr ::std::uintptr_t kRva_GJMEPLMOIIM = 0xC30C240u;
    static constexpr ::std::uintptr_t kRva_PIHMENNKNGO = 0xC30C8E0u;
    static constexpr ::std::uintptr_t kRva_CLGAKHEHNID = 0xC30CCD0u;
    static constexpr ::std::uintptr_t kRva_PBNJMOCNAGN = 0xC30D390u;
    static constexpr ::std::uintptr_t kRva_NPOMMKMJAIH = 0xC30C540u;
    static constexpr ::std::uintptr_t kRva_CAEIDOODALD = 0xC30AF60u;
    static constexpr ::std::uintptr_t kRva_CAEIDOODALD_2 = 0xC30C890u;
    static constexpr ::std::uintptr_t kRva_OPEBEIKEMBC = 0xC30D9B0u;
    static constexpr ::std::uintptr_t kRva_KIEFLBPHEKM = 0xC30C4F0u;
    static constexpr ::std::uintptr_t kRva_KIEFLBPHEKM_2 = 0xC30B010u;
    static constexpr ::std::uintptr_t kRva_MNHBBLPGFPE = 0xC30DB00u;
    static constexpr ::std::uintptr_t kRva_CDEBBIONEDG = 0xC30D930u;
    static constexpr ::std::uintptr_t kRva_LONBBJAOGJK = 0xC30AC00u;
    static constexpr ::std::uintptr_t kRva_JBPCIFOPFPO = 0xC30DB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFDILAAPBKE_TypeDefinitionIndex = 76766u;
#pragma pack(push, 1)
class KFDILAAPBKE : public ::Il2CppObject {
public:
    ::Il2CppObject* GFMFACANHMN; // 0x10
    ::CCPEGENJFIH* PGABFCFNCOA; // 0x18
    ::CCPEGENJFIH* NNOOKBHDKEO; // 0x20
    ::KLICCGLCDMG* CMGJBICMMPF; // 0x28
    ::CCPEGENJFIH* LIOJKFIGGIJ; // 0x30
    ::System::Int32 JMIHKBJPIHL; // 0x38
    ::System::Int32 MDEFBBKKJEH; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC30DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC30A0C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xC30A110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xC30A280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::KLICCGLCDMG*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC30A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::KLICCGLCDMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLICCGLCDMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEDMILNHDKJ = ::LIEJOHNIOKB* (*)(void*, const ::MethodInfo*);
    struct Hook_JEDMILNHDKJ { static constexpr ::std::uintptr_t rva = 0xC30A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEDMILNHDKJ"; using Fn = Fn_JEDMILNHDKJ; };
    ::LIEJOHNIOKB* JEDMILNHDKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_JEDMILNHDKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIEJOHNIOKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_JEDMILNHDKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGKIHFIIBLB = ::System::Void (*)(void*, ::Il2CppList<::KLGICPNPKIC*>*, const ::MethodInfo*);
    struct Hook_EGKIHFIIBLB { static constexpr ::std::uintptr_t rva = 0xC30AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGKIHFIIBLB"; using Fn = Fn_EGKIHFIIBLB; };
    ::System::Void EGKIHFIIBLB(::Il2CppList<::KLGICPNPKIC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_EGKIHFIIBLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KLGICPNPKIC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_EGKIHFIIBLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKNAJFLMCDL = ::System::Boolean (*)(void*, ::FIMAFJNMOGM**, const ::MethodInfo*);
    struct Hook_IKNAJFLMCDL { static constexpr ::std::uintptr_t rva = 0xC30ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKNAJFLMCDL"; using Fn = Fn_IKNAJFLMCDL; };
    ::System::Boolean IKNAJFLMCDL(::FIMAFJNMOGM** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_IKNAJFLMCDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FIMAFJNMOGM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_IKNAJFLMCDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKJAPEJDHLN = ::JOBGHLBLKME* (*)(void*, const ::MethodInfo*);
    struct Hook_CKJAPEJDHLN { static constexpr ::std::uintptr_t rva = 0xC30B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKJAPEJDHLN"; using Fn = Fn_CKJAPEJDHLN; };
    ::JOBGHLBLKME* CKJAPEJDHLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_CKJAPEJDHLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOBGHLBLKME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_CKJAPEJDHLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJPCKBCKPMM = ::System::Boolean (*)(void*, ::AMJIONEOLPP**, const ::MethodInfo*);
    struct Hook_CJPCKBCKPMM { static constexpr ::std::uintptr_t rva = 0xC30B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJPCKBCKPMM"; using Fn = Fn_CJPCKBCKPMM; };
    ::System::Boolean CJPCKBCKPMM(::AMJIONEOLPP** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_CJPCKBCKPMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AMJIONEOLPP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_CJPCKBCKPMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJMEPLMOIIM = ::System::Boolean (*)(void*, ::BAFCAJNDAOJ**, const ::MethodInfo*);
    struct Hook_GJMEPLMOIIM { static constexpr ::std::uintptr_t rva = 0xC30C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJMEPLMOIIM"; using Fn = Fn_GJMEPLMOIIM; };
    ::System::Boolean GJMEPLMOIIM(::BAFCAJNDAOJ** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_GJMEPLMOIIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAFCAJNDAOJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_GJMEPLMOIIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIHMENNKNGO = ::System::Boolean (*)(void*, ::BAFCAJNDAOJ**, const ::MethodInfo*);
    struct Hook_PIHMENNKNGO { static constexpr ::std::uintptr_t rva = 0xC30C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHMENNKNGO"; using Fn = Fn_PIHMENNKNGO; };
    ::System::Boolean PIHMENNKNGO(::BAFCAJNDAOJ** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_PIHMENNKNGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAFCAJNDAOJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_PIHMENNKNGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLGAKHEHNID = ::System::Boolean (*)(void*, ::BAFCAJNDAOJ**, const ::MethodInfo*);
    struct Hook_CLGAKHEHNID { static constexpr ::std::uintptr_t rva = 0xC30CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLGAKHEHNID"; using Fn = Fn_CLGAKHEHNID; };
    ::System::Boolean CLGAKHEHNID(::BAFCAJNDAOJ** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_CLGAKHEHNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAFCAJNDAOJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_CLGAKHEHNID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBNJMOCNAGN = ::System::Boolean (*)(void*, ::BAFCAJNDAOJ**, const ::MethodInfo*);
    struct Hook_PBNJMOCNAGN { static constexpr ::std::uintptr_t rva = 0xC30D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNJMOCNAGN"; using Fn = Fn_PBNJMOCNAGN; };
    ::System::Boolean PBNJMOCNAGN(::BAFCAJNDAOJ** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_PBNJMOCNAGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAFCAJNDAOJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_PBNJMOCNAGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPOMMKMJAIH = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NPOMMKMJAIH { static constexpr ::std::uintptr_t rva = 0xC30C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPOMMKMJAIH"; using Fn = Fn_NPOMMKMJAIH; };
    ::System::Int32 NPOMMKMJAIH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_NPOMMKMJAIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_NPOMMKMJAIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAEIDOODALD = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_CAEIDOODALD { static constexpr ::std::uintptr_t rva = 0xC30AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEIDOODALD"; using Fn = Fn_CAEIDOODALD; };
    ::KCNGFCAMLLN* CAEIDOODALD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_CAEIDOODALD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_CAEIDOODALD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CAEIDOODALD_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CAEIDOODALD_2 { static constexpr ::std::uintptr_t rva = 0xC30C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEIDOODALD"; using Fn = Fn_CAEIDOODALD_2; };
    ::System::Void CAEIDOODALD_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_CAEIDOODALD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_CAEIDOODALD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPEBEIKEMBC = ::KCNGFCAMLLN* (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, const ::MethodInfo*);
    struct Hook_OPEBEIKEMBC { static constexpr ::std::uintptr_t rva = 0xC30D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPEBEIKEMBC"; using Fn = Fn_OPEBEIKEMBC; };
    ::KCNGFCAMLLN* OPEBEIKEMBC(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_OPEBEIKEMBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_OPEBEIKEMBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIEFLBPHEKM = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_KIEFLBPHEKM { static constexpr ::std::uintptr_t rva = 0xC30C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIEFLBPHEKM"; using Fn = Fn_KIEFLBPHEKM; };
    ::KCNGFCAMLLN* KIEFLBPHEKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_KIEFLBPHEKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_KIEFLBPHEKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIEFLBPHEKM_2 = ::KCNGFCAMLLN* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KIEFLBPHEKM_2 { static constexpr ::std::uintptr_t rva = 0xC30B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIEFLBPHEKM"; using Fn = Fn_KIEFLBPHEKM_2; };
    ::KCNGFCAMLLN* KIEFLBPHEKM_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_KIEFLBPHEKM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_KIEFLBPHEKM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNHBBLPGFPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNHBBLPGFPE { static constexpr ::std::uintptr_t rva = 0xC30DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNHBBLPGFPE"; using Fn = Fn_MNHBBLPGFPE; };
    ::System::Void MNHBBLPGFPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_MNHBBLPGFPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_MNHBBLPGFPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDEBBIONEDG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CDEBBIONEDG { static constexpr ::std::uintptr_t rva = 0xC30D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEBBIONEDG"; using Fn = Fn_CDEBBIONEDG; };
    ::System::Void CDEBBIONEDG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_CDEBBIONEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_CDEBBIONEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LONBBJAOGJK = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_LONBBJAOGJK { static constexpr ::std::uintptr_t rva = 0xC30AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LONBBJAOGJK"; using Fn = Fn_LONBBJAOGJK; };
    ::KCNGFCAMLLN* LONBBJAOGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_LONBBJAOGJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_LONBBJAOGJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBPCIFOPFPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBPCIFOPFPO { static constexpr ::std::uintptr_t rva = 0xC30DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBPCIFOPFPO"; using Fn = Fn_JBPCIFOPFPO; };
    ::System::Void JBPCIFOPFPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDILAAPBKE_JBPCIFOPFPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDILAAPBKE_JBPCIFOPFPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFDILAAPBKE) == 0x40, "KFDILAAPBKE size mismatch");
static_assert(offsetof(KFDILAAPBKE, GFMFACANHMN) == 0x10, "KFDILAAPBKE.GFMFACANHMN offset mismatch");
static_assert(offsetof(KFDILAAPBKE, PGABFCFNCOA) == 0x18, "KFDILAAPBKE.PGABFCFNCOA offset mismatch");
static_assert(offsetof(KFDILAAPBKE, NNOOKBHDKEO) == 0x20, "KFDILAAPBKE.NNOOKBHDKEO offset mismatch");
static_assert(offsetof(KFDILAAPBKE, CMGJBICMMPF) == 0x28, "KFDILAAPBKE.CMGJBICMMPF offset mismatch");
static_assert(offsetof(KFDILAAPBKE, LIOJKFIGGIJ) == 0x30, "KFDILAAPBKE.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(KFDILAAPBKE, JMIHKBJPIHL) == 0x38, "KFDILAAPBKE.JMIHKBJPIHL offset mismatch");
static_assert(offsetof(KFDILAAPBKE, MDEFBBKKJEH) == 0x3C, "KFDILAAPBKE.MDEFBBKKJEH offset mismatch");
UNITYSDK_DIAG_POP
