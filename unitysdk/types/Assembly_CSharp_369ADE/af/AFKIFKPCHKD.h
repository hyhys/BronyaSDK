#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AFKIFKPCHKD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAAB050)
#define AFKIFKPCHKD_OEDKBGOBDIP_OFFSET UNITYSDK_OFFSET(0xDAAB0C0)
#define AFKIFKPCHKD_CNCKCEGJGPM_OFFSET UNITYSDK_OFFSET(0xDAACC70)
#define AFKIFKPCHKD_KBMFEFGINPF_OFFSET UNITYSDK_OFFSET(0xDAAB940)
#define AFKIFKPCHKD_CMBHKEOGDDA_OFFSET UNITYSDK_OFFSET(0xDAAD160)
#define AFKIFKPCHKD_OPDOEDPAJDE_OFFSET UNITYSDK_OFFSET(0xDAAB6D0)
#define AFKIFKPCHKD_MCDNPJHNIMP_OFFSET UNITYSDK_OFFSET(0xDAA3F30)
#define AFKIFKPCHKD_NEKCLKEEPDF_OFFSET UNITYSDK_OFFSET(0xDAAD350)
#define AFKIFKPCHKD_CPCNGDBOBMO_OFFSET UNITYSDK_OFFSET(0xDAAD500)
#define AFKIFKPCHKD_HCMJCAMKILO_OFFSET UNITYSDK_OFFSET(0xDAAD5C0)
#define AFKIFKPCHKD_NABFGIHCKAN_OFFSET UNITYSDK_OFFSET(0xDAADCB0)
#define AFKIFKPCHKD_NOGGMIOMFCP_OFFSET UNITYSDK_OFFSET(0xDAAB9A0)
#define AFKIFKPCHKD_APIPIBFLMHM_OFFSET UNITYSDK_OFFSET(0xDAABC60)
#define AFKIFKPCHKD_IHNOLDNPKKG_OFFSET UNITYSDK_OFFSET(0xDAAC230)
#define AFKIFKPCHKD_CDANIDLIHPK_OFFSET UNITYSDK_OFFSET(0xDAABFB0)
#define AFKIFKPCHKD_ELFDLGFCFOF_OFFSET UNITYSDK_OFFSET(0xDAAC850)

namespace offsets {
struct AFKIFKPCHKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82118u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJCOANGOCHF = 0x10u;
    static constexpr ::std::size_t kField_EDBJCFAKPCG = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_MLHKJMHEGCK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAAB050u;
    static constexpr ::std::uintptr_t kRva_OEDKBGOBDIP = 0xDAAB0C0u;
    static constexpr ::std::uintptr_t kRva_CNCKCEGJGPM = 0xDAACC70u;
    static constexpr ::std::uintptr_t kRva_KBMFEFGINPF = 0xDAAB940u;
    static constexpr ::std::uintptr_t kRva_CMBHKEOGDDA = 0xDAAD160u;
    static constexpr ::std::uintptr_t kRva_OPDOEDPAJDE = 0xDAAB6D0u;
    static constexpr ::std::uintptr_t kRva_MCDNPJHNIMP = 0xDAA3F30u;
    static constexpr ::std::uintptr_t kRva_NEKCLKEEPDF = 0xDAAD350u;
    static constexpr ::std::uintptr_t kRva_CPCNGDBOBMO = 0xDAAD500u;
    static constexpr ::std::uintptr_t kRva_HCMJCAMKILO = 0xDAAD5C0u;
    static constexpr ::std::uintptr_t kRva_NABFGIHCKAN = 0xDAADCB0u;
    static constexpr ::std::uintptr_t kRva_NOGGMIOMFCP = 0xDAAB9A0u;
    static constexpr ::std::uintptr_t kRva_APIPIBFLMHM = 0xDAABC60u;
    static constexpr ::std::uintptr_t kRva_IHNOLDNPKKG = 0xDAAC230u;
    static constexpr ::std::uintptr_t kRva_CDANIDLIHPK = 0xDAABFB0u;
    static constexpr ::std::uintptr_t kRva_ELFDLGFCFOF = 0xDAAC850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFKIFKPCHKD_TypeDefinitionIndex = 82118u;
#pragma pack(push, 1)
class AFKIFKPCHKD : public ::Il2CppObject {
public:
    ::KFNPFAHAJLA* NJCOANGOCHF; // 0x10
    ::AIAMKDMMJFE* EDBJCFAKPCG; // 0x18
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x20
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x28
    ::System::Boolean MLHKJMHEGCK; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMFOOOLDECA*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAAB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMFOOOLDECA* a1, ::OMNJCDDMLHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMFOOOLDECA*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OEDKBGOBDIP = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::Single, const ::MethodInfo*);
    struct Hook_OEDKBGOBDIP { static constexpr ::std::uintptr_t rva = 0xDAAB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDKBGOBDIP"; using Fn = Fn_OEDKBGOBDIP; };
    ::System::Boolean OEDKBGOBDIP(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_OEDKBGOBDIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_OEDKBGOBDIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CNCKCEGJGPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNCKCEGJGPM { static constexpr ::std::uintptr_t rva = 0xDAACC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNCKCEGJGPM"; using Fn = Fn_CNCKCEGJGPM; };
    ::System::Void CNCKCEGJGPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_CNCKCEGJGPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_CNCKCEGJGPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBMFEFGINPF = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KBMFEFGINPF { static constexpr ::std::uintptr_t rva = 0xDAAB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBMFEFGINPF"; using Fn = Fn_KBMFEFGINPF; };
    ::System::Void KBMFEFGINPF(::ALMFLCJCHKP* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_KBMFEFGINPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_KBMFEFGINPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMBHKEOGDDA = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CMBHKEOGDDA { static constexpr ::std::uintptr_t rva = 0xDAAD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMBHKEOGDDA"; using Fn = Fn_CMBHKEOGDDA; };
    ::System::Boolean CMBHKEOGDDA(::ALMFLCJCHKP* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_CMBHKEOGDDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_CMBHKEOGDDA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPDOEDPAJDE = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_OPDOEDPAJDE { static constexpr ::std::uintptr_t rva = 0xDAAB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDOEDPAJDE"; using Fn = Fn_OPDOEDPAJDE; };
    ::System::Boolean OPDOEDPAJDE(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_OPDOEDPAJDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_OPDOEDPAJDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCDNPJHNIMP = ::System::Boolean (*)(void*, ::System::Single, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::Int32, ::RPG::Client::LittleGame::ChenLing::ChenLingSkillType, ::RPG::GameCore::ChenLingDamageType, const ::MethodInfo*);
    struct Hook_MCDNPJHNIMP { static constexpr ::std::uintptr_t rva = 0xDAA3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCDNPJHNIMP"; using Fn = Fn_MCDNPJHNIMP; };
    ::System::Boolean MCDNPJHNIMP(::System::Single a1, ::ALMFLCJCHKP* a2, ::ALMFLCJCHKP* a3, ::System::Int32 a4, ::RPG::Client::LittleGame::ChenLing::ChenLingSkillType a5, ::RPG::GameCore::ChenLingDamageType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_MCDNPJHNIMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::Int32, ::RPG::Client::LittleGame::ChenLing::ChenLingSkillType, ::RPG::GameCore::ChenLingDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_MCDNPJHNIMP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NEKCLKEEPDF = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::System::Single, const ::MethodInfo*);
    struct Hook_NEKCLKEEPDF { static constexpr ::std::uintptr_t rva = 0xDAAD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKCLKEEPDF"; using Fn = Fn_NEKCLKEEPDF; };
    ::System::Boolean NEKCLKEEPDF(::ALMFLCJCHKP* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_NEKCLKEEPDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_NEKCLKEEPDF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPCNGDBOBMO = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CPCNGDBOBMO { static constexpr ::std::uintptr_t rva = 0xDAAD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPCNGDBOBMO"; using Fn = Fn_CPCNGDBOBMO; };
    ::System::Boolean CPCNGDBOBMO(::ALMFLCJCHKP* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_CPCNGDBOBMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_CPCNGDBOBMO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HCMJCAMKILO = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCMJCAMKILO { static constexpr ::std::uintptr_t rva = 0xDAAD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCMJCAMKILO"; using Fn = Fn_HCMJCAMKILO; };
    ::System::Boolean HCMJCAMKILO(::ALMFLCJCHKP* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_HCMJCAMKILO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_HCMJCAMKILO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NABFGIHCKAN = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::System::Single, const ::MethodInfo*);
    struct Hook_NABFGIHCKAN { static constexpr ::std::uintptr_t rva = 0xDAADCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NABFGIHCKAN"; using Fn = Fn_NABFGIHCKAN; };
    ::System::Boolean NABFGIHCKAN(::ALMFLCJCHKP* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_NABFGIHCKAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_NABFGIHCKAN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NOGGMIOMFCP = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_NOGGMIOMFCP { static constexpr ::std::uintptr_t rva = 0xDAAB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOGGMIOMFCP"; using Fn = Fn_NOGGMIOMFCP; };
    ::System::Void NOGGMIOMFCP(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_NOGGMIOMFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_NOGGMIOMFCP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APIPIBFLMHM = ::System::Void (*)(void*, ::System::Int32, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingDamageType, const ::MethodInfo*);
    struct Hook_APIPIBFLMHM { static constexpr ::std::uintptr_t rva = 0xDAABC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIPIBFLMHM"; using Fn = Fn_APIPIBFLMHM; };
    ::System::Void APIPIBFLMHM(::System::Int32 a1, ::ALMFLCJCHKP* a2, ::RPG::GameCore::ChenLingDamageType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_APIPIBFLMHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_APIPIBFLMHM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IHNOLDNPKKG = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_IHNOLDNPKKG { static constexpr ::std::uintptr_t rva = 0xDAAC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHNOLDNPKKG"; using Fn = Fn_IHNOLDNPKKG; };
    ::System::Void IHNOLDNPKKG(::System::Int32 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_IHNOLDNPKKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_IHNOLDNPKKG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDANIDLIHPK = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_CDANIDLIHPK { static constexpr ::std::uintptr_t rva = 0xDAABFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDANIDLIHPK"; using Fn = Fn_CDANIDLIHPK; };
    ::System::Void CDANIDLIHPK(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_CDANIDLIHPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_CDANIDLIHPK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELFDLGFCFOF = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ELFDLGFCFOF { static constexpr ::std::uintptr_t rva = 0xDAAC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELFDLGFCFOF"; using Fn = Fn_ELFDLGFCFOF; };
    ::System::Void ELFDLGFCFOF(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKIFKPCHKD_ELFDLGFCFOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKIFKPCHKD_ELFDLGFCFOF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFKIFKPCHKD) == 0x38, "AFKIFKPCHKD size mismatch");
static_assert(offsetof(AFKIFKPCHKD, NJCOANGOCHF) == 0x10, "AFKIFKPCHKD.NJCOANGOCHF offset mismatch");
static_assert(offsetof(AFKIFKPCHKD, EDBJCFAKPCG) == 0x18, "AFKIFKPCHKD.EDBJCFAKPCG offset mismatch");
static_assert(offsetof(AFKIFKPCHKD, EEFMDEHLLFI) == 0x20, "AFKIFKPCHKD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(AFKIFKPCHKD, PDENFEFCAGN) == 0x28, "AFKIFKPCHKD.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AFKIFKPCHKD, MLHKJMHEGCK) == 0x30, "AFKIFKPCHKD.MLHKJMHEGCK offset mismatch");
UNITYSDK_DIAG_POP
