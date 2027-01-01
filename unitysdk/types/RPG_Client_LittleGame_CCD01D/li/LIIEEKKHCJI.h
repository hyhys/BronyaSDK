#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/jd/JDICAPPIHDG.h"

#define LIIEEKKHCJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90B720)

namespace offsets {
struct LIIEEKKHCJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45025u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPAOBGDKLHB = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90B720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIIEEKKHCJI_TypeDefinitionIndex = 45025u;
#pragma pack(push, 1)
class LIIEEKKHCJI : public ::Il2CppObject {
public:
    ::JDICAPPIHDG NPAOBGDKLHB; // 0x10
    ::RPG::GameCore::BaseScrollGameConfig* EABKOHGCHFP; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIIEEKKHCJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIIEEKKHCJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIIEEKKHCJI) == 0x58, "LIIEEKKHCJI size mismatch");
static_assert(offsetof(LIIEEKKHCJI, NPAOBGDKLHB) == 0x10, "LIIEEKKHCJI.NPAOBGDKLHB offset mismatch");
static_assert(offsetof(LIIEEKKHCJI, EABKOHGCHFP) == 0x50, "LIIEEKKHCJI.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
