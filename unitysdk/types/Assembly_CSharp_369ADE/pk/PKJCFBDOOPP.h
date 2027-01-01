#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define PKJCFBDOOPP_CTOR_OFFSET UNITYSDK_OFFSET(0xD412250)

namespace offsets {
struct PKJCFBDOOPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54281u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDIEGDHBBFH = 0x10u;
    static constexpr ::std::size_t kField_IOHNCODOJHC = 0x18u;
    static constexpr ::std::size_t kField_BAGMCLHAOMG = 0x20u;
    static constexpr ::std::size_t kField_NLKIBBGEEHI = 0x28u;
    static constexpr ::std::size_t kField_FIIJMECGFIA = 0x30u;
    static constexpr ::std::size_t kField_BLMOECIMHNO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD412250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKJCFBDOOPP_TypeDefinitionIndex = 54281u;
#pragma pack(push, 1)
class PKJCFBDOOPP : public ::System::Attribute {
public:
    ::System::String* IDIEGDHBBFH; // 0x10
    ::System::String* IOHNCODOJHC; // 0x18
    ::System::String* BAGMCLHAOMG; // 0x20
    ::System::String* NLKIBBGEEHI; // 0x28
    ::System::String* FIIJMECGFIA; // 0x30
    ::System::String* BLMOECIMHNO; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD412250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJCFBDOOPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJCFBDOOPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKJCFBDOOPP) == 0x40, "PKJCFBDOOPP size mismatch");
static_assert(offsetof(PKJCFBDOOPP, IDIEGDHBBFH) == 0x10, "PKJCFBDOOPP.IDIEGDHBBFH offset mismatch");
static_assert(offsetof(PKJCFBDOOPP, IOHNCODOJHC) == 0x18, "PKJCFBDOOPP.IOHNCODOJHC offset mismatch");
static_assert(offsetof(PKJCFBDOOPP, BAGMCLHAOMG) == 0x20, "PKJCFBDOOPP.BAGMCLHAOMG offset mismatch");
static_assert(offsetof(PKJCFBDOOPP, NLKIBBGEEHI) == 0x28, "PKJCFBDOOPP.NLKIBBGEEHI offset mismatch");
static_assert(offsetof(PKJCFBDOOPP, FIIJMECGFIA) == 0x30, "PKJCFBDOOPP.FIIJMECGFIA offset mismatch");
static_assert(offsetof(PKJCFBDOOPP, BLMOECIMHNO) == 0x38, "PKJCFBDOOPP.BLMOECIMHNO offset mismatch");
UNITYSDK_DIAG_POP
