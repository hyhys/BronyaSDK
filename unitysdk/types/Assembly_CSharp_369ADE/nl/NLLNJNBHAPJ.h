#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ke/KEDJCJBMCML.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ld/LDAHKKKHNGI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ld/LDCEJIIIPPP.h"

#define NLLNJNBHAPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCD0B490)
#define NLLNJNBHAPJ_HBBKPIGGLNI_OFFSET UNITYSDK_OFFSET(0xCD0B5D0)
#define NLLNJNBHAPJ_JFNOAFAGLOH_OFFSET UNITYSDK_OFFSET(0xCD0BC10)
#define NLLNJNBHAPJ_AMGNJMKPJEC_OFFSET UNITYSDK_OFFSET(0xCD0BEF0)
#define NLLNJNBHAPJ_AMGNJMKPJEC_OFFSET_2 UNITYSDK_OFFSET(0xCD0C190)
#define NLLNJNBHAPJ_LFPFEJOBKGG_OFFSET UNITYSDK_OFFSET(0xCD0D0F0)
#define NLLNJNBHAPJ_ICPCMNHOELF_OFFSET UNITYSDK_OFFSET(0xCD0D190)
#define NLLNJNBHAPJ_BIGPJFJGBIJ_OFFSET UNITYSDK_OFFSET(0xCD0BAE0)
#define NLLNJNBHAPJ_AAIBIHJHDMM_OFFSET UNITYSDK_OFFSET(0xCD0CC80)

namespace offsets {
struct NLLNJNBHAPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82609u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x10u;
    static constexpr ::std::size_t kField_CEDNALPDLGM = 0x18u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x20u;
    static constexpr ::std::size_t kField_KJGJIMHOPDG = 0x28u;
    static constexpr ::std::size_t kField_CJACHELBEMH = 0x30u;
    static constexpr ::std::size_t kField_IAHINAFBKEE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD0B490u;
    static constexpr ::std::uintptr_t kRva_HBBKPIGGLNI = 0xCD0B5D0u;
    static constexpr ::std::uintptr_t kRva_JFNOAFAGLOH = 0xCD0BC10u;
    static constexpr ::std::uintptr_t kRva_AMGNJMKPJEC = 0xCD0BEF0u;
    static constexpr ::std::uintptr_t kRva_AMGNJMKPJEC_2 = 0xCD0C190u;
    static constexpr ::std::uintptr_t kRva_LFPFEJOBKGG = 0xCD0D0F0u;
    static constexpr ::std::uintptr_t kRva_ICPCMNHOELF = 0xCD0D190u;
    static constexpr ::std::uintptr_t kRva_BIGPJFJGBIJ = 0xCD0BAE0u;
    static constexpr ::std::uintptr_t kRva_AAIBIHJHDMM = 0xCD0CC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLLNJNBHAPJ_TypeDefinitionIndex = 82609u;
#pragma pack(push, 1)
class NLLNJNBHAPJ : public ::Il2CppObject {
public:
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x10
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* CEDNALPDLGM; // 0x18
    ::APFLEBPPFBN* HINDODOFCLK; // 0x20
    ::System::String* KJGJIMHOPDG; // 0x28
    ::GJOPCAAPOGB* CJACHELBEMH; // 0x30
    ::AFAJNBEALGP* IAHINAFBKEE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, ::APFLEBPPFBN*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD0B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LLAJMFHDHNK* a1, ::AFAJNBEALGP* a2, ::APFLEBPPFBN* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLNJNBHAPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, ::APFLEBPPFBN*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLNJNBHAPJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HBBKPIGGLNI = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::LDAHKKKHNGI, ::ECDAHDIMKAN**, const ::MethodInfo*);
    struct Hook_HBBKPIGGLNI { static constexpr ::std::uintptr_t rva = 0xCD0B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBBKPIGGLNI"; using Fn = Fn_HBBKPIGGLNI; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode HBBKPIGGLNI(::LDAHKKKHNGI a1, ::ECDAHDIMKAN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLNJNBHAPJ_HBBKPIGGLNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::LDAHKKKHNGI, ::ECDAHDIMKAN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLNJNBHAPJ_HBBKPIGGLNI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFNOAFAGLOH = ::System::Boolean (*)(void*, ::KEDJCJBMCML, ::ECDAHDIMKAN**, const ::MethodInfo*);
    struct Hook_JFNOAFAGLOH { static constexpr ::std::uintptr_t rva = 0xCD0BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNOAFAGLOH"; using Fn = Fn_JFNOAFAGLOH; };
    ::System::Boolean JFNOAFAGLOH(::KEDJCJBMCML a1, ::ECDAHDIMKAN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLNJNBHAPJ_JFNOAFAGLOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KEDJCJBMCML, ::ECDAHDIMKAN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLNJNBHAPJ_JFNOAFAGLOH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMGNJMKPJEC = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::EJOOOHLDIEG*, ::HFNMNPLDJJH**, const ::MethodInfo*);
    struct Hook_AMGNJMKPJEC { static constexpr ::std::uintptr_t rva = 0xCD0BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMGNJMKPJEC"; using Fn = Fn_AMGNJMKPJEC; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode AMGNJMKPJEC(::EJOOOHLDIEG* a1, ::HFNMNPLDJJH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLNJNBHAPJ_AMGNJMKPJEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::EJOOOHLDIEG*, ::HFNMNPLDJJH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLNJNBHAPJ_AMGNJMKPJEC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMGNJMKPJEC_2 = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::LDCEJIIIPPP, ::HFNMNPLDJJH**, const ::MethodInfo*);
    struct Hook_AMGNJMKPJEC_2 { static constexpr ::std::uintptr_t rva = 0xCD0C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMGNJMKPJEC"; using Fn = Fn_AMGNJMKPJEC_2; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode AMGNJMKPJEC_2(::LDCEJIIIPPP a1, ::HFNMNPLDJJH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLNJNBHAPJ_AMGNJMKPJEC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::LDCEJIIIPPP, ::HFNMNPLDJJH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLNJNBHAPJ_AMGNJMKPJEC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFPFEJOBKGG = ::System::Void (*)(void*, ::HFNMNPLDJJH*, const ::MethodInfo*);
    struct Hook_LFPFEJOBKGG { static constexpr ::std::uintptr_t rva = 0xCD0D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFPFEJOBKGG"; using Fn = Fn_LFPFEJOBKGG; };
    ::System::Void LFPFEJOBKGG(::HFNMNPLDJJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLNJNBHAPJ_LFPFEJOBKGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFNMNPLDJJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLNJNBHAPJ_LFPFEJOBKGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICPCMNHOELF = ::System::Void (*)(void*, ::HFNMNPLDJJH*, const ::MethodInfo*);
    struct Hook_ICPCMNHOELF { static constexpr ::std::uintptr_t rva = 0xCD0D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICPCMNHOELF"; using Fn = Fn_ICPCMNHOELF; };
    ::System::Void ICPCMNHOELF(::HFNMNPLDJJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLNJNBHAPJ_ICPCMNHOELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFNMNPLDJJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLNJNBHAPJ_ICPCMNHOELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIGPJFJGBIJ = ::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_BIGPJFJGBIJ { static constexpr ::std::uintptr_t rva = 0xCD0BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIGPJFJGBIJ"; using Fn = Fn_BIGPJFJGBIJ; };
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* BIGPJFJGBIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLNJNBHAPJ_BIGPJFJGBIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLNJNBHAPJ_BIGPJFJGBIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAIBIHJHDMM = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::Il2CppList<::AOPFJGOELGI*>*, ::IMDADFJCGIB*, const ::MethodInfo*);
    struct Hook_AAIBIHJHDMM { static constexpr ::std::uintptr_t rva = 0xCD0CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAIBIHJHDMM"; using Fn = Fn_AAIBIHJHDMM; };
    ::System::Void AAIBIHJHDMM(::AOPFJGOELGI* a1, ::Il2CppList<::AOPFJGOELGI*>* a2, ::IMDADFJCGIB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLNJNBHAPJ_AAIBIHJHDMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::Il2CppList<::AOPFJGOELGI*>*, ::IMDADFJCGIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLNJNBHAPJ_AAIBIHJHDMM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLLNJNBHAPJ) == 0x40, "NLLNJNBHAPJ size mismatch");
static_assert(offsetof(NLLNJNBHAPJ, ALMIHDCMPHG) == 0x10, "NLLNJNBHAPJ.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(NLLNJNBHAPJ, CEDNALPDLGM) == 0x18, "NLLNJNBHAPJ.CEDNALPDLGM offset mismatch");
static_assert(offsetof(NLLNJNBHAPJ, HINDODOFCLK) == 0x20, "NLLNJNBHAPJ.HINDODOFCLK offset mismatch");
static_assert(offsetof(NLLNJNBHAPJ, KJGJIMHOPDG) == 0x28, "NLLNJNBHAPJ.KJGJIMHOPDG offset mismatch");
static_assert(offsetof(NLLNJNBHAPJ, CJACHELBEMH) == 0x30, "NLLNJNBHAPJ.CJACHELBEMH offset mismatch");
static_assert(offsetof(NLLNJNBHAPJ, IAHINAFBKEE) == 0x38, "NLLNJNBHAPJ.IAHINAFBKEE offset mismatch");
UNITYSDK_DIAG_POP
