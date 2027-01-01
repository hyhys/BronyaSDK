#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOBDBFMECEI_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB5D10)
#define IOBDBFMECEI_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBEB5D20)
#define IOBDBFMECEI_DEKPKAPNLGM_OFFSET UNITYSDK_OFFSET(0xBEB5DA0)
#define IOBDBFMECEI_NMMFCAIOJNM_OFFSET UNITYSDK_OFFSET(0xBEB5E00)
#define IOBDBFMECEI_MMGCDECNBPG_OFFSET UNITYSDK_OFFSET(0xBEB6300)
#define IOBDBFMECEI_ANHMEDANKHE_OFFSET UNITYSDK_OFFSET(0xBEB6560)
#define IOBDBFMECEI_JAKIDCMAOML_OFFSET UNITYSDK_OFFSET(0xBEB6630)
#define IOBDBFMECEI_NHGEBJDAPDL_OFFSET UNITYSDK_OFFSET(0xBEB7900)
#define IOBDBFMECEI_HCMPBFCMLJD_OFFSET UNITYSDK_OFFSET(0xBEB77F0)
#define IOBDBFMECEI_CBGNNIICCMA_OFFSET UNITYSDK_OFFSET(0xBEB7C50)
#define IOBDBFMECEI_DFHNPCMFNHF_OFFSET UNITYSDK_OFFSET(0xBEB6F00)
#define IOBDBFMECEI_JJICIHHBEII_OFFSET UNITYSDK_OFFSET(0xBEB6A20)
#define IOBDBFMECEI_EOIEGLELPNL_OFFSET UNITYSDK_OFFSET(0xBEB71A0)
#define IOBDBFMECEI_NBKOPMNBCJM_OFFSET UNITYSDK_OFFSET(0xBEB6FD0)
#define IOBDBFMECEI_DLABAHMNDBO_OFFSET UNITYSDK_OFFSET(0xBEB5FB0)
#define IOBDBFMECEI_AFNBGKICCEK_OFFSET UNITYSDK_OFFSET(0xBEB62A0)

namespace offsets {
struct IOBDBFMECEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81922u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB5D10u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBEB5D20u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_DEKPKAPNLGM = 0xBEB5DA0u;
    static constexpr ::std::uintptr_t kRva_NMMFCAIOJNM = 0xBEB5E00u;
    static constexpr ::std::uintptr_t kRva_MMGCDECNBPG = 0xBEB6300u;
    static constexpr ::std::uintptr_t kRva_ANHMEDANKHE = 0xBEB6560u;
    static constexpr ::std::uintptr_t kRva_JAKIDCMAOML = 0xBEB6630u;
    static constexpr ::std::uintptr_t kRva_NHGEBJDAPDL = 0xBEB7900u;
    static constexpr ::std::uintptr_t kRva_HCMPBFCMLJD = 0xBEB77F0u;
    static constexpr ::std::uintptr_t kRva_CBGNNIICCMA = 0xBEB7C50u;
    static constexpr ::std::uintptr_t kRva_DFHNPCMFNHF = 0xBEB6F00u;
    static constexpr ::std::uintptr_t kRva_JJICIHHBEII = 0xBEB6A20u;
    static constexpr ::std::uintptr_t kRva_EOIEGLELPNL = 0xBEB71A0u;
    static constexpr ::std::uintptr_t kRva_NBKOPMNBCJM = 0xBEB6FD0u;
    static constexpr ::std::uintptr_t kRva_DLABAHMNDBO = 0xBEB5FB0u;
    static constexpr ::std::uintptr_t kRva_AFNBGKICCEK = 0xBEB62A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOBDBFMECEI_TypeDefinitionIndex = 81922u;
#pragma pack(push, 1)
class IOBDBFMECEI : public ::Il2CppObject {
public:
    using EIAILAIAHNM = ::IOBDBFMECEI__EIAILAIAHNM;
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::ECIIEBFKNMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBEB5D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DEKPKAPNLGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEKPKAPNLGM { static constexpr ::std::uintptr_t rva = 0xBEB5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEKPKAPNLGM"; using Fn = Fn_DEKPKAPNLGM; };
    ::System::Void DEKPKAPNLGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_DEKPKAPNLGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_DEKPKAPNLGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMMFCAIOJNM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NMMFCAIOJNM { static constexpr ::std::uintptr_t rva = 0xBEB5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMMFCAIOJNM"; using Fn = Fn_NMMFCAIOJNM; };
    ::System::Boolean NMMFCAIOJNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_NMMFCAIOJNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_NMMFCAIOJNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMGCDECNBPG = ::IOBDBFMECEI__EIAILAIAHNM* (*)(void*, const ::MethodInfo*);
    struct Hook_MMGCDECNBPG { static constexpr ::std::uintptr_t rva = 0xBEB6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMGCDECNBPG"; using Fn = Fn_MMGCDECNBPG; };
    ::IOBDBFMECEI__EIAILAIAHNM* MMGCDECNBPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_MMGCDECNBPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOBDBFMECEI__EIAILAIAHNM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_MMGCDECNBPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANHMEDANKHE = ::System::Boolean (*)(void*, ::IOBDBFMECEI__EIAILAIAHNM*, const ::MethodInfo*);
    struct Hook_ANHMEDANKHE { static constexpr ::std::uintptr_t rva = 0xBEB6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHMEDANKHE"; using Fn = Fn_ANHMEDANKHE; };
    ::System::Boolean ANHMEDANKHE(::IOBDBFMECEI__EIAILAIAHNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_ANHMEDANKHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IOBDBFMECEI__EIAILAIAHNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_ANHMEDANKHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAKIDCMAOML = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::IOBDBFMECEI__EIAILAIAHNM*, const ::MethodInfo*);
    struct Hook_JAKIDCMAOML { static constexpr ::std::uintptr_t rva = 0xBEB6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAKIDCMAOML"; using Fn = Fn_JAKIDCMAOML; };
    ::System::Void JAKIDCMAOML(::KAKADGHNMFK* a1, ::IOBDBFMECEI__EIAILAIAHNM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_JAKIDCMAOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::IOBDBFMECEI__EIAILAIAHNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_JAKIDCMAOML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHGEBJDAPDL = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_NHGEBJDAPDL { static constexpr ::std::uintptr_t rva = 0xBEB7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHGEBJDAPDL"; using Fn = Fn_NHGEBJDAPDL; };
    ::KAKADGHNMFK* NHGEBJDAPDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_NHGEBJDAPDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_NHGEBJDAPDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCMPBFCMLJD = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelMasterShowType (*)(void*, ::RPG::Client::LittleGame::ChimeraDuelSettleReason, const ::MethodInfo*);
    struct Hook_HCMPBFCMLJD { static constexpr ::std::uintptr_t rva = 0xBEB77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCMPBFCMLJD"; using Fn = Fn_HCMPBFCMLJD; };
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelMasterShowType HCMPBFCMLJD(::RPG::Client::LittleGame::ChimeraDuelSettleReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_HCMPBFCMLJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelMasterShowType (*)(void*, ::RPG::Client::LittleGame::ChimeraDuelSettleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_HCMPBFCMLJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBGNNIICCMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBGNNIICCMA { static constexpr ::std::uintptr_t rva = 0xBEB7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBGNNIICCMA"; using Fn = Fn_CBGNNIICCMA; };
    ::System::Void CBGNNIICCMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_CBGNNIICCMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_CBGNNIICCMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFHNPCMFNHF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DFHNPCMFNHF { static constexpr ::std::uintptr_t rva = 0xBEB6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFHNPCMFNHF"; using Fn = Fn_DFHNPCMFNHF; };
    ::System::Boolean DFHNPCMFNHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_DFHNPCMFNHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_DFHNPCMFNHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJICIHHBEII = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_JJICIHHBEII { static constexpr ::std::uintptr_t rva = 0xBEB6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJICIHHBEII"; using Fn = Fn_JJICIHHBEII; };
    ::System::Boolean JJICIHHBEII(::RPG::GameCore::ChimeraDuelTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_JJICIHHBEII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_JJICIHHBEII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOIEGLELPNL = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_EOIEGLELPNL { static constexpr ::std::uintptr_t rva = 0xBEB71A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIEGLELPNL"; using Fn = Fn_EOIEGLELPNL; };
    ::System::Boolean EOIEGLELPNL(::RPG::GameCore::ChimeraDuelTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_EOIEGLELPNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_EOIEGLELPNL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBKOPMNBCJM = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_NBKOPMNBCJM { static constexpr ::std::uintptr_t rva = 0xBEB6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKOPMNBCJM"; using Fn = Fn_NBKOPMNBCJM; };
    ::System::Void NBKOPMNBCJM(::RPG::GameCore::ChimeraDuelTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_NBKOPMNBCJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_NBKOPMNBCJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLABAHMNDBO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DLABAHMNDBO { static constexpr ::std::uintptr_t rva = 0xBEB5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLABAHMNDBO"; using Fn = Fn_DLABAHMNDBO; };
    ::System::Boolean DLABAHMNDBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_DLABAHMNDBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_DLABAHMNDBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFNBGKICCEK = ::CHKILIBKHLO* (*)(void*, const ::MethodInfo*);
    struct Hook_AFNBGKICCEK { static constexpr ::std::uintptr_t rva = 0xBEB62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNBGKICCEK"; using Fn = Fn_AFNBGKICCEK; };
    ::CHKILIBKHLO* AFNBGKICCEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_AFNBGKICCEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHKILIBKHLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_AFNBGKICCEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOBDBFMECEI) == 0x20, "IOBDBFMECEI size mismatch");
static_assert(offsetof(IOBDBFMECEI, FKINCGODJEP) == 0x10, "IOBDBFMECEI.FKINCGODJEP offset mismatch");
static_assert(offsetof(IOBDBFMECEI, PDENFEFCAGN) == 0x18, "IOBDBFMECEI.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
