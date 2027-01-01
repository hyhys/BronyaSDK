#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LODOKGPHEMB_CTOR_OFFSET UNITYSDK_OFFSET(0xC7C8000)
#define LODOKGPHEMB_LKHFDGMGGNO_OFFSET UNITYSDK_OFFSET(0xC7C8010)
#define LODOKGPHEMB_ONFNLOKFJMK_OFFSET UNITYSDK_OFFSET(0xC7C8090)
#define LODOKGPHEMB_NFFLBLJJJDN_OFFSET UNITYSDK_OFFSET(0xC7C81E0)
#define LODOKGPHEMB_MEPOHEBEOFE_OFFSET UNITYSDK_OFFSET(0xC7C8250)
#define LODOKGPHEMB_MGNDGIGCFHH_OFFSET UNITYSDK_OFFSET(0xC7C9D10)
#define LODOKGPHEMB_NHMGFHDBDLN_OFFSET UNITYSDK_OFFSET(0xC7CA230)
#define LODOKGPHEMB_NAOHLKCKDFP_OFFSET UNITYSDK_OFFSET(0xC7CB490)
#define LODOKGPHEMB_ALDMOPEHKEI_OFFSET UNITYSDK_OFFSET(0xC7CA840)
#define LODOKGPHEMB_FBEGCFGFLEN_OFFSET UNITYSDK_OFFSET(0xC7CB6F0)
#define LODOKGPHEMB_EFKEJJJNPIN_OFFSET UNITYSDK_OFFSET(0xC7CBBA0)
#define LODOKGPHEMB_GMLPJCMGNMI_OFFSET UNITYSDK_OFFSET(0xC7CBED0)
#define LODOKGPHEMB_CFNNFEEKALF_OFFSET UNITYSDK_OFFSET(0xC7C8ED0)
#define LODOKGPHEMB_KFCLIIJFLLM_OFFSET UNITYSDK_OFFSET(0xC7C9420)
#define LODOKGPHEMB_HADMLOCHPAP_OFFSET UNITYSDK_OFFSET(0xC7C9800)
#define LODOKGPHEMB_KIPAACLECKI_OFFSET UNITYSDK_OFFSET(0xC7C8BB0)
#define LODOKGPHEMB_BKLDOAOPDEE_OFFSET UNITYSDK_OFFSET(0xC7C8D40)
#define LODOKGPHEMB_FLMEOEFMBMF_OFFSET UNITYSDK_OFFSET(0xC7C9950)
#define LODOKGPHEMB_FACPECALFJH_OFFSET UNITYSDK_OFFSET(0xC7C9C10)

namespace offsets {
struct LODOKGPHEMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81218u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_JDILNDANFCO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7C8000u;
    static constexpr ::std::uintptr_t kRva_LKHFDGMGGNO = 0xC7C8010u;
    static constexpr ::std::uintptr_t kRva_ONFNLOKFJMK = 0xC7C8090u;
    static constexpr ::std::uintptr_t kRva_NFFLBLJJJDN = 0xC7C81E0u;
    static constexpr ::std::uintptr_t kRva_MEPOHEBEOFE = 0xC7C8250u;
    static constexpr ::std::uintptr_t kRva_MGNDGIGCFHH = 0xC7C9D10u;
    static constexpr ::std::uintptr_t kRva_NHMGFHDBDLN = 0xC7CA230u;
    static constexpr ::std::uintptr_t kRva_NAOHLKCKDFP = 0xC7CB490u;
    static constexpr ::std::uintptr_t kRva_ALDMOPEHKEI = 0xC7CA840u;
    static constexpr ::std::uintptr_t kRva_FBEGCFGFLEN = 0xC7CB6F0u;
    static constexpr ::std::uintptr_t kRva_EFKEJJJNPIN = 0xC7CBBA0u;
    static constexpr ::std::uintptr_t kRva_GMLPJCMGNMI = 0xC7CBED0u;
    static constexpr ::std::uintptr_t kRva_CFNNFEEKALF = 0xC7C8ED0u;
    static constexpr ::std::uintptr_t kRva_KFCLIIJFLLM = 0xC7C9420u;
    static constexpr ::std::uintptr_t kRva_HADMLOCHPAP = 0xC7C9800u;
    static constexpr ::std::uintptr_t kRva_KIPAACLECKI = 0xC7C8BB0u;
    static constexpr ::std::uintptr_t kRva_BKLDOAOPDEE = 0xC7C8D40u;
    static constexpr ::std::uintptr_t kRva_FLMEOEFMBMF = 0xC7C9950u;
    static constexpr ::std::uintptr_t kRva_FACPECALFJH = 0xC7C9C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LODOKGPHEMB_TypeDefinitionIndex = 81218u;
#pragma pack(push, 1)
class LODOKGPHEMB : public ::Il2CppObject {
public:
    ::LAECFLNNOFH* FKINCGODJEP; // 0x10
    ::NJKFCOIBIOK* JDILNDANFCO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, ::NJKFCOIBIOK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7C8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, ::NJKFCOIBIOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, ::NJKFCOIBIOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKHFDGMGGNO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKHFDGMGGNO { static constexpr ::std::uintptr_t rva = 0xC7C8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHFDGMGGNO"; using Fn = Fn_LKHFDGMGGNO; };
    ::System::Boolean LKHFDGMGGNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_LKHFDGMGGNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_LKHFDGMGGNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONFNLOKFJMK = ::UnityEngine::Vector3 (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_ONFNLOKFJMK { static constexpr ::std::uintptr_t rva = 0xC7C8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONFNLOKFJMK"; using Fn = Fn_ONFNLOKFJMK; };
    ::UnityEngine::Vector3 ONFNLOKFJMK(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_ONFNLOKFJMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_ONFNLOKFJMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFFLBLJJJDN = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextMessage*, const ::MethodInfo*);
    struct Hook_NFFLBLJJJDN { static constexpr ::std::uintptr_t rva = 0xC7C81E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFFLBLJJJDN"; using Fn = Fn_NFFLBLJJJDN; };
    ::System::Void NFFLBLJJJDN(::RPG::Client::PixAir::PixAirJumpTextMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_NFFLBLJJJDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_NFFLBLJJJDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEPOHEBEOFE = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MEPOHEBEOFE { static constexpr ::std::uintptr_t rva = 0xC7C8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEPOHEBEOFE"; using Fn = Fn_MEPOHEBEOFE; };
    ::System::Void MEPOHEBEOFE(::BCLKDMAHONE* a1, ::BCLKDMAHONE* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_MEPOHEBEOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_MEPOHEBEOFE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MGNDGIGCFHH = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MGNDGIGCFHH { static constexpr ::std::uintptr_t rva = 0xC7C9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNDGIGCFHH"; using Fn = Fn_MGNDGIGCFHH; };
    ::System::Void MGNDGIGCFHH(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_MGNDGIGCFHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_MGNDGIGCFHH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHMGFHDBDLN = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_NHMGFHDBDLN { static constexpr ::std::uintptr_t rva = 0xC7CA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMGFHDBDLN"; using Fn = Fn_NHMGFHDBDLN; };
    ::System::Void NHMGFHDBDLN(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint a2, ::BCLKDMAHONE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_NHMGFHDBDLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_NHMGFHDBDLN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NAOHLKCKDFP = ::RPG::GameCore::FixPoint (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_NAOHLKCKDFP { static constexpr ::std::uintptr_t rva = 0xC7CB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAOHLKCKDFP"; using Fn = Fn_NAOHLKCKDFP; };
    ::RPG::GameCore::FixPoint NAOHLKCKDFP(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_NAOHLKCKDFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_NAOHLKCKDFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALDMOPEHKEI = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ALDMOPEHKEI { static constexpr ::std::uintptr_t rva = 0xC7CA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALDMOPEHKEI"; using Fn = Fn_ALDMOPEHKEI; };
    ::System::Void ALDMOPEHKEI(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_ALDMOPEHKEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_ALDMOPEHKEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FBEGCFGFLEN = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FBEGCFGFLEN { static constexpr ::std::uintptr_t rva = 0xC7CB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBEGCFGFLEN"; using Fn = Fn_FBEGCFGFLEN; };
    ::System::Void FBEGCFGFLEN(::BCLKDMAHONE* a1, ::BCLKDMAHONE* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_FBEGCFGFLEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_FBEGCFGFLEN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EFKEJJJNPIN = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EFKEJJJNPIN { static constexpr ::std::uintptr_t rva = 0xC7CBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKEJJJNPIN"; using Fn = Fn_EFKEJJJNPIN; };
    ::System::Void EFKEJJJNPIN(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_EFKEJJJNPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_EFKEJJJNPIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMLPJCMGNMI = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GMLPJCMGNMI { static constexpr ::std::uintptr_t rva = 0xC7CBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMLPJCMGNMI"; using Fn = Fn_GMLPJCMGNMI; };
    ::System::Void GMLPJCMGNMI(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_GMLPJCMGNMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_GMLPJCMGNMI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFNNFEEKALF = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_CFNNFEEKALF { static constexpr ::std::uintptr_t rva = 0xC7C8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNNFEEKALF"; using Fn = Fn_CFNNFEEKALF; };
    ::System::Void CFNNFEEKALF(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_CFNNFEEKALF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_CFNNFEEKALF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KFCLIIJFLLM = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::PixAir::PixAirDamageType, const ::MethodInfo*);
    struct Hook_KFCLIIJFLLM { static constexpr ::std::uintptr_t rva = 0xC7C9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCLIIJFLLM"; using Fn = Fn_KFCLIIJFLLM; };
    ::System::Void KFCLIIJFLLM(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint a2, ::RPG::Client::LittleGame::PixAir::PixAirDamageType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_KFCLIIJFLLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::PixAir::PixAirDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_KFCLIIJFLLM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HADMLOCHPAP = ::System::Int32 (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_HADMLOCHPAP { static constexpr ::std::uintptr_t rva = 0xC7C9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADMLOCHPAP"; using Fn = Fn_HADMLOCHPAP; };
    ::System::Int32 HADMLOCHPAP(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_HADMLOCHPAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_HADMLOCHPAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIPAACLECKI = ::RPG::GameCore::FixPoint (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_KIPAACLECKI { static constexpr ::std::uintptr_t rva = 0xC7C8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIPAACLECKI"; using Fn = Fn_KIPAACLECKI; };
    ::RPG::GameCore::FixPoint KIPAACLECKI(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_KIPAACLECKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_KIPAACLECKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKLDOAOPDEE = ::RPG::GameCore::FixPoint (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_BKLDOAOPDEE { static constexpr ::std::uintptr_t rva = 0xC7C8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKLDOAOPDEE"; using Fn = Fn_BKLDOAOPDEE; };
    ::RPG::GameCore::FixPoint BKLDOAOPDEE(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_BKLDOAOPDEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_BKLDOAOPDEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLMEOEFMBMF = ::System::Boolean (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_FLMEOEFMBMF { static constexpr ::std::uintptr_t rva = 0xC7C9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMEOEFMBMF"; using Fn = Fn_FLMEOEFMBMF; };
    ::System::Boolean FLMEOEFMBMF(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_FLMEOEFMBMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_FLMEOEFMBMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FACPECALFJH = ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FACPECALFJH { static constexpr ::std::uintptr_t rva = 0xC7C9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FACPECALFJH"; using Fn = Fn_FACPECALFJH; };
    ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* FACPECALFJH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODOKGPHEMB_FACPECALFJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODOKGPHEMB_FACPECALFJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LODOKGPHEMB) == 0x20, "LODOKGPHEMB size mismatch");
static_assert(offsetof(LODOKGPHEMB, FKINCGODJEP) == 0x10, "LODOKGPHEMB.FKINCGODJEP offset mismatch");
static_assert(offsetof(LODOKGPHEMB, JDILNDANFCO) == 0x18, "LODOKGPHEMB.JDILNDANFCO offset mismatch");
UNITYSDK_DIAG_POP
