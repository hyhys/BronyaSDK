#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEGDBPLMIAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E792650)
#define OEGDBPLMIAE_IJJLDOCKKGO_OFFSET UNITYSDK_OFFSET(0x1E791550)
#define OEGDBPLMIAE_MMNFCKLBEFB_OFFSET UNITYSDK_OFFSET(0x1E791860)
#define OEGDBPLMIAE_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x1E791900)
#define OEGDBPLMIAE_EFLLOIHGNAJ_OFFSET UNITYSDK_OFFSET(0x1E7919A0)
#define OEGDBPLMIAE_MLLNBEIAKLD_OFFSET UNITYSDK_OFFSET(0x1E791FA0)
#define OEGDBPLMIAE_OAKCJCGJAPI_OFFSET UNITYSDK_OFFSET(0x1E7921C0)
#define OEGDBPLMIAE_CEHKJBGHJCH_OFFSET UNITYSDK_OFFSET(0x1E792470)
#define OEGDBPLMIAE_LKHLOHDDCEN_OFFSET UNITYSDK_OFFSET(0x1E7925D0)

namespace offsets {
struct OEGDBPLMIAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37784u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCHKBBCBOJD = 0x10u;
    static constexpr ::std::size_t kField_CJADKHGKMGK = 0x18u;
    static constexpr ::std::size_t kField_KIKCBCMCNNE = 0x20u;
    static constexpr ::std::size_t kField_GKCFIKKGIOO = 0x28u;
    static constexpr ::std::size_t kField_IOBCJHBLGHO = 0x30u;
    static constexpr ::std::size_t kField_DEDOFFGEJBG = 0x38u;
    static constexpr ::std::size_t kField_CPFADDHOFNP = 0x40u;
    static constexpr ::std::size_t kField_PCMJJPJAHIH = 0x48u;
    static constexpr ::std::size_t kField_FNMFLHNOIKK = 0x50u;
    static constexpr ::std::size_t kField_JFICKDBIECD = 0x54u;
    static constexpr ::std::size_t kField_APIBCNLECNF = 0x58u;
    static constexpr ::std::size_t kField_NHPNLKCCBKF = 0x5Cu;
    static constexpr ::std::size_t kField_BMHHLGEDCPP = 0x60u;
    static constexpr ::std::size_t kField_KDEJAIMNNJF = 0x64u;
    static constexpr ::std::size_t kField_MDDEKOFGDDE = 0x68u;
    static constexpr ::std::size_t kField_NEGIAGAHLPI = 0x6Cu;
    static constexpr ::std::size_t kField_IFGMFGJDIMA = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E792650u;
    static constexpr ::std::uintptr_t kRva_IJJLDOCKKGO = 0x1E791550u;
    static constexpr ::std::uintptr_t kRva_MMNFCKLBEFB = 0x1E791860u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x1E791900u;
    static constexpr ::std::uintptr_t kRva_EFLLOIHGNAJ = 0x1E7919A0u;
    static constexpr ::std::uintptr_t kRva_MLLNBEIAKLD = 0x1E791FA0u;
    static constexpr ::std::uintptr_t kRva_OAKCJCGJAPI = 0x1E7921C0u;
    static constexpr ::std::uintptr_t kRva_CEHKJBGHJCH = 0x1E792470u;
    static constexpr ::std::uintptr_t kRva_LKHLOHDDCEN = 0x1E7925D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEGDBPLMIAE_TypeDefinitionIndex = 37784u;
#pragma pack(push, 1)
class OEGDBPLMIAE : public ::Il2CppObject {
public:
    ::Il2CppList<::GLPPDCIBMIH*>* JCHKBBCBOJD; // 0x10
    ::Il2CppList<::GLPPDCIBMIH*>* CJADKHGKMGK; // 0x18
    ::Il2CppList<::System::Int32>* KIKCBCMCNNE; // 0x20
    ::FFMGMJBLCDH* GKCFIKKGIOO; // 0x28
    ::Il2CppList<::System::Int32>* IOBCJHBLGHO; // 0x30
    ::Il2CppList<::System::Int32>* DEDOFFGEJBG; // 0x38
    ::Il2CppList<::BJAPDDEENCN*>* CPFADDHOFNP; // 0x40
    ::Il2CppList<::BJAPDDEENCN*>* PCMJJPJAHIH; // 0x48
    ::System::Boolean FNMFLHNOIKK; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Int32 JFICKDBIECD; // 0x54
    ::System::Int32 APIBCNLECNF; // 0x58
    ::System::Int32 NHPNLKCCBKF; // 0x5C
    ::System::Int32 BMHHLGEDCPP; // 0x60
    ::System::Int32 KDEJAIMNNJF; // 0x64
    ::System::Int32 MDDEKOFGDDE; // 0x68
    ::System::Int32 NEGIAGAHLPI; // 0x6C
    ::System::Int32 IFGMFGJDIMA; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E792650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGDBPLMIAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGDBPLMIAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJJLDOCKKGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJJLDOCKKGO { static constexpr ::std::uintptr_t rva = 0x1E791550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJJLDOCKKGO"; using Fn = Fn_IJJLDOCKKGO; };
    ::System::Void IJJLDOCKKGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGDBPLMIAE_IJJLDOCKKGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGDBPLMIAE_IJJLDOCKKGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMNFCKLBEFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMNFCKLBEFB { static constexpr ::std::uintptr_t rva = 0x1E791860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMNFCKLBEFB"; using Fn = Fn_MMNFCKLBEFB; };
    ::System::Void MMNFCKLBEFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGDBPLMIAE_MMNFCKLBEFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGDBPLMIAE_MMNFCKLBEFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::OEGDBPLMIAE*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x1E791900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::OEGDBPLMIAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGDBPLMIAE_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEGDBPLMIAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGDBPLMIAE_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFLLOIHGNAJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EFLLOIHGNAJ { static constexpr ::std::uintptr_t rva = 0x1E7919A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFLLOIHGNAJ"; using Fn = Fn_EFLLOIHGNAJ; };
    ::Il2CppObject* EFLLOIHGNAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGDBPLMIAE_EFLLOIHGNAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGDBPLMIAE_EFLLOIHGNAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLLNBEIAKLD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MLLNBEIAKLD { static constexpr ::std::uintptr_t rva = 0x1E791FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLLNBEIAKLD"; using Fn = Fn_MLLNBEIAKLD; };
    ::System::Int32 MLLNBEIAKLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGDBPLMIAE_MLLNBEIAKLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGDBPLMIAE_MLLNBEIAKLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAKCJCGJAPI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OAKCJCGJAPI { static constexpr ::std::uintptr_t rva = 0x1E7921C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAKCJCGJAPI"; using Fn = Fn_OAKCJCGJAPI; };
    ::Il2CppObject* OAKCJCGJAPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGDBPLMIAE_OAKCJCGJAPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGDBPLMIAE_OAKCJCGJAPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEHKJBGHJCH = ::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_CEHKJBGHJCH { static constexpr ::std::uintptr_t rva = 0x1E792470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEHKJBGHJCH"; using Fn = Fn_CEHKJBGHJCH; };
    ::System::Boolean CEHKJBGHJCH(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGDBPLMIAE_CEHKJBGHJCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGDBPLMIAE_CEHKJBGHJCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKHLOHDDCEN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKHLOHDDCEN { static constexpr ::std::uintptr_t rva = 0x1E7925D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHLOHDDCEN"; using Fn = Fn_LKHLOHDDCEN; };
    ::System::Boolean LKHLOHDDCEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGDBPLMIAE_LKHLOHDDCEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGDBPLMIAE_LKHLOHDDCEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEGDBPLMIAE) == 0x78, "OEGDBPLMIAE size mismatch");
static_assert(offsetof(OEGDBPLMIAE, JCHKBBCBOJD) == 0x10, "OEGDBPLMIAE.JCHKBBCBOJD offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, CJADKHGKMGK) == 0x18, "OEGDBPLMIAE.CJADKHGKMGK offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, KIKCBCMCNNE) == 0x20, "OEGDBPLMIAE.KIKCBCMCNNE offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, GKCFIKKGIOO) == 0x28, "OEGDBPLMIAE.GKCFIKKGIOO offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, IOBCJHBLGHO) == 0x30, "OEGDBPLMIAE.IOBCJHBLGHO offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, DEDOFFGEJBG) == 0x38, "OEGDBPLMIAE.DEDOFFGEJBG offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, CPFADDHOFNP) == 0x40, "OEGDBPLMIAE.CPFADDHOFNP offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, PCMJJPJAHIH) == 0x48, "OEGDBPLMIAE.PCMJJPJAHIH offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, FNMFLHNOIKK) == 0x50, "OEGDBPLMIAE.FNMFLHNOIKK offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, JFICKDBIECD) == 0x54, "OEGDBPLMIAE.JFICKDBIECD offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, APIBCNLECNF) == 0x58, "OEGDBPLMIAE.APIBCNLECNF offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, NHPNLKCCBKF) == 0x5C, "OEGDBPLMIAE.NHPNLKCCBKF offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, BMHHLGEDCPP) == 0x60, "OEGDBPLMIAE.BMHHLGEDCPP offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, KDEJAIMNNJF) == 0x64, "OEGDBPLMIAE.KDEJAIMNNJF offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, MDDEKOFGDDE) == 0x68, "OEGDBPLMIAE.MDDEKOFGDDE offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, NEGIAGAHLPI) == 0x6C, "OEGDBPLMIAE.NEGIAGAHLPI offset mismatch");
static_assert(offsetof(OEGDBPLMIAE, IFGMFGJDIMA) == 0x70, "OEGDBPLMIAE.IFGMFGJDIMA offset mismatch");
UNITYSDK_DIAG_POP
