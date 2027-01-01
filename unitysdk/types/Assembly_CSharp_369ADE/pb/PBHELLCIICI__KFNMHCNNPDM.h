#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PBHELLCIICI_KFNMHCNNPDM_CTOR_OFFSET UNITYSDK_OFFSET(0xD101770)

namespace offsets {
struct PBHELLCIICI__KFNMHCNNPDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63391u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDLHLKAFDFA = 0x10u;
    static constexpr ::std::size_t kField_INNGMNIFDLN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD101770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBHELLCIICI__KFNMHCNNPDM_TypeDefinitionIndex = 63391u;
#pragma pack(push, 1)
class PBHELLCIICI__KFNMHCNNPDM : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 EDLHLKAFDFA; // 0x10
    ::System::Single INNGMNIFDLN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD101770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHELLCIICI_KFNMHCNNPDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHELLCIICI_KFNMHCNNPDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBHELLCIICI__KFNMHCNNPDM) == 0x20, "PBHELLCIICI__KFNMHCNNPDM size mismatch");
static_assert(offsetof(PBHELLCIICI__KFNMHCNNPDM, EDLHLKAFDFA) == 0x10, "PBHELLCIICI__KFNMHCNNPDM.EDLHLKAFDFA offset mismatch");
static_assert(offsetof(PBHELLCIICI__KFNMHCNNPDM, INNGMNIFDLN) == 0x1C, "PBHELLCIICI__KFNMHCNNPDM.INNGMNIFDLN offset mismatch");
UNITYSDK_DIAG_POP
