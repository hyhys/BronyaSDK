#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CCKKOKJIIDO_CTOR_OFFSET UNITYSDK_OFFSET(0xDACF720)

namespace offsets {
struct CCKKOKJIIDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60010u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOCCOCLONK = 0x10u;
    static constexpr ::std::size_t kField_DMMINDDMKGC = 0x1Cu;
    static constexpr ::std::size_t kField_INFNMPEAHJN = 0x20u;
    static constexpr ::std::size_t kField_OOFCHJHBKCD = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDACF720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCKKOKJIIDO_TypeDefinitionIndex = 60010u;
#pragma pack(push, 1)
class CCKKOKJIIDO : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 MBOCCOCLONK; // 0x10
    ::System::Single DMMINDDMKGC; // 0x1C
    ::UnityEngine::Vector3 INFNMPEAHJN; // 0x20
    ::System::Single OOFCHJHBKCD; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDACF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKKOKJIIDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKKOKJIIDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCKKOKJIIDO) == 0x30, "CCKKOKJIIDO size mismatch");
static_assert(offsetof(CCKKOKJIIDO, MBOCCOCLONK) == 0x10, "CCKKOKJIIDO.MBOCCOCLONK offset mismatch");
static_assert(offsetof(CCKKOKJIIDO, DMMINDDMKGC) == 0x1C, "CCKKOKJIIDO.DMMINDDMKGC offset mismatch");
static_assert(offsetof(CCKKOKJIIDO, INFNMPEAHJN) == 0x20, "CCKKOKJIIDO.INFNMPEAHJN offset mismatch");
static_assert(offsetof(CCKKOKJIIDO, OOFCHJHBKCD) == 0x2C, "CCKKOKJIIDO.OOFCHJHBKCD offset mismatch");
UNITYSDK_DIAG_POP
