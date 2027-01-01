#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolvePeriodType.h"

#define NGDGDIGJPFP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC26540)
#define NGDGDIGJPFP_HEPPBBLLBPN_OFFSET UNITYSDK_OFFSET(0xCC26260)

namespace offsets {
struct NGDGDIGJPFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58657u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEPGHMFECCG = 0x10u;
    static constexpr ::std::size_t kField_OODBOPJANLI = 0x18u;
    static constexpr ::std::size_t kField_CMCDONLEAFO = 0x20u;
    static constexpr ::std::size_t kField_HPHJGIEKMAA = 0x28u;
    static constexpr ::std::size_t kField_PMLEEGOGPIF = 0x30u;
    static constexpr ::std::size_t kField_CPOGNJAMKIB = 0x38u;
    static constexpr ::std::size_t kField_INPNMBJNPPK = 0x40u;
    static constexpr ::std::size_t kField_PIBKHIILLLF = 0x48u;
    static constexpr ::std::size_t kField_FPONJJMJFAE = 0x50u;
    static constexpr ::std::size_t kField_DNNPKNGGJHH = 0x58u;
    static constexpr ::std::size_t kField_BLLKCBJGAEB = 0x60u;
    static constexpr ::std::size_t kField_OIPPPLAENHI = 0x68u;
    static constexpr ::std::size_t kField_ONGDMDIADMN = 0x6Cu;
    static constexpr ::std::size_t kField_EJEDDAINLFE = 0x70u;
    static constexpr ::std::size_t kField_ACOPEEKAFLF = 0x74u;
    static constexpr ::std::size_t kField_NNIOMKGHEEI = 0x78u;
    static constexpr ::std::size_t kField_CPNPEGDFGFA = 0x7Cu;
    static constexpr ::std::size_t kField_DGGBJNJJKJF = 0x7Du;
    static constexpr ::std::size_t kField_PJNNPOKJEFD = 0x80u;
    static constexpr ::std::size_t kField_OGBEHKGJFAF = 0x84u;
    static constexpr ::std::size_t kField_JIBBEBNCHAM = 0x88u;
    static constexpr ::std::size_t kField_POLHAGFFJAH = 0x8Cu;
    static constexpr ::std::size_t kField_BHEPGKJKMDP = 0x8Du;
    static constexpr ::std::size_t kField_DBLCBJNGOEI = 0x8Eu;
    static constexpr ::std::size_t kField_JNCLBMMJOFE = 0x90u;
    static constexpr ::std::size_t kField_FMHGMGMGMMA = 0x94u;
    static constexpr ::std::size_t kField_JKHKAADJAEN = 0x98u;
    static constexpr ::std::size_t kField_FICENPFBEBB = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC26540u;
    static constexpr ::std::uintptr_t kRva_HEPPBBLLBPN = 0xCC26260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGDGDIGJPFP_TypeDefinitionIndex = 58657u;
#pragma pack(push, 1)
class NGDGDIGJPFP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::NBEAPDPABLI*>* PEPGHMFECCG; // 0x10
    ::Il2CppList<::GFNAPELNFIC*>* OODBOPJANLI; // 0x18
    ::Il2CppList<::System::UInt32>* CMCDONLEAFO; // 0x20
    ::OCCMJNNBBKC* HPHJGIEKMAA; // 0x28
    ::Il2CppList<::System::UInt32>* PMLEEGOGPIF; // 0x30
    ::Il2CppList<::System::UInt32>* CPOGNJAMKIB; // 0x38
    ::MOOEMCFGGNM* INPNMBJNPPK; // 0x40
    ::Il2CppList<::OEMOIGDNPNP*>* PIBKHIILLLF; // 0x48
    ::Il2CppList<::System::UInt32>* FPONJJMJFAE; // 0x50
    ::Il2CppList<::GFNAPELNFIC*>* DNNPKNGGJHH; // 0x58
    ::Il2CppList<::System::UInt32>* BLLKCBJGAEB; // 0x60
    ::System::UInt32 OIPPPLAENHI; // 0x68
    ::System::UInt32 ONGDMDIADMN; // 0x6C
    ::System::UInt32 EJEDDAINLFE; // 0x70
    ::System::UInt32 ACOPEEKAFLF; // 0x74
    ::System::UInt32 NNIOMKGHEEI; // 0x78
    ::System::Boolean CPNPEGDFGFA; // 0x7C
    ::System::Boolean DGGBJNJJKJF; // 0x7D
    ::std::uint8_t _pad_0x7E[0x2];
    ::System::UInt32 PJNNPOKJEFD; // 0x80
    ::System::UInt32 OGBEHKGJFAF; // 0x84
    ::System::UInt32 JIBBEBNCHAM; // 0x88
    ::System::Boolean POLHAGFFJAH; // 0x8C
    ::System::Boolean BHEPGKJKMDP; // 0x8D
    ::System::Boolean DBLCBJNGOEI; // 0x8E
    ::std::uint8_t _pad_0x8F[0x1];
    ::RPG::GameCore::EvolvePeriodType JNCLBMMJOFE; // 0x90
    ::System::UInt32 FMHGMGMGMMA; // 0x94
    ::System::UInt32 JKHKAADJAEN; // 0x98
    ::System::UInt32 FICENPFBEBB; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC26540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDGDIGJPFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDGDIGJPFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEPPBBLLBPN = ::NGDGDIGJPFP* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPPBBLLBPN { static constexpr ::std::uintptr_t rva = 0xCC26260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPPBBLLBPN"; using Fn = Fn_HEPPBBLLBPN; };
    ::NGDGDIGJPFP* HEPPBBLLBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDGDIGJPFP_HEPPBBLLBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGDGDIGJPFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDGDIGJPFP_HEPPBBLLBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGDGDIGJPFP) == 0xA0, "NGDGDIGJPFP size mismatch");
static_assert(offsetof(NGDGDIGJPFP, PEPGHMFECCG) == 0x10, "NGDGDIGJPFP.PEPGHMFECCG offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, OODBOPJANLI) == 0x18, "NGDGDIGJPFP.OODBOPJANLI offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, CMCDONLEAFO) == 0x20, "NGDGDIGJPFP.CMCDONLEAFO offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, HPHJGIEKMAA) == 0x28, "NGDGDIGJPFP.HPHJGIEKMAA offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, PMLEEGOGPIF) == 0x30, "NGDGDIGJPFP.PMLEEGOGPIF offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, CPOGNJAMKIB) == 0x38, "NGDGDIGJPFP.CPOGNJAMKIB offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, INPNMBJNPPK) == 0x40, "NGDGDIGJPFP.INPNMBJNPPK offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, PIBKHIILLLF) == 0x48, "NGDGDIGJPFP.PIBKHIILLLF offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, FPONJJMJFAE) == 0x50, "NGDGDIGJPFP.FPONJJMJFAE offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, DNNPKNGGJHH) == 0x58, "NGDGDIGJPFP.DNNPKNGGJHH offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, BLLKCBJGAEB) == 0x60, "NGDGDIGJPFP.BLLKCBJGAEB offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, OIPPPLAENHI) == 0x68, "NGDGDIGJPFP.OIPPPLAENHI offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, ONGDMDIADMN) == 0x6C, "NGDGDIGJPFP.ONGDMDIADMN offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, EJEDDAINLFE) == 0x70, "NGDGDIGJPFP.EJEDDAINLFE offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, ACOPEEKAFLF) == 0x74, "NGDGDIGJPFP.ACOPEEKAFLF offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, NNIOMKGHEEI) == 0x78, "NGDGDIGJPFP.NNIOMKGHEEI offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, CPNPEGDFGFA) == 0x7C, "NGDGDIGJPFP.CPNPEGDFGFA offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, DGGBJNJJKJF) == 0x7D, "NGDGDIGJPFP.DGGBJNJJKJF offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, PJNNPOKJEFD) == 0x80, "NGDGDIGJPFP.PJNNPOKJEFD offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, OGBEHKGJFAF) == 0x84, "NGDGDIGJPFP.OGBEHKGJFAF offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, JIBBEBNCHAM) == 0x88, "NGDGDIGJPFP.JIBBEBNCHAM offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, POLHAGFFJAH) == 0x8C, "NGDGDIGJPFP.POLHAGFFJAH offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, BHEPGKJKMDP) == 0x8D, "NGDGDIGJPFP.BHEPGKJKMDP offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, DBLCBJNGOEI) == 0x8E, "NGDGDIGJPFP.DBLCBJNGOEI offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, JNCLBMMJOFE) == 0x90, "NGDGDIGJPFP.JNCLBMMJOFE offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, FMHGMGMGMMA) == 0x94, "NGDGDIGJPFP.FMHGMGMGMMA offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, JKHKAADJAEN) == 0x98, "NGDGDIGJPFP.JKHKAADJAEN offset mismatch");
static_assert(offsetof(NGDGDIGJPFP, FICENPFBEBB) == 0x9C, "NGDGDIGJPFP.FICENPFBEBB offset mismatch");
UNITYSDK_DIAG_POP
