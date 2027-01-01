#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLGCNFLGKFP_CTOR_OFFSET UNITYSDK_OFFSET(0xC4759C0)
#define KLGCNFLGKFP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC474060)
#define KLGCNFLGKFP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC474130)
#define KLGCNFLGKFP_FMOLOAPDFAJ_OFFSET UNITYSDK_OFFSET(0xC474340)
#define KLGCNFLGKFP_BEAHMOMDFMA_OFFSET UNITYSDK_OFFSET(0xC474740)
#define KLGCNFLGKFP_EDPKPMCPEIM_OFFSET UNITYSDK_OFFSET(0xC474510)
#define KLGCNFLGKFP_NHIKLGJEKPK_OFFSET UNITYSDK_OFFSET(0xC4747E0)
#define KLGCNFLGKFP_HNGDODAGBOL_OFFSET UNITYSDK_OFFSET(0xC4752F0)
#define KLGCNFLGKFP_INMBNONKAIP_OFFSET UNITYSDK_OFFSET(0xC475430)
#define KLGCNFLGKFP_LEKFGDPHFMK_OFFSET UNITYSDK_OFFSET(0xC475490)
#define KLGCNFLGKFP_HEEFNDIOLBN_OFFSET UNITYSDK_OFFSET(0xC4754F0)
#define KLGCNFLGKFP_JNHPMPOIOHA_OFFSET UNITYSDK_OFFSET(0xC4756B0)
#define KLGCNFLGKFP_MPDJNGIEDPK_OFFSET UNITYSDK_OFFSET(0xC475760)
#define KLGCNFLGKFP_CKGLDDBNNDC_OFFSET UNITYSDK_OFFSET(0xC475000)
#define KLGCNFLGKFP_CEEMNIOAINC_OFFSET UNITYSDK_OFFSET(0xC4751A0)
#define KLGCNFLGKFP_CONECDJHOGI_OFFSET UNITYSDK_OFFSET(0xC474F30)
#define KLGCNFLGKFP_EDMCNLPHGIK_OFFSET UNITYSDK_OFFSET(0xC474ED0)
#define KLGCNFLGKFP_IBIGCKKGFNM_OFFSET UNITYSDK_OFFSET(0xC475860)
#define KLGCNFLGKFP_ALBDJPBAIPI_OFFSET UNITYSDK_OFFSET(0xC4745F0)
#define KLGCNFLGKFP_CPMMFHEOOEE_OFFSET UNITYSDK_OFFSET(0xC475630)

namespace offsets {
struct KLGCNFLGKFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62168u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPDCHBFBFMN = 0x10u;
    static constexpr ::std::size_t kField_NNAEDFLABEF = 0x18u;
    static constexpr ::std::size_t kField_FBCAEMCBJFG = 0x20u;
    static constexpr ::std::size_t kField_MILAKFOPMNB = 0x28u;
    static constexpr ::std::size_t kField_FPPOACKKIFP = 0x2Cu;
    static constexpr ::std::size_t kField_DMPLFDNBNMO = 0x30u;
    static constexpr ::std::size_t kField_NINPLOKJKEF = 0x34u;
    static constexpr ::std::size_t kField_CBDHLKLJCFB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4759C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC474060u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC474130u;
    static constexpr ::std::uintptr_t kRva_FMOLOAPDFAJ = 0xC474340u;
    static constexpr ::std::uintptr_t kRva_BEAHMOMDFMA = 0xC474740u;
    static constexpr ::std::uintptr_t kRva_EDPKPMCPEIM = 0xC474510u;
    static constexpr ::std::uintptr_t kRva_NHIKLGJEKPK = 0xC4747E0u;
    static constexpr ::std::uintptr_t kRva_HNGDODAGBOL = 0xC4752F0u;
    static constexpr ::std::uintptr_t kRva_INMBNONKAIP = 0xC475430u;
    static constexpr ::std::uintptr_t kRva_LEKFGDPHFMK = 0xC475490u;
    static constexpr ::std::uintptr_t kRva_HEEFNDIOLBN = 0xC4754F0u;
    static constexpr ::std::uintptr_t kRva_JNHPMPOIOHA = 0xC4756B0u;
    static constexpr ::std::uintptr_t kRva_MPDJNGIEDPK = 0xC475760u;
    static constexpr ::std::uintptr_t kRva_CKGLDDBNNDC = 0xC475000u;
    static constexpr ::std::uintptr_t kRva_CEEMNIOAINC = 0xC4751A0u;
    static constexpr ::std::uintptr_t kRva_CONECDJHOGI = 0xC474F30u;
    static constexpr ::std::uintptr_t kRva_EDMCNLPHGIK = 0xC474ED0u;
    static constexpr ::std::uintptr_t kRva_IBIGCKKGFNM = 0xC475860u;
    static constexpr ::std::uintptr_t kRva_ALBDJPBAIPI = 0xC4745F0u;
    static constexpr ::std::uintptr_t kRva_CPMMFHEOOEE = 0xC475630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLGCNFLGKFP_TypeDefinitionIndex = 62168u;
#pragma pack(push, 1)
class KLGCNFLGKFP : public ::Il2CppObject {
public:
    ::Il2CppList<::JFAMKBGPHMJ*>* NPDCHBFBFMN; // 0x10
    ::UnityEngine::GameObject* NNAEDFLABEF; // 0x18
    ::RPG::Client::MusicAlbumItemData* FBCAEMCBJFG; // 0x20
    ::System::Single MILAKFOPMNB; // 0x28
    ::System::UInt32 FPPOACKKIFP; // 0x2C
    ::System::Single DMPLFDNBNMO; // 0x30
    ::System::Boolean NINPLOKJKEF; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 CBDHLKLJCFB; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4759C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC474060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC474130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMOLOAPDFAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMOLOAPDFAJ { static constexpr ::std::uintptr_t rva = 0xC474340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMOLOAPDFAJ"; using Fn = Fn_FMOLOAPDFAJ; };
    ::System::Void FMOLOAPDFAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_FMOLOAPDFAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_FMOLOAPDFAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEAHMOMDFMA = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BEAHMOMDFMA { static constexpr ::std::uintptr_t rva = 0xC474740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEAHMOMDFMA"; using Fn = Fn_BEAHMOMDFMA; };
    ::System::Void BEAHMOMDFMA(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_BEAHMOMDFMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_BEAHMOMDFMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDPKPMCPEIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDPKPMCPEIM { static constexpr ::std::uintptr_t rva = 0xC474510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDPKPMCPEIM"; using Fn = Fn_EDPKPMCPEIM; };
    ::System::Void EDPKPMCPEIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_EDPKPMCPEIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_EDPKPMCPEIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHIKLGJEKPK = ::System::Void (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*);
    struct Hook_NHIKLGJEKPK { static constexpr ::std::uintptr_t rva = 0xC4747E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHIKLGJEKPK"; using Fn = Fn_NHIKLGJEKPK; };
    ::System::Void NHIKLGJEKPK(::RPG::Client::PlayingMusicItemsInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_NHIKLGJEKPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_NHIKLGJEKPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNGDODAGBOL = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HNGDODAGBOL { static constexpr ::std::uintptr_t rva = 0xC4752F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNGDODAGBOL"; using Fn = Fn_HNGDODAGBOL; };
    ::System::Single HNGDODAGBOL(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_HNGDODAGBOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_HNGDODAGBOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INMBNONKAIP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_INMBNONKAIP { static constexpr ::std::uintptr_t rva = 0xC475430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INMBNONKAIP"; using Fn = Fn_INMBNONKAIP; };
    ::System::UInt32 INMBNONKAIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_INMBNONKAIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_INMBNONKAIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEKFGDPHFMK = ::RPG::GameCore::RhythmType (*)(void*, const ::MethodInfo*);
    struct Hook_LEKFGDPHFMK { static constexpr ::std::uintptr_t rva = 0xC475490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEKFGDPHFMK"; using Fn = Fn_LEKFGDPHFMK; };
    ::RPG::GameCore::RhythmType LEKFGDPHFMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_LEKFGDPHFMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RhythmType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_LEKFGDPHFMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEEFNDIOLBN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HEEFNDIOLBN { static constexpr ::std::uintptr_t rva = 0xC4754F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEEFNDIOLBN"; using Fn = Fn_HEEFNDIOLBN; };
    ::System::Int32 HEEFNDIOLBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_HEEFNDIOLBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_HEEFNDIOLBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNHPMPOIOHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNHPMPOIOHA { static constexpr ::std::uintptr_t rva = 0xC4756B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHPMPOIOHA"; using Fn = Fn_JNHPMPOIOHA; };
    ::System::Void JNHPMPOIOHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_JNHPMPOIOHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_JNHPMPOIOHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPDJNGIEDPK = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_MPDJNGIEDPK { static constexpr ::std::uintptr_t rva = 0xC475760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPDJNGIEDPK"; using Fn = Fn_MPDJNGIEDPK; };
    ::System::Void MPDJNGIEDPK(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_MPDJNGIEDPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_MPDJNGIEDPK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CKGLDDBNNDC = ::JFAMKBGPHMJ* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CKGLDDBNNDC { static constexpr ::std::uintptr_t rva = 0xC475000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKGLDDBNNDC"; using Fn = Fn_CKGLDDBNNDC; };
    ::JFAMKBGPHMJ* CKGLDDBNNDC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_CKGLDDBNNDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFAMKBGPHMJ* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_CKGLDDBNNDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEEMNIOAINC = ::JFAMKBGPHMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_CEEMNIOAINC { static constexpr ::std::uintptr_t rva = 0xC4751A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEEMNIOAINC"; using Fn = Fn_CEEMNIOAINC; };
    ::JFAMKBGPHMJ* CEEMNIOAINC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_CEEMNIOAINC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFAMKBGPHMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_CEEMNIOAINC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CONECDJHOGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CONECDJHOGI { static constexpr ::std::uintptr_t rva = 0xC474F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONECDJHOGI"; using Fn = Fn_CONECDJHOGI; };
    ::System::Boolean CONECDJHOGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_CONECDJHOGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_CONECDJHOGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDMCNLPHGIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDMCNLPHGIK { static constexpr ::std::uintptr_t rva = 0xC474ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDMCNLPHGIK"; using Fn = Fn_EDMCNLPHGIK; };
    ::System::Boolean EDMCNLPHGIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_EDMCNLPHGIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_EDMCNLPHGIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBIGCKKGFNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBIGCKKGFNM { static constexpr ::std::uintptr_t rva = 0xC475860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBIGCKKGFNM"; using Fn = Fn_IBIGCKKGFNM; };
    ::System::Void IBIGCKKGFNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_IBIGCKKGFNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_IBIGCKKGFNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALBDJPBAIPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALBDJPBAIPI { static constexpr ::std::uintptr_t rva = 0xC4745F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALBDJPBAIPI"; using Fn = Fn_ALBDJPBAIPI; };
    ::System::Void ALBDJPBAIPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_ALBDJPBAIPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_ALBDJPBAIPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPMMFHEOOEE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPMMFHEOOEE { static constexpr ::std::uintptr_t rva = 0xC475630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPMMFHEOOEE"; using Fn = Fn_CPMMFHEOOEE; };
    ::System::UInt32 CPMMFHEOOEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGCNFLGKFP_CPMMFHEOOEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGCNFLGKFP_CPMMFHEOOEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLGCNFLGKFP) == 0x40, "KLGCNFLGKFP size mismatch");
static_assert(offsetof(KLGCNFLGKFP, NPDCHBFBFMN) == 0x10, "KLGCNFLGKFP.NPDCHBFBFMN offset mismatch");
static_assert(offsetof(KLGCNFLGKFP, NNAEDFLABEF) == 0x18, "KLGCNFLGKFP.NNAEDFLABEF offset mismatch");
static_assert(offsetof(KLGCNFLGKFP, FBCAEMCBJFG) == 0x20, "KLGCNFLGKFP.FBCAEMCBJFG offset mismatch");
static_assert(offsetof(KLGCNFLGKFP, MILAKFOPMNB) == 0x28, "KLGCNFLGKFP.MILAKFOPMNB offset mismatch");
static_assert(offsetof(KLGCNFLGKFP, FPPOACKKIFP) == 0x2C, "KLGCNFLGKFP.FPPOACKKIFP offset mismatch");
static_assert(offsetof(KLGCNFLGKFP, DMPLFDNBNMO) == 0x30, "KLGCNFLGKFP.DMPLFDNBNMO offset mismatch");
static_assert(offsetof(KLGCNFLGKFP, NINPLOKJKEF) == 0x34, "KLGCNFLGKFP.NINPLOKJKEF offset mismatch");
static_assert(offsetof(KLGCNFLGKFP, CBDHLKLJCFB) == 0x38, "KLGCNFLGKFP.CBDHLKLJCFB offset mismatch");
UNITYSDK_DIAG_POP
