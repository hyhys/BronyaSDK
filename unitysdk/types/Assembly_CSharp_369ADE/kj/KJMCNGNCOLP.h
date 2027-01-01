#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJMCNGNCOLP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3EDE70)

namespace offsets {
struct KJMCNGNCOLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60918u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHGLPBAJMOA = 0x10u;
    static constexpr ::std::size_t kField_PKPCLKDCMCH = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3EDE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJMCNGNCOLP_TypeDefinitionIndex = 60918u;
#pragma pack(push, 1)
class KJMCNGNCOLP : public ::Il2CppObject {
public:
    ::System::Int32 AHGLPBAJMOA; // 0x10
    ::System::UInt32 PKPCLKDCMCH; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3EDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJMCNGNCOLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJMCNGNCOLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJMCNGNCOLP) == 0x18, "KJMCNGNCOLP size mismatch");
static_assert(offsetof(KJMCNGNCOLP, AHGLPBAJMOA) == 0x10, "KJMCNGNCOLP.AHGLPBAJMOA offset mismatch");
static_assert(offsetof(KJMCNGNCOLP, PKPCLKDCMCH) == 0x14, "KJMCNGNCOLP.PKPCLKDCMCH offset mismatch");
UNITYSDK_DIAG_POP
