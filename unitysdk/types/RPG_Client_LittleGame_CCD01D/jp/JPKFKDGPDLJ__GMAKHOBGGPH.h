#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/kp/KPEPGHLKNFG.h"

#define JPKFKDGPDLJ_GMAKHOBGGPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A9FE0)
#define JPKFKDGPDLJ_GMAKHOBGGPH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E8AA070)

namespace offsets {
struct JPKFKDGPDLJ__GMAKHOBGGPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43568u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEIAMAJHJOM = 0x10u;
    static constexpr ::std::size_t kField_KKOHJJCHHCI = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::size_t kField_JJNEIJNMKJG = 0x20u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x24u;
    static constexpr ::std::size_t kField_POJIJMMGAFB = 0x28u;
    static constexpr ::std::size_t kField_KOLODCBCIBM = 0x2Cu;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x30u;
    static constexpr ::std::size_t kField_PJNNPOKJEFD = 0x34u;
    static constexpr ::std::size_t kField_OICNICJICFN = 0x38u;
    static constexpr ::std::size_t kField_IPIFLCJBDEE = 0x3Cu;
    static constexpr ::std::size_t kField_AHGIENEMKFI = 0x40u;
    static constexpr ::std::size_t kField_ELGNOMOFHAG = 0x44u;
    static constexpr ::std::size_t kField_LFPBDLMKCMA = 0x48u;
    static constexpr ::std::size_t kField_ABHHIEEBJLB = 0x4Cu;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x50u;
    static constexpr ::std::size_t kField_JCDIEKGKCPP = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A9FE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E8AA070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKFKDGPDLJ__GMAKHOBGGPH_TypeDefinitionIndex = 43568u;
#pragma pack(push, 1)
class JPKFKDGPDLJ__GMAKHOBGGPH : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* GEIAMAJHJOM; // 0x10
    ::System::Int32 KKOHJJCHHCI; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
    ::System::Int32 JJNEIJNMKJG; // 0x20
    ::System::UInt32 AAGKEBFHLMC; // 0x24
    ::System::Int32 POJIJMMGAFB; // 0x28
    ::System::Int32 KOLODCBCIBM; // 0x2C
    ::KPEPGHLKNFG FFEPLIHOFLA; // 0x30
    ::System::UInt32 PJNNPOKJEFD; // 0x34
    ::System::Int32 OICNICJICFN; // 0x38
    ::System::Int32 IPIFLCJBDEE; // 0x3C
    ::System::Int32 AHGIENEMKFI; // 0x40
    ::System::Boolean ELGNOMOFHAG; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Int32 LFPBDLMKCMA; // 0x48
    ::System::Int32 ABHHIEEBJLB; // 0x4C
    ::System::UInt32 PMIEAEGJNMJ; // 0x50
    ::RPG::GameCore::ChimeraDuelTeamType JCDIEKGKCPP; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::Il2CppList<::System::UInt32>* a6, ::System::Boolean a7, ::System::Int32 a8, ::RPG::GameCore::ChimeraDuelTeamType a9, ::System::Int32 a10, ::System::Int32 a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKFKDGPDLJ_GMAKHOBGGPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKFKDGPDLJ_GMAKHOBGGPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E8AA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KAKADGHNMFK* a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKFKDGPDLJ_GMAKHOBGGPH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKFKDGPDLJ_GMAKHOBGGPH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPKFKDGPDLJ__GMAKHOBGGPH) == 0x58, "JPKFKDGPDLJ__GMAKHOBGGPH size mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, GEIAMAJHJOM) == 0x10, "JPKFKDGPDLJ__GMAKHOBGGPH.GEIAMAJHJOM offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, KKOHJJCHHCI) == 0x18, "JPKFKDGPDLJ__GMAKHOBGGPH.KKOHJJCHHCI offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, PHFMCACHFIJ) == 0x1C, "JPKFKDGPDLJ__GMAKHOBGGPH.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, JJNEIJNMKJG) == 0x20, "JPKFKDGPDLJ__GMAKHOBGGPH.JJNEIJNMKJG offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, AAGKEBFHLMC) == 0x24, "JPKFKDGPDLJ__GMAKHOBGGPH.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, POJIJMMGAFB) == 0x28, "JPKFKDGPDLJ__GMAKHOBGGPH.POJIJMMGAFB offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, KOLODCBCIBM) == 0x2C, "JPKFKDGPDLJ__GMAKHOBGGPH.KOLODCBCIBM offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, FFEPLIHOFLA) == 0x30, "JPKFKDGPDLJ__GMAKHOBGGPH.FFEPLIHOFLA offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, PJNNPOKJEFD) == 0x34, "JPKFKDGPDLJ__GMAKHOBGGPH.PJNNPOKJEFD offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, OICNICJICFN) == 0x38, "JPKFKDGPDLJ__GMAKHOBGGPH.OICNICJICFN offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, IPIFLCJBDEE) == 0x3C, "JPKFKDGPDLJ__GMAKHOBGGPH.IPIFLCJBDEE offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, AHGIENEMKFI) == 0x40, "JPKFKDGPDLJ__GMAKHOBGGPH.AHGIENEMKFI offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, ELGNOMOFHAG) == 0x44, "JPKFKDGPDLJ__GMAKHOBGGPH.ELGNOMOFHAG offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, LFPBDLMKCMA) == 0x48, "JPKFKDGPDLJ__GMAKHOBGGPH.LFPBDLMKCMA offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, ABHHIEEBJLB) == 0x4C, "JPKFKDGPDLJ__GMAKHOBGGPH.ABHHIEEBJLB offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, PMIEAEGJNMJ) == 0x50, "JPKFKDGPDLJ__GMAKHOBGGPH.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__GMAKHOBGGPH, JCDIEKGKCPP) == 0x54, "JPKFKDGPDLJ__GMAKHOBGGPH.JCDIEKGKCPP offset mismatch");
UNITYSDK_DIAG_POP
