#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPPJEIACOLG.h"

#define ALMCMIDIKDD_CTOR_OFFSET UNITYSDK_OFFSET(0x170878A0)
#define ALMCMIDIKDD_DJIBINODJIN_OFFSET UNITYSDK_OFFSET(0x17087A90)
#define ALMCMIDIKDD_DCMDPFDIDME_OFFSET UNITYSDK_OFFSET(0x17088CF0)
#define ALMCMIDIKDD_CGLADJHGFGI_OFFSET UNITYSDK_OFFSET(0x17088980)
#define ALMCMIDIKDD_JKAMKLFEBPK_OFFSET UNITYSDK_OFFSET(0x17088B20)
#define ALMCMIDIKDD_ABELMKLFKAG_OFFSET UNITYSDK_OFFSET(0x17088BA0)
#define ALMCMIDIKDD_KEBIBMCGBPF_OFFSET UNITYSDK_OFFSET(0x17087F10)
#define ALMCMIDIKDD_GKHMPHEIEKB_OFFSET UNITYSDK_OFFSET(0x17089000)

namespace offsets {
struct ALMCMIDIKDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81475u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLOIPCBJHKJ = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_IHLOOLAJDLF = 0x20u;
    static constexpr ::std::size_t kField_FBAEKEOJFPG = 0x28u;
    static constexpr ::std::size_t kField_MHLNAFJFFCD = 0x30u;
    static constexpr ::std::size_t kField_FNBDKCMEGJI = 0x38u;
    static constexpr ::std::size_t kField_BFMPAOODJHM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170878A0u;
    static constexpr ::std::uintptr_t kRva_DJIBINODJIN = 0x17087A90u;
    static constexpr ::std::uintptr_t kRva_DCMDPFDIDME = 0x17088CF0u;
    static constexpr ::std::uintptr_t kRva_CGLADJHGFGI = 0x17088980u;
    static constexpr ::std::uintptr_t kRva_JKAMKLFEBPK = 0x17088B20u;
    static constexpr ::std::uintptr_t kRva_ABELMKLFKAG = 0x17088BA0u;
    static constexpr ::std::uintptr_t kRva_KEBIBMCGBPF = 0x17087F10u;
    static constexpr ::std::uintptr_t kRva_GKHMPHEIEKB = 0x17089000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALMCMIDIKDD_TypeDefinitionIndex = 81475u;
#pragma pack(push, 1)
class ALMCMIDIKDD : public ::Il2CppObject {
public:
    using u_u_c = ::ALMCMIDIKDD__u_u_c;
    ::Il2CppObject* PLOIPCBJHKJ; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
    ::Il2CppList<::LPHINGPIEAJ*>* IHLOOLAJDLF; // 0x20
    ::IFKJDMIGAMG* FBAEKEOJFPG; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* MHLNAFJFFCD; // 0x30
    ::Il2CppList<::RPG::GameCore::IngredientKind>* FNBDKCMEGJI; // 0x38
    ::Il2CppList<::System::UInt32>* BFMPAOODJHM; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170878A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALMCMIDIKDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALMCMIDIKDD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJIBINODJIN = ::PPPJEIACOLG (*)(void*, const ::MethodInfo*);
    struct Hook_DJIBINODJIN { static constexpr ::std::uintptr_t rva = 0x17087A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJIBINODJIN"; using Fn = Fn_DJIBINODJIN; };
    ::PPPJEIACOLG DJIBINODJIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALMCMIDIKDD_DJIBINODJIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PPPJEIACOLG (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALMCMIDIKDD_DJIBINODJIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCMDPFDIDME = ::PPPJEIACOLG (*)(void*, const ::MethodInfo*);
    struct Hook_DCMDPFDIDME { static constexpr ::std::uintptr_t rva = 0x17088CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCMDPFDIDME"; using Fn = Fn_DCMDPFDIDME; };
    ::PPPJEIACOLG DCMDPFDIDME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALMCMIDIKDD_DCMDPFDIDME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PPPJEIACOLG (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALMCMIDIKDD_DCMDPFDIDME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGLADJHGFGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CGLADJHGFGI { static constexpr ::std::uintptr_t rva = 0x17088980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGLADJHGFGI"; using Fn = Fn_CGLADJHGFGI; };
    ::System::Boolean CGLADJHGFGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALMCMIDIKDD_CGLADJHGFGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALMCMIDIKDD_CGLADJHGFGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKAMKLFEBPK = ::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_JKAMKLFEBPK { static constexpr ::std::uintptr_t rva = 0x17088B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKAMKLFEBPK"; using Fn = Fn_JKAMKLFEBPK; };
    ::LPHINGPIEAJ* JKAMKLFEBPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALMCMIDIKDD_JKAMKLFEBPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALMCMIDIKDD_JKAMKLFEBPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABELMKLFKAG = ::IFKJDMIGAMG* (*)(void*, ::NOEOAMBCKHB*, ::LPHINGPIEAJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABELMKLFKAG { static constexpr ::std::uintptr_t rva = 0x17088BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABELMKLFKAG"; using Fn = Fn_ABELMKLFKAG; };
    ::IFKJDMIGAMG* ABELMKLFKAG(::NOEOAMBCKHB* a1, ::LPHINGPIEAJ* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALMCMIDIKDD_ABELMKLFKAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFKJDMIGAMG* (*)(void*, ::NOEOAMBCKHB*, ::LPHINGPIEAJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALMCMIDIKDD_ABELMKLFKAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KEBIBMCGBPF = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_KEBIBMCGBPF { static constexpr ::std::uintptr_t rva = 0x17087F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEBIBMCGBPF"; using Fn = Fn_KEBIBMCGBPF; };
    ::Il2CppList<::System::UInt32>* KEBIBMCGBPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALMCMIDIKDD_KEBIBMCGBPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALMCMIDIKDD_KEBIBMCGBPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKHMPHEIEKB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKHMPHEIEKB { static constexpr ::std::uintptr_t rva = 0x17089000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKHMPHEIEKB"; using Fn = Fn_GKHMPHEIEKB; };
    ::System::Void GKHMPHEIEKB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALMCMIDIKDD_GKHMPHEIEKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALMCMIDIKDD_GKHMPHEIEKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALMCMIDIKDD) == 0x48, "ALMCMIDIKDD size mismatch");
static_assert(offsetof(ALMCMIDIKDD, PLOIPCBJHKJ) == 0x10, "ALMCMIDIKDD.PLOIPCBJHKJ offset mismatch");
static_assert(offsetof(ALMCMIDIKDD, PDENFEFCAGN) == 0x18, "ALMCMIDIKDD.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ALMCMIDIKDD, IHLOOLAJDLF) == 0x20, "ALMCMIDIKDD.IHLOOLAJDLF offset mismatch");
static_assert(offsetof(ALMCMIDIKDD, FBAEKEOJFPG) == 0x28, "ALMCMIDIKDD.FBAEKEOJFPG offset mismatch");
static_assert(offsetof(ALMCMIDIKDD, MHLNAFJFFCD) == 0x30, "ALMCMIDIKDD.MHLNAFJFFCD offset mismatch");
static_assert(offsetof(ALMCMIDIKDD, FNBDKCMEGJI) == 0x38, "ALMCMIDIKDD.FNBDKCMEGJI offset mismatch");
static_assert(offsetof(ALMCMIDIKDD, BFMPAOODJHM) == 0x40, "ALMCMIDIKDD.BFMPAOODJHM offset mismatch");
UNITYSDK_DIAG_POP
