#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HPDMDPFCDKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x2832210)

namespace offsets {
struct HPDMDPFCDKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60158u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKINMNCCKJI = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2832210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPDMDPFCDKJ_TypeDefinitionIndex = 60158u;
#pragma pack(push, 1)
struct HPDMDPFCDKJ {
    ::UnityEngine::Vector3 IKINMNCCKJI; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDMDPFCDKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDMDPFCDKJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPDMDPFCDKJ) == 0xC, "HPDMDPFCDKJ size mismatch");
static_assert(offsetof(HPDMDPFCDKJ, IKINMNCCKJI) == 0x0, "HPDMDPFCDKJ.IKINMNCCKJI offset mismatch");
UNITYSDK_DIAG_POP
