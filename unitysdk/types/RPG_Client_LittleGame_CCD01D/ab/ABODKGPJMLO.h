#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABODKGPJMLO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83D0A0)

namespace offsets {
struct ABODKGPJMLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44570u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLBFIEIDAFA = 0x10u;
    static constexpr ::std::size_t kField_BILNMBDMCKI = 0x18u;
    static constexpr ::std::size_t kField_JEJOMEGCICI = 0x19u;
    static constexpr ::std::size_t kField_ANGACHKEMLG = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83D0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABODKGPJMLO_TypeDefinitionIndex = 44570u;
#pragma pack(push, 1)
class ABODKGPJMLO : public ::Il2CppObject {
public:
    ::CCLFKMFJLPB* GLBFIEIDAFA; // 0x10
    ::System::Boolean BILNMBDMCKI; // 0x18
    ::System::Boolean JEJOMEGCICI; // 0x19
    ::System::Boolean ANGACHKEMLG; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABODKGPJMLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABODKGPJMLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABODKGPJMLO) == 0x20, "ABODKGPJMLO size mismatch");
static_assert(offsetof(ABODKGPJMLO, GLBFIEIDAFA) == 0x10, "ABODKGPJMLO.GLBFIEIDAFA offset mismatch");
static_assert(offsetof(ABODKGPJMLO, BILNMBDMCKI) == 0x18, "ABODKGPJMLO.BILNMBDMCKI offset mismatch");
static_assert(offsetof(ABODKGPJMLO, JEJOMEGCICI) == 0x19, "ABODKGPJMLO.JEJOMEGCICI offset mismatch");
static_assert(offsetof(ABODKGPJMLO, ANGACHKEMLG) == 0x1A, "ABODKGPJMLO.ANGACHKEMLG offset mismatch");
UNITYSDK_DIAG_POP
