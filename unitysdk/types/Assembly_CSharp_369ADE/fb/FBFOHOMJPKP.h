#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingFireProjectileTargetSnapshot.h"

#define FBFOHOMJPKP_CTOR_OFFSET UNITYSDK_OFFSET(0x170CD980)
#define FBFOHOMJPKP_DHDBDBGPGDF_OFFSET UNITYSDK_OFFSET(0x170CDA50)
#define FBFOHOMJPKP_MLMNEEMLIKC_OFFSET UNITYSDK_OFFSET(0x170CE420)
#define FBFOHOMJPKP_LOEOEHEHEHI_OFFSET UNITYSDK_OFFSET(0x170CDC00)
#define FBFOHOMJPKP_KJMDMLNNOPO_OFFSET UNITYSDK_OFFSET(0x170CDB50)
#define FBFOHOMJPKP_OJOIOGONFOA_OFFSET UNITYSDK_OFFSET(0x170CDCC0)
#define FBFOHOMJPKP_LNODPFGBMDL_OFFSET UNITYSDK_OFFSET(0x170CE1C0)
#define FBFOHOMJPKP_BAMBJODPGMP_OFFSET UNITYSDK_OFFSET(0x170CE4B0)
#define FBFOHOMJPKP_MIOLPIHNIHK_OFFSET UNITYSDK_OFFSET(0x170CE5C0)
#define FBFOHOMJPKP_LBBMBGKBOIB_OFFSET UNITYSDK_OFFSET(0x170CE620)
#define FBFOHOMJPKP_LNOABDEAKMA_OFFSET UNITYSDK_OFFSET(0x170CE840)
#define FBFOHOMJPKP_AKDNLKGJHHO_OFFSET UNITYSDK_OFFSET(0x170CE8A0)
#define FBFOHOMJPKP_MMECPLBIGIH_OFFSET UNITYSDK_OFFSET(0x170CEAE0)
#define FBFOHOMJPKP_EGPEKPIKHEC_OFFSET UNITYSDK_OFFSET(0x170CE9E0)

namespace offsets {
struct FBFOHOMJPKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87378u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKFMHONKDDI = 0x10u;
    static constexpr ::std::size_t kField_MIKPFMIAGAD = 0x18u;
    static constexpr ::std::size_t kField_HIBKKHLNGAJ = 0x28u;
    static constexpr ::std::size_t kField_FLLFJLGFAAL = 0x30u;
    static constexpr ::std::size_t kField_NHJIMBADBEN = 0x38u;
    static constexpr ::std::size_t kField_EMDKNGHCLDO = 0x40u;
    static constexpr ::std::size_t kField_IPMHGKJJDIM = 0x41u;
    static constexpr ::std::size_t kField_EKJNMBAANDK = 0x42u;
    static constexpr ::std::size_t kField_HKEJPONLKED = 0x43u;
    static constexpr ::std::size_t kField_JGHCIJCDBIB = 0x44u;
    static constexpr ::std::size_t kField_OKLNBONIJME = 0x45u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170CD980u;
    static constexpr ::std::uintptr_t kRva_DHDBDBGPGDF = 0x170CDA50u;
    static constexpr ::std::uintptr_t kRva_MLMNEEMLIKC = 0x170CE420u;
    static constexpr ::std::uintptr_t kRva_LOEOEHEHEHI = 0x170CDC00u;
    static constexpr ::std::uintptr_t kRva_KJMDMLNNOPO = 0x170CDB50u;
    static constexpr ::std::uintptr_t kRva_OJOIOGONFOA = 0x170CDCC0u;
    static constexpr ::std::uintptr_t kRva_LNODPFGBMDL = 0x170CE1C0u;
    static constexpr ::std::uintptr_t kRva_BAMBJODPGMP = 0x170CE4B0u;
    static constexpr ::std::uintptr_t kRva_MIOLPIHNIHK = 0x170CE5C0u;
    static constexpr ::std::uintptr_t kRva_LBBMBGKBOIB = 0x170CE620u;
    static constexpr ::std::uintptr_t kRva_LNOABDEAKMA = 0x170CE840u;
    static constexpr ::std::uintptr_t kRva_AKDNLKGJHHO = 0x170CE8A0u;
    static constexpr ::std::uintptr_t kRva_MMECPLBIGIH = 0x170CEAE0u;
    static constexpr ::std::uintptr_t kRva_EGPEKPIKHEC = 0x170CE9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBFOHOMJPKP_TypeDefinitionIndex = 87378u;
#pragma pack(push, 1)
class FBFOHOMJPKP : public ::Il2CppObject {
public:
    ::Il2CppObject* DKFMHONKDDI; // 0x10
    ::RPG::Client::B51Racing::B51RacingFireProjectileTargetSnapshot MIKPFMIAGAD; // 0x18
    ::Il2CppList<::RPG::Client::B51Racing::B51RacingFireProjectileTargetSnapshot>* HIBKKHLNGAJ; // 0x28
    ::FOLJNGNIAGJ* FLLFJLGFAAL; // 0x30
    ::CACMBKEBKBO* NHJIMBADBEN; // 0x38
    ::System::Boolean EMDKNGHCLDO; // 0x40
    ::System::Boolean IPMHGKJJDIM; // 0x41
    ::System::Boolean EKJNMBAANDK; // 0x42
    ::System::Boolean HKEJPONLKED; // 0x43
    ::System::Boolean JGHCIJCDBIB; // 0x44
    ::System::Boolean OKLNBONIJME; // 0x45
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CACMBKEBKBO*, ::FOLJNGNIAGJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170CD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CACMBKEBKBO* a1, ::FOLJNGNIAGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CACMBKEBKBO*, ::FOLJNGNIAGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DHDBDBGPGDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHDBDBGPGDF { static constexpr ::std::uintptr_t rva = 0x170CDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHDBDBGPGDF"; using Fn = Fn_DHDBDBGPGDF; };
    ::System::Void DHDBDBGPGDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_DHDBDBGPGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_DHDBDBGPGDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMNEEMLIKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLMNEEMLIKC { static constexpr ::std::uintptr_t rva = 0x170CE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMNEEMLIKC"; using Fn = Fn_MLMNEEMLIKC; };
    ::System::Void MLMNEEMLIKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_MLMNEEMLIKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_MLMNEEMLIKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOEOEHEHEHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LOEOEHEHEHI { static constexpr ::std::uintptr_t rva = 0x170CDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOEOEHEHEHI"; using Fn = Fn_LOEOEHEHEHI; };
    ::System::Void LOEOEHEHEHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_LOEOEHEHEHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_LOEOEHEHEHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJMDMLNNOPO = ::System::Boolean (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*);
    struct Hook_KJMDMLNNOPO { static constexpr ::std::uintptr_t rva = 0x170CDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMDMLNNOPO"; using Fn = Fn_KJMDMLNNOPO; };
    ::System::Boolean KJMDMLNNOPO(::HIJPIJFOOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_KJMDMLNNOPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_KJMDMLNNOPO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJOIOGONFOA = ::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*);
    struct Hook_OJOIOGONFOA { static constexpr ::std::uintptr_t rva = 0x170CDCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJOIOGONFOA"; using Fn = Fn_OJOIOGONFOA; };
    ::System::Void OJOIOGONFOA(::HIJPIJFOOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_OJOIOGONFOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_OJOIOGONFOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNODPFGBMDL = ::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*);
    struct Hook_LNODPFGBMDL { static constexpr ::std::uintptr_t rva = 0x170CE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNODPFGBMDL"; using Fn = Fn_LNODPFGBMDL; };
    ::System::Void LNODPFGBMDL(::HIJPIJFOOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_LNODPFGBMDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_LNODPFGBMDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAMBJODPGMP = ::System::Void (*)(void*, ::HIJPIJFOOCN*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_BAMBJODPGMP { static constexpr ::std::uintptr_t rva = 0x170CE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAMBJODPGMP"; using Fn = Fn_BAMBJODPGMP; };
    ::System::Void BAMBJODPGMP(::HIJPIJFOOCN* a1, ::System::Boolean* a2, ::System::Boolean* a3, ::System::Boolean* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_BAMBJODPGMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJPIJFOOCN*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_BAMBJODPGMP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MIOLPIHNIHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIOLPIHNIHK { static constexpr ::std::uintptr_t rva = 0x170CE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIOLPIHNIHK"; using Fn = Fn_MIOLPIHNIHK; };
    ::System::Void MIOLPIHNIHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_MIOLPIHNIHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_MIOLPIHNIHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBBMBGKBOIB = ::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*);
    struct Hook_LBBMBGKBOIB { static constexpr ::std::uintptr_t rva = 0x170CE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBBMBGKBOIB"; using Fn = Fn_LBBMBGKBOIB; };
    ::System::Void LBBMBGKBOIB(::HIJPIJFOOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_LBBMBGKBOIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_LBBMBGKBOIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNOABDEAKMA = ::System::Boolean (*)(::HIJPIJFOOCN*, const ::MethodInfo*);
    struct Hook_LNOABDEAKMA { static constexpr ::std::uintptr_t rva = 0x170CE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNOABDEAKMA"; using Fn = Fn_LNOABDEAKMA; };
    static ::System::Boolean LNOABDEAKMA(::HIJPIJFOOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_LNOABDEAKMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HIJPIJFOOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_LNOABDEAKMA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AKDNLKGJHHO = ::System::Boolean (*)(void*, ::HIJPIJFOOCN*, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AKDNLKGJHHO { static constexpr ::std::uintptr_t rva = 0x170CE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKDNLKGJHHO"; using Fn = Fn_AKDNLKGJHHO; };
    ::System::Boolean AKDNLKGJHHO(::HIJPIJFOOCN* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_AKDNLKGJHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIJPIJFOOCN*, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_AKDNLKGJHHO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MMECPLBIGIH = ::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingFireProjectileTargetSnapshot, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MMECPLBIGIH { static constexpr ::std::uintptr_t rva = 0x170CEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMECPLBIGIH"; using Fn = Fn_MMECPLBIGIH; };
    ::System::Boolean MMECPLBIGIH(::RPG::Client::B51Racing::B51RacingFireProjectileTargetSnapshot a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_MMECPLBIGIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingFireProjectileTargetSnapshot, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_MMECPLBIGIH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EGPEKPIKHEC = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingFireProjectileTargetSnapshot, const ::MethodInfo*);
    struct Hook_EGPEKPIKHEC { static constexpr ::std::uintptr_t rva = 0x170CE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGPEKPIKHEC"; using Fn = Fn_EGPEKPIKHEC; };
    ::System::Void EGPEKPIKHEC(::RPG::Client::B51Racing::B51RacingFireProjectileTargetSnapshot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFOHOMJPKP_EGPEKPIKHEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingFireProjectileTargetSnapshot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFOHOMJPKP_EGPEKPIKHEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBFOHOMJPKP) == 0x48, "FBFOHOMJPKP size mismatch");
static_assert(offsetof(FBFOHOMJPKP, DKFMHONKDDI) == 0x10, "FBFOHOMJPKP.DKFMHONKDDI offset mismatch");
static_assert(offsetof(FBFOHOMJPKP, MIKPFMIAGAD) == 0x18, "FBFOHOMJPKP.MIKPFMIAGAD offset mismatch");
static_assert(offsetof(FBFOHOMJPKP, HIBKKHLNGAJ) == 0x28, "FBFOHOMJPKP.HIBKKHLNGAJ offset mismatch");
static_assert(offsetof(FBFOHOMJPKP, FLLFJLGFAAL) == 0x30, "FBFOHOMJPKP.FLLFJLGFAAL offset mismatch");
static_assert(offsetof(FBFOHOMJPKP, NHJIMBADBEN) == 0x38, "FBFOHOMJPKP.NHJIMBADBEN offset mismatch");
static_assert(offsetof(FBFOHOMJPKP, EMDKNGHCLDO) == 0x40, "FBFOHOMJPKP.EMDKNGHCLDO offset mismatch");
static_assert(offsetof(FBFOHOMJPKP, IPMHGKJJDIM) == 0x41, "FBFOHOMJPKP.IPMHGKJJDIM offset mismatch");
static_assert(offsetof(FBFOHOMJPKP, EKJNMBAANDK) == 0x42, "FBFOHOMJPKP.EKJNMBAANDK offset mismatch");
static_assert(offsetof(FBFOHOMJPKP, HKEJPONLKED) == 0x43, "FBFOHOMJPKP.HKEJPONLKED offset mismatch");
static_assert(offsetof(FBFOHOMJPKP, JGHCIJCDBIB) == 0x44, "FBFOHOMJPKP.JGHCIJCDBIB offset mismatch");
static_assert(offsetof(FBFOHOMJPKP, OKLNBONIJME) == 0x45, "FBFOHOMJPKP.OKLNBONIJME offset mismatch");
UNITYSDK_DIAG_POP
