#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFLDDNKKIOB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA1EC0)

namespace offsets {
struct FFLDDNKKIOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45041u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA1EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFLDDNKKIOB_TypeDefinitionIndex = 45041u;
#pragma pack(push, 1)
class FFLDDNKKIOB : public ::Il2CppObject {
public:
    ::DIDMPBAABII* MEPFOEEGBEA; // 0x10
    ::RPG::GameCore::FiveDimMusicDirectorComponentConfig* EABKOHGCHFP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLDDNKKIOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLDDNKKIOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFLDDNKKIOB) == 0x20, "FFLDDNKKIOB size mismatch");
static_assert(offsetof(FFLDDNKKIOB, MEPFOEEGBEA) == 0x10, "FFLDDNKKIOB.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(FFLDDNKKIOB, EABKOHGCHFP) == 0x18, "FFLDDNKKIOB.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
