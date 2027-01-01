#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bi/BindingMode.h"

#define JNPCHAAGGGO_CTOR_OFFSET UNITYSDK_OFFSET(0x20E18ED0)

namespace offsets {
struct JNPCHAAGGGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45859u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNGHLGEHFBE = 0x10u;
    static constexpr ::std::size_t kField_NBMCIMFGJCK = 0x18u;
    static constexpr ::std::size_t kField_JDGLHGOPCPH = 0x20u;
    static constexpr ::std::size_t kField_DDLKGMHGFGH = 0x28u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x30u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x38u;
    static constexpr ::std::size_t kField_CIIKPLDCDGG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E18ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNPCHAAGGGO_TypeDefinitionIndex = 45859u;
#pragma pack(push, 1)
class JNPCHAAGGGO : public ::Il2CppObject {
public:
    ::HEHNCINDIFK* LNGHLGEHFBE; // 0x10
    ::System::String* NBMCIMFGJCK; // 0x18
    ::System::String* JDGLHGOPCPH; // 0x20
    ::System::String* DDLKGMHGFGH; // 0x28
    ::Il2CppObject* MCLLALGABAB; // 0x30
    ::Il2CppObject* MIAJNJNECOG; // 0x38
    ::Sofa::Core::BindingMode CIIKPLDCDGG; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E18ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPCHAAGGGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPCHAAGGGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNPCHAAGGGO) == 0x48, "JNPCHAAGGGO size mismatch");
static_assert(offsetof(JNPCHAAGGGO, LNGHLGEHFBE) == 0x10, "JNPCHAAGGGO.LNGHLGEHFBE offset mismatch");
static_assert(offsetof(JNPCHAAGGGO, NBMCIMFGJCK) == 0x18, "JNPCHAAGGGO.NBMCIMFGJCK offset mismatch");
static_assert(offsetof(JNPCHAAGGGO, JDGLHGOPCPH) == 0x20, "JNPCHAAGGGO.JDGLHGOPCPH offset mismatch");
static_assert(offsetof(JNPCHAAGGGO, DDLKGMHGFGH) == 0x28, "JNPCHAAGGGO.DDLKGMHGFGH offset mismatch");
static_assert(offsetof(JNPCHAAGGGO, MCLLALGABAB) == 0x30, "JNPCHAAGGGO.MCLLALGABAB offset mismatch");
static_assert(offsetof(JNPCHAAGGGO, MIAJNJNECOG) == 0x38, "JNPCHAAGGGO.MIAJNJNECOG offset mismatch");
static_assert(offsetof(JNPCHAAGGGO, CIIKPLDCDGG) == 0x40, "JNPCHAAGGGO.CIIKPLDCDGG offset mismatch");
UNITYSDK_DIAG_POP
