#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPOPGAAKKAD_JGPCOKBLBGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6AD620)

namespace offsets {
struct IPOPGAAKKAD__JGPCOKBLBGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38892u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOMGIHMAEAB = 0x10u;
    static constexpr ::std::size_t kField_CHLPPAAJIPE = 0x18u;
    static constexpr ::std::size_t kField_BLKOJCABBJO = 0x20u;
    static constexpr ::std::size_t kField_HIGBNCKIODM = 0x24u;
    static constexpr ::std::size_t kField_NMFMLFFKMFH = 0x28u;
    static constexpr ::std::size_t kField_IOBNOAFLFEC = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6AD620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPOPGAAKKAD__JGPCOKBLBGE_TypeDefinitionIndex = 38892u;
#pragma pack(push, 1)
class IPOPGAAKKAD__JGPCOKBLBGE : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* NOMGIHMAEAB; // 0x10
    ::Il2CppObject* CHLPPAAJIPE; // 0x18
    ::System::UInt32 BLKOJCABBJO; // 0x20
    ::System::UInt32 HIGBNCKIODM; // 0x24
    ::System::Int32 NMFMLFFKMFH; // 0x28
    ::System::UInt32 IOBNOAFLFEC; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6AD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_JGPCOKBLBGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_JGPCOKBLBGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPOPGAAKKAD__JGPCOKBLBGE) == 0x30, "IPOPGAAKKAD__JGPCOKBLBGE size mismatch");
static_assert(offsetof(IPOPGAAKKAD__JGPCOKBLBGE, NOMGIHMAEAB) == 0x10, "IPOPGAAKKAD__JGPCOKBLBGE.NOMGIHMAEAB offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__JGPCOKBLBGE, CHLPPAAJIPE) == 0x18, "IPOPGAAKKAD__JGPCOKBLBGE.CHLPPAAJIPE offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__JGPCOKBLBGE, BLKOJCABBJO) == 0x20, "IPOPGAAKKAD__JGPCOKBLBGE.BLKOJCABBJO offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__JGPCOKBLBGE, HIGBNCKIODM) == 0x24, "IPOPGAAKKAD__JGPCOKBLBGE.HIGBNCKIODM offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__JGPCOKBLBGE, NMFMLFFKMFH) == 0x28, "IPOPGAAKKAD__JGPCOKBLBGE.NMFMLFFKMFH offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__JGPCOKBLBGE, IOBNOAFLFEC) == 0x2C, "IPOPGAAKKAD__JGPCOKBLBGE.IOBNOAFLFEC offset mismatch");
UNITYSDK_DIAG_POP
