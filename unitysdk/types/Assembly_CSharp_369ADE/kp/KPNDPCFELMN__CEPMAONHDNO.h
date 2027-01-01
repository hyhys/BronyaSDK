#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPNDPCFELMN_CEPMAONHDNO_CTOR_OFFSET UNITYSDK_OFFSET(0xC588340)

namespace offsets {
struct KPNDPCFELMN__CEPMAONHDNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72648u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFDDDAIMMD = 0x10u;
    static constexpr ::std::size_t kField_APMACEACOJP = 0x18u;
    static constexpr ::std::size_t kField_CAJPAGKBBML = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC588340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNDPCFELMN__CEPMAONHDNO_TypeDefinitionIndex = 72648u;
#pragma pack(push, 1)
class KPNDPCFELMN__CEPMAONHDNO : public ::Il2CppObject {
public:
    ::System::String* CEFDDDAIMMD; // 0x10
    ::System::String* APMACEACOJP; // 0x18
    ::System::Text::StringBuilder* CAJPAGKBBML; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC588340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_CEPMAONHDNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_CEPMAONHDNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNDPCFELMN__CEPMAONHDNO) == 0x28, "KPNDPCFELMN__CEPMAONHDNO size mismatch");
static_assert(offsetof(KPNDPCFELMN__CEPMAONHDNO, CEFDDDAIMMD) == 0x10, "KPNDPCFELMN__CEPMAONHDNO.CEFDDDAIMMD offset mismatch");
static_assert(offsetof(KPNDPCFELMN__CEPMAONHDNO, APMACEACOJP) == 0x18, "KPNDPCFELMN__CEPMAONHDNO.APMACEACOJP offset mismatch");
static_assert(offsetof(KPNDPCFELMN__CEPMAONHDNO, CAJPAGKBBML) == 0x20, "KPNDPCFELMN__CEPMAONHDNO.CAJPAGKBBML offset mismatch");
UNITYSDK_DIAG_POP
