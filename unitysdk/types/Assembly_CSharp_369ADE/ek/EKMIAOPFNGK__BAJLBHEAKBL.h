#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EKMIAOPFNGK_BAJLBHEAKBL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F18F40)

namespace offsets {
struct EKMIAOPFNGK__BAJLBHEAKBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71598u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEHPALPMDPG = 0x10u;
    static constexpr ::std::size_t kField_NDJMDMNILJH = 0x18u;
    static constexpr ::std::size_t kField_POFBMMIJEEL = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F18F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKMIAOPFNGK__BAJLBHEAKBL_TypeDefinitionIndex = 71598u;
#pragma pack(push, 1)
class EKMIAOPFNGK__BAJLBHEAKBL : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* EEHPALPMDPG; // 0x10
    ::System::Single NDJMDMNILJH; // 0x18
    ::UnityEngine::Vector3 POFBMMIJEEL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F18F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_BAJLBHEAKBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_BAJLBHEAKBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKMIAOPFNGK__BAJLBHEAKBL) == 0x28, "EKMIAOPFNGK__BAJLBHEAKBL size mismatch");
static_assert(offsetof(EKMIAOPFNGK__BAJLBHEAKBL, EEHPALPMDPG) == 0x10, "EKMIAOPFNGK__BAJLBHEAKBL.EEHPALPMDPG offset mismatch");
static_assert(offsetof(EKMIAOPFNGK__BAJLBHEAKBL, NDJMDMNILJH) == 0x18, "EKMIAOPFNGK__BAJLBHEAKBL.NDJMDMNILJH offset mismatch");
static_assert(offsetof(EKMIAOPFNGK__BAJLBHEAKBL, POFBMMIJEEL) == 0x1C, "EKMIAOPFNGK__BAJLBHEAKBL.POFBMMIJEEL offset mismatch");
UNITYSDK_DIAG_POP
