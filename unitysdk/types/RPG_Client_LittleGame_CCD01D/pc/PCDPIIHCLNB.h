#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCDPIIHCLNB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C2360)

namespace offsets {
struct PCDPIIHCLNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44693u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x10u;
    static constexpr ::std::size_t kField_FLIEDGKFNOL = 0x18u;
    static constexpr ::std::size_t kField_GECLIFGNLKM = 0x1Cu;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x20u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x24u;
    static constexpr ::std::size_t kField_IMKHIDEBGEB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C2360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCDPIIHCLNB_TypeDefinitionIndex = 44693u;
#pragma pack(push, 1)
class PCDPIIHCLNB : public ::Il2CppObject {
public:
    ::NBIBOKEFKIH* EOBLJJBOBIN; // 0x10
    ::System::UInt32 FLIEDGKFNOL; // 0x18
    ::System::Single GECLIFGNLKM; // 0x1C
    ::System::UInt32 MCLLALGABAB; // 0x20
    ::System::Single GAFENHHEBPG; // 0x24
    ::System::Int32 IMKHIDEBGEB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCDPIIHCLNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCDPIIHCLNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCDPIIHCLNB) == 0x30, "PCDPIIHCLNB size mismatch");
static_assert(offsetof(PCDPIIHCLNB, EOBLJJBOBIN) == 0x10, "PCDPIIHCLNB.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(PCDPIIHCLNB, FLIEDGKFNOL) == 0x18, "PCDPIIHCLNB.FLIEDGKFNOL offset mismatch");
static_assert(offsetof(PCDPIIHCLNB, GECLIFGNLKM) == 0x1C, "PCDPIIHCLNB.GECLIFGNLKM offset mismatch");
static_assert(offsetof(PCDPIIHCLNB, MCLLALGABAB) == 0x20, "PCDPIIHCLNB.MCLLALGABAB offset mismatch");
static_assert(offsetof(PCDPIIHCLNB, GAFENHHEBPG) == 0x24, "PCDPIIHCLNB.GAFENHHEBPG offset mismatch");
static_assert(offsetof(PCDPIIHCLNB, IMKHIDEBGEB) == 0x28, "PCDPIIHCLNB.IMKHIDEBGEB offset mismatch");
UNITYSDK_DIAG_POP
