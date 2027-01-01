#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IAJLHKIHBFB.h"

#define CHEBGGEJKDI_CTOR_OFFSET UNITYSDK_OFFSET(0xE295540)

namespace offsets {
struct CHEBGGEJKDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82031u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGGCAOAPGPA = 0x28u;
    static constexpr ::std::size_t kField_NLMEEEKBPKO = 0x30u;
    static constexpr ::std::size_t kField_LAEDNIBCNKF = 0x38u;
    static constexpr ::std::size_t kField_MLDLOJJBIJD = 0x40u;
    static constexpr ::std::size_t kField_FGKPIDLKALL = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE295540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHEBGGEJKDI_TypeDefinitionIndex = 82031u;
#pragma pack(push, 1)
class CHEBGGEJKDI : public ::IAJLHKIHBFB {
public:
    ::System::String* FGGCAOAPGPA; // 0x28
    ::System::String* NLMEEEKBPKO; // 0x30
    ::OFGLEOIIJBD* LAEDNIBCNKF; // 0x38
    ::System::UInt32 MLDLOJJBIJD; // 0x40
    ::System::UInt32 FGKPIDLKALL; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE295540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEBGGEJKDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEBGGEJKDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHEBGGEJKDI) == 0x48, "CHEBGGEJKDI size mismatch");
static_assert(offsetof(CHEBGGEJKDI, FGGCAOAPGPA) == 0x28, "CHEBGGEJKDI.FGGCAOAPGPA offset mismatch");
static_assert(offsetof(CHEBGGEJKDI, NLMEEEKBPKO) == 0x30, "CHEBGGEJKDI.NLMEEEKBPKO offset mismatch");
static_assert(offsetof(CHEBGGEJKDI, LAEDNIBCNKF) == 0x38, "CHEBGGEJKDI.LAEDNIBCNKF offset mismatch");
static_assert(offsetof(CHEBGGEJKDI, MLDLOJJBIJD) == 0x40, "CHEBGGEJKDI.MLDLOJJBIJD offset mismatch");
static_assert(offsetof(CHEBGGEJKDI, FGKPIDLKALL) == 0x44, "CHEBGGEJKDI.FGKPIDLKALL offset mismatch");
UNITYSDK_DIAG_POP
