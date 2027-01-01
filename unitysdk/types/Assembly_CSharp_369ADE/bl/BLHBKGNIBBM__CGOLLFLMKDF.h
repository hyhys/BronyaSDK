#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLHBKGNIBBM_CGOLLFLMKDF_CTOR_OFFSET UNITYSDK_OFFSET(0xCADEDD0)

namespace offsets {
struct BLHBKGNIBBM__CGOLLFLMKDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75022u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGMMEEKIKMA = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCADEDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLHBKGNIBBM__CGOLLFLMKDF_TypeDefinitionIndex = 75022u;
#pragma pack(push, 1)
class BLHBKGNIBBM__CGOLLFLMKDF : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* EGMMEEKIKMA; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCADEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHBKGNIBBM_CGOLLFLMKDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHBKGNIBBM_CGOLLFLMKDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLHBKGNIBBM__CGOLLFLMKDF) == 0x20, "BLHBKGNIBBM__CGOLLFLMKDF size mismatch");
static_assert(offsetof(BLHBKGNIBBM__CGOLLFLMKDF, EGMMEEKIKMA) == 0x10, "BLHBKGNIBBM__CGOLLFLMKDF.EGMMEEKIKMA offset mismatch");
static_assert(offsetof(BLHBKGNIBBM__CGOLLFLMKDF, GGKGFABFGFE) == 0x18, "BLHBKGNIBBM__CGOLLFLMKDF.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
