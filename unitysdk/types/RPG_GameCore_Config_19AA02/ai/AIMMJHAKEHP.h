#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define AIMMJHAKEHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECDBC80)

namespace offsets {
struct AIMMJHAKEHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26130u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHFCMJHIIFH = 0x10u;
    static constexpr ::std::size_t kField_ODIMMONKLCN = 0x18u;
    static constexpr ::std::size_t kField_LCEFCHMBLIJ = 0x20u;
    static constexpr ::std::size_t kField_MNCFLNJDADD = 0x28u;
    static constexpr ::std::size_t kField_NBMKFMINNGO = 0x30u;
    static constexpr ::std::size_t kField_EIMAOOIHEHL = 0x31u;
    static constexpr ::std::size_t kField_OBPBJEFOLKN = 0x32u;
    static constexpr ::std::size_t kField_CEGLIHECHNG = 0x33u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECDBC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIMMJHAKEHP_TypeDefinitionIndex = 26130u;
#pragma pack(push, 1)
class AIMMJHAKEHP : public ::System::Attribute {
public:
    ::System::String* HHFCMJHIIFH; // 0x10
    ::System::String* ODIMMONKLCN; // 0x18
    ::System::String* LCEFCHMBLIJ; // 0x20
    ::System::String* MNCFLNJDADD; // 0x28
    ::System::Boolean NBMKFMINNGO; // 0x30
    ::System::Boolean EIMAOOIHEHL; // 0x31
    ::System::Boolean OBPBJEFOLKN; // 0x32
    ::System::Boolean CEGLIHECHNG; // 0x33
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECDBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMMJHAKEHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMMJHAKEHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIMMJHAKEHP) == 0x38, "AIMMJHAKEHP size mismatch");
static_assert(offsetof(AIMMJHAKEHP, HHFCMJHIIFH) == 0x10, "AIMMJHAKEHP.HHFCMJHIIFH offset mismatch");
static_assert(offsetof(AIMMJHAKEHP, ODIMMONKLCN) == 0x18, "AIMMJHAKEHP.ODIMMONKLCN offset mismatch");
static_assert(offsetof(AIMMJHAKEHP, LCEFCHMBLIJ) == 0x20, "AIMMJHAKEHP.LCEFCHMBLIJ offset mismatch");
static_assert(offsetof(AIMMJHAKEHP, MNCFLNJDADD) == 0x28, "AIMMJHAKEHP.MNCFLNJDADD offset mismatch");
static_assert(offsetof(AIMMJHAKEHP, NBMKFMINNGO) == 0x30, "AIMMJHAKEHP.NBMKFMINNGO offset mismatch");
static_assert(offsetof(AIMMJHAKEHP, EIMAOOIHEHL) == 0x31, "AIMMJHAKEHP.EIMAOOIHEHL offset mismatch");
static_assert(offsetof(AIMMJHAKEHP, OBPBJEFOLKN) == 0x32, "AIMMJHAKEHP.OBPBJEFOLKN offset mismatch");
static_assert(offsetof(AIMMJHAKEHP, CEGLIHECHNG) == 0x33, "AIMMJHAKEHP.CEGLIHECHNG offset mismatch");
UNITYSDK_DIAG_POP
