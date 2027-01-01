#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Systems.h"

#define OGJIHAPHFGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7939E0)

namespace offsets {
struct OGJIHAPHFGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39029u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7939E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGJIHAPHFGL_TypeDefinitionIndex = 39029u;
#pragma pack(push, 1)
class OGJIHAPHFGL : public ::Entitas::Systems {
public:
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x30
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7939E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GMIFBFGDGJK* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJIHAPHFGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJIHAPHFGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGJIHAPHFGL) == 0x40, "OGJIHAPHFGL size mismatch");
static_assert(offsetof(OGJIHAPHFGL, PDENFEFCAGN) == 0x30, "OGJIHAPHFGL.PDENFEFCAGN offset mismatch");
static_assert(offsetof(OGJIHAPHFGL, EEFMDEHLLFI) == 0x38, "OGJIHAPHFGL.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
