#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGCLGKCKACE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nf/NFAKPFDCNCJ.h"

#define MKECAGMHDAC_CTOR_OFFSET UNITYSDK_OFFSET(0xC9DB6A0)
#define MKECAGMHDAC_EAMDMJEIPBG_OFFSET UNITYSDK_OFFSET(0xC9D9EA0)
#define MKECAGMHDAC_JNKHBAEJIAP_OFFSET UNITYSDK_OFFSET(0xC9D9EB0)
#define MKECAGMHDAC_CKGLLDGNNCE_OFFSET UNITYSDK_OFFSET(0xC9D9F10)
#define MKECAGMHDAC_BIEMPBLKCNB_OFFSET UNITYSDK_OFFSET(0xC9D9FA0)
#define MKECAGMHDAC_IKAPLJKJEEO_OFFSET UNITYSDK_OFFSET(0xC9DA030)
#define MKECAGMHDAC_OGHNIKCIDMG_OFFSET UNITYSDK_OFFSET(0xC9DA200)
#define MKECAGMHDAC_BKJDOMKGMKI_OFFSET UNITYSDK_OFFSET(0xC9DA5F0)
#define MKECAGMHDAC_MJENINJAGPK_OFFSET UNITYSDK_OFFSET(0xC9DA7D0)
#define MKECAGMHDAC_HNJGKGOIPFG_OFFSET UNITYSDK_OFFSET(0xC9DA390)
#define MKECAGMHDAC_PPHNFOAKNCI_OFFSET UNITYSDK_OFFSET(0xC9DAAF0)
#define MKECAGMHDAC_APFGNANJAAL_OFFSET UNITYSDK_OFFSET(0xC9DA9F0)
#define MKECAGMHDAC_IHLPCJFEJHD_OFFSET UNITYSDK_OFFSET(0xC9DB1B0)
#define MKECAGMHDAC_ELHEAIHBCBH_OFFSET UNITYSDK_OFFSET(0xC9DAC00)
#define MKECAGMHDAC_CBCMLFGKELI_OFFSET UNITYSDK_OFFSET(0xC9DAEF0)

namespace offsets {
struct MKECAGMHDAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76560u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMGCJEJIEKL = 0x10u;
    static constexpr ::std::size_t kField_GNEIDPCJCIK = 0x18u;
    static constexpr ::std::size_t kField_OHJBCHIFHJP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9DB6A0u;
    static constexpr ::std::uintptr_t kRva_EAMDMJEIPBG = 0xC9D9EA0u;
    static constexpr ::std::uintptr_t kRva_JNKHBAEJIAP = 0xC9D9EB0u;
    static constexpr ::std::uintptr_t kRva_CKGLLDGNNCE = 0xC9D9F10u;
    static constexpr ::std::uintptr_t kRva_BIEMPBLKCNB = 0xC9D9FA0u;
    static constexpr ::std::uintptr_t kRva_IKAPLJKJEEO = 0xC9DA030u;
    static constexpr ::std::uintptr_t kRva_OGHNIKCIDMG = 0xC9DA200u;
    static constexpr ::std::uintptr_t kRva_BKJDOMKGMKI = 0xC9DA5F0u;
    static constexpr ::std::uintptr_t kRva_MJENINJAGPK = 0xC9DA7D0u;
    static constexpr ::std::uintptr_t kRva_HNJGKGOIPFG = 0xC9DA390u;
    static constexpr ::std::uintptr_t kRva_PPHNFOAKNCI = 0xC9DAAF0u;
    static constexpr ::std::uintptr_t kRva_APFGNANJAAL = 0xC9DA9F0u;
    static constexpr ::std::uintptr_t kRva_IHLPCJFEJHD = 0xC9DB1B0u;
    static constexpr ::std::uintptr_t kRva_ELHEAIHBCBH = 0xC9DAC00u;
    static constexpr ::std::uintptr_t kRva_CBCMLFGKELI = 0xC9DAEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKECAGMHDAC_TypeDefinitionIndex = 76560u;
#pragma pack(push, 1)
class MKECAGMHDAC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::NFAKPFDCNCJ>* FMGCJEJIEKL; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::NFAKPFDCNCJ>* GNEIDPCJCIK; // 0x18
    ::System::UInt64 OHJBCHIFHJP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9DB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAMDMJEIPBG = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_EAMDMJEIPBG { static constexpr ::std::uintptr_t rva = 0xC9D9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAMDMJEIPBG"; using Fn = Fn_EAMDMJEIPBG; };
    ::System::UInt64 EAMDMJEIPBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_EAMDMJEIPBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_EAMDMJEIPBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNKHBAEJIAP = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_JNKHBAEJIAP { static constexpr ::std::uintptr_t rva = 0xC9D9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNKHBAEJIAP"; using Fn = Fn_JNKHBAEJIAP; };
    ::System::Void JNKHBAEJIAP(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_JNKHBAEJIAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_JNKHBAEJIAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKGLLDGNNCE = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CKGLLDGNNCE { static constexpr ::std::uintptr_t rva = 0xC9D9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKGLLDGNNCE"; using Fn = Fn_CKGLLDGNNCE; };
    ::System::Void CKGLLDGNNCE(::System::UInt32 a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::UInt64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_CKGLLDGNNCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_CKGLLDGNNCE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BIEMPBLKCNB = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_BIEMPBLKCNB { static constexpr ::std::uintptr_t rva = 0xC9D9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIEMPBLKCNB"; using Fn = Fn_BIEMPBLKCNB; };
    ::System::Void BIEMPBLKCNB(::System::UInt32 a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::UInt64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_BIEMPBLKCNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_BIEMPBLKCNB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IKAPLJKJEEO = ::IGCLGKCKACE (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IKAPLJKJEEO { static constexpr ::std::uintptr_t rva = 0xC9DA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAPLJKJEEO"; using Fn = Fn_IKAPLJKJEEO; };
    ::IGCLGKCKACE IKAPLJKJEEO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_IKAPLJKJEEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGCLGKCKACE (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_IKAPLJKJEEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGHNIKCIDMG = ::IGCLGKCKACE (*)(void*, ::System::String*, ::System::UInt32, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*);
    struct Hook_OGHNIKCIDMG { static constexpr ::std::uintptr_t rva = 0xC9DA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGHNIKCIDMG"; using Fn = Fn_OGHNIKCIDMG; };
    ::IGCLGKCKACE OGHNIKCIDMG(::System::String* a1, ::System::UInt32 a2, ::RPG::GameCore::VideoEncryptionMethod a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_OGHNIKCIDMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGCLGKCKACE (*)(void*, ::System::String*, ::System::UInt32, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_OGHNIKCIDMG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BKJDOMKGMKI = ::IGCLGKCKACE (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BKJDOMKGMKI { static constexpr ::std::uintptr_t rva = 0xC9DA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJDOMKGMKI"; using Fn = Fn_BKJDOMKGMKI; };
    ::IGCLGKCKACE BKJDOMKGMKI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_BKJDOMKGMKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGCLGKCKACE (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_BKJDOMKGMKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJENINJAGPK = ::IGCLGKCKACE (*)(void*, ::System::String*, ::System::UInt32, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*);
    struct Hook_MJENINJAGPK { static constexpr ::std::uintptr_t rva = 0xC9DA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJENINJAGPK"; using Fn = Fn_MJENINJAGPK; };
    ::IGCLGKCKACE MJENINJAGPK(::System::String* a1, ::System::UInt32 a2, ::RPG::GameCore::VideoEncryptionMethod a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_MJENINJAGPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGCLGKCKACE (*)(void*, ::System::String*, ::System::UInt32, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_MJENINJAGPK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HNJGKGOIPFG = ::IGCLGKCKACE (*)(void*, ::System::String*, ::NFAKPFDCNCJ, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*);
    struct Hook_HNJGKGOIPFG { static constexpr ::std::uintptr_t rva = 0xC9DA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJGKGOIPFG"; using Fn = Fn_HNJGKGOIPFG; };
    ::IGCLGKCKACE HNJGKGOIPFG(::System::String* a1, ::NFAKPFDCNCJ a2, ::RPG::GameCore::VideoEncryptionMethod a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_HNJGKGOIPFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGCLGKCKACE (*)(void*, ::System::String*, ::NFAKPFDCNCJ, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_HNJGKGOIPFG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PPHNFOAKNCI = ::IGCLGKCKACE (*)(void*, ::System::String*, ::NFAKPFDCNCJ, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*);
    struct Hook_PPHNFOAKNCI { static constexpr ::std::uintptr_t rva = 0xC9DAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPHNFOAKNCI"; using Fn = Fn_PPHNFOAKNCI; };
    ::IGCLGKCKACE PPHNFOAKNCI(::System::String* a1, ::NFAKPFDCNCJ a2, ::RPG::GameCore::VideoEncryptionMethod a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_PPHNFOAKNCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGCLGKCKACE (*)(void*, ::System::String*, ::NFAKPFDCNCJ, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_PPHNFOAKNCI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_APFGNANJAAL = ::IGCLGKCKACE (*)(void*, ::System::String*, ::NFAKPFDCNCJ, const ::MethodInfo*);
    struct Hook_APFGNANJAAL { static constexpr ::std::uintptr_t rva = 0xC9DA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APFGNANJAAL"; using Fn = Fn_APFGNANJAAL; };
    ::IGCLGKCKACE APFGNANJAAL(::System::String* a1, ::NFAKPFDCNCJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_APFGNANJAAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGCLGKCKACE (*)(void*, ::System::String*, ::NFAKPFDCNCJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_APFGNANJAAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IHLPCJFEJHD = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_IHLPCJFEJHD { static constexpr ::std::uintptr_t rva = 0xC9DB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHLPCJFEJHD"; using Fn = Fn_IHLPCJFEJHD; };
    ::Il2CppArray<::System::Byte>* IHLPCJFEJHD(::System::String* a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_IHLPCJFEJHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_IHLPCJFEJHD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ELHEAIHBCBH = ::IGCLGKCKACE (*)(void*, ::System::String*, ::NFAKPFDCNCJ, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*);
    struct Hook_ELHEAIHBCBH { static constexpr ::std::uintptr_t rva = 0xC9DAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELHEAIHBCBH"; using Fn = Fn_ELHEAIHBCBH; };
    ::IGCLGKCKACE ELHEAIHBCBH(::System::String* a1, ::NFAKPFDCNCJ a2, ::RPG::GameCore::VideoEncryptionMethod a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_ELHEAIHBCBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGCLGKCKACE (*)(void*, ::System::String*, ::NFAKPFDCNCJ, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_ELHEAIHBCBH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CBCMLFGKELI = ::IGCLGKCKACE (*)(void*, ::System::String*, ::NFAKPFDCNCJ, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*);
    struct Hook_CBCMLFGKELI { static constexpr ::std::uintptr_t rva = 0xC9DAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBCMLFGKELI"; using Fn = Fn_CBCMLFGKELI; };
    ::IGCLGKCKACE CBCMLFGKELI(::System::String* a1, ::NFAKPFDCNCJ a2, ::RPG::GameCore::VideoEncryptionMethod a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKECAGMHDAC_CBCMLFGKELI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGCLGKCKACE (*)(void*, ::System::String*, ::NFAKPFDCNCJ, ::RPG::GameCore::VideoEncryptionMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKECAGMHDAC_CBCMLFGKELI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKECAGMHDAC) == 0x28, "MKECAGMHDAC size mismatch");
static_assert(offsetof(MKECAGMHDAC, FMGCJEJIEKL) == 0x10, "MKECAGMHDAC.FMGCJEJIEKL offset mismatch");
static_assert(offsetof(MKECAGMHDAC, GNEIDPCJCIK) == 0x18, "MKECAGMHDAC.GNEIDPCJCIK offset mismatch");
static_assert(offsetof(MKECAGMHDAC, OHJBCHIFHJP) == 0x20, "MKECAGMHDAC.OHJBCHIFHJP offset mismatch");
UNITYSDK_DIAG_POP
