#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FEIEBAJPIAE_EGBDPHLDAKA_CTOR_OFFSET UNITYSDK_OFFSET(0x3073450)

namespace offsets {
struct FEIEBAJPIAE__EGBDPHLDAKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79513u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x0u;
    static constexpr ::std::size_t kField_LOFKEOFNMKA = 0x8u;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0xCu;
    static constexpr ::std::size_t kField_AKNMMIGIGKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3073450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEIEBAJPIAE__EGBDPHLDAKA_TypeDefinitionIndex = 79513u;
#pragma pack(push, 1)
struct FEIEBAJPIAE__EGBDPHLDAKA {
    ::GHMGGIHEHJE* GGKGFABFGFE; // 0x0
    ::System::Single LOFKEOFNMKA; // 0x8
    ::UnityEngine::Vector3 PGJJCGGBCKK; // 0xC
    ::UnityEngine::Vector3 AKNMMIGIGKP; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3073450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GHMGGIHEHJE* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIEBAJPIAE_EGBDPHLDAKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIEBAJPIAE_EGBDPHLDAKA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEIEBAJPIAE__EGBDPHLDAKA) == 0x28, "FEIEBAJPIAE__EGBDPHLDAKA size mismatch");
static_assert(offsetof(FEIEBAJPIAE__EGBDPHLDAKA, GGKGFABFGFE) == 0x0, "FEIEBAJPIAE__EGBDPHLDAKA.GGKGFABFGFE offset mismatch");
static_assert(offsetof(FEIEBAJPIAE__EGBDPHLDAKA, LOFKEOFNMKA) == 0x8, "FEIEBAJPIAE__EGBDPHLDAKA.LOFKEOFNMKA offset mismatch");
static_assert(offsetof(FEIEBAJPIAE__EGBDPHLDAKA, PGJJCGGBCKK) == 0xC, "FEIEBAJPIAE__EGBDPHLDAKA.PGJJCGGBCKK offset mismatch");
static_assert(offsetof(FEIEBAJPIAE__EGBDPHLDAKA, AKNMMIGIGKP) == 0x18, "FEIEBAJPIAE__EGBDPHLDAKA.AKNMMIGIGKP offset mismatch");
UNITYSDK_DIAG_POP
