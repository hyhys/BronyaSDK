#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDPHMDDGGGL_MOAAHFFEDNP_CTOR_OFFSET UNITYSDK_OFFSET(0x15D1CA50)

namespace offsets {
struct EDPHMDDGGGL__MOAAHFFEDNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63256u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHEOOHCEPFN = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D1CA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDPHMDDGGGL__MOAAHFFEDNP_TypeDefinitionIndex = 63256u;
#pragma pack(push, 1)
class EDPHMDDGGGL__MOAAHFFEDNP : public ::Il2CppObject {
public:
    ::EDPHMDDGGGL__NDPGDEMAFHN* BHEOOHCEPFN; // 0x10
    ::RPG::GameCore::PerformanceCaptureNPC* EABKOHGCHFP; // 0x18
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D1CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_MOAAHFFEDNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_MOAAHFFEDNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDPHMDDGGGL__MOAAHFFEDNP) == 0x28, "EDPHMDDGGGL__MOAAHFFEDNP size mismatch");
static_assert(offsetof(EDPHMDDGGGL__MOAAHFFEDNP, BHEOOHCEPFN) == 0x10, "EDPHMDDGGGL__MOAAHFFEDNP.BHEOOHCEPFN offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__MOAAHFFEDNP, EABKOHGCHFP) == 0x18, "EDPHMDDGGGL__MOAAHFFEDNP.EABKOHGCHFP offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__MOAAHFFEDNP, GGKGFABFGFE) == 0x20, "EDPHMDDGGGL__MOAAHFFEDNP.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
