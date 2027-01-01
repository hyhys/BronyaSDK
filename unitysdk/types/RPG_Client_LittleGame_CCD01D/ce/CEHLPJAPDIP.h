#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define CEHLPJAPDIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31720)

namespace offsets {
struct CEHLPJAPDIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43559u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPIFLCJBDEE = 0x10u;
    static constexpr ::std::size_t kField_PJNNPOKJEFD = 0x14u;
    static constexpr ::std::size_t kField_PDKOHBJEPAD = 0x18u;
    static constexpr ::std::size_t kField_JCDIEKGKCPP = 0x1Cu;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x20u;
    static constexpr ::std::size_t kField_POJIJMMGAFB = 0x24u;
    static constexpr ::std::size_t kField_FDNMABMCBKI = 0x28u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x2Cu;
    static constexpr ::std::size_t kField_NHPMMJEMAHJ = 0x30u;
    static constexpr ::std::size_t kField_AHGIENEMKFI = 0x34u;
    static constexpr ::std::size_t kField_LFPBDLMKCMA = 0x38u;
    static constexpr ::std::size_t kField_NBFOFKGNNIO = 0x3Cu;
    static constexpr ::std::size_t kField_CMKLGECICPG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA31720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEHLPJAPDIP_TypeDefinitionIndex = 43559u;
#pragma pack(push, 1)
class CEHLPJAPDIP : public ::Il2CppObject {
public:
    ::System::Int32 IPIFLCJBDEE; // 0x10
    ::System::UInt32 PJNNPOKJEFD; // 0x14
    ::System::Int32 PDKOHBJEPAD; // 0x18
    ::RPG::GameCore::ChimeraDuelTeamType JCDIEKGKCPP; // 0x1C
    ::System::UInt32 AAGKEBFHLMC; // 0x20
    ::System::Int32 POJIJMMGAFB; // 0x24
    ::System::Int32 FDNMABMCBKI; // 0x28
    ::System::UInt32 PHFMCACHFIJ; // 0x2C
    ::System::Int32 NHPMMJEMAHJ; // 0x30
    ::System::Int32 AHGIENEMKFI; // 0x34
    ::System::Int32 LFPBDLMKCMA; // 0x38
    ::System::UInt32 NBFOFKGNNIO; // 0x3C
    ::System::UInt32 CMKLGECICPG; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA31720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KAKADGHNMFK* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHLPJAPDIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHLPJAPDIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEHLPJAPDIP) == 0x48, "CEHLPJAPDIP size mismatch");
static_assert(offsetof(CEHLPJAPDIP, IPIFLCJBDEE) == 0x10, "CEHLPJAPDIP.IPIFLCJBDEE offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, PJNNPOKJEFD) == 0x14, "CEHLPJAPDIP.PJNNPOKJEFD offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, PDKOHBJEPAD) == 0x18, "CEHLPJAPDIP.PDKOHBJEPAD offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, JCDIEKGKCPP) == 0x1C, "CEHLPJAPDIP.JCDIEKGKCPP offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, AAGKEBFHLMC) == 0x20, "CEHLPJAPDIP.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, POJIJMMGAFB) == 0x24, "CEHLPJAPDIP.POJIJMMGAFB offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, FDNMABMCBKI) == 0x28, "CEHLPJAPDIP.FDNMABMCBKI offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, PHFMCACHFIJ) == 0x2C, "CEHLPJAPDIP.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, NHPMMJEMAHJ) == 0x30, "CEHLPJAPDIP.NHPMMJEMAHJ offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, AHGIENEMKFI) == 0x34, "CEHLPJAPDIP.AHGIENEMKFI offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, LFPBDLMKCMA) == 0x38, "CEHLPJAPDIP.LFPBDLMKCMA offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, NBFOFKGNNIO) == 0x3C, "CEHLPJAPDIP.NBFOFKGNNIO offset mismatch");
static_assert(offsetof(CEHLPJAPDIP, CMKLGECICPG) == 0x40, "CEHLPJAPDIP.CMKLGECICPG offset mismatch");
UNITYSDK_DIAG_POP
