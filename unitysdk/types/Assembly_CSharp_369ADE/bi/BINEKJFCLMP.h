#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BINEKJFCLMP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E0)

namespace offsets {
struct BINEKJFCLMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66850u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BINEKJFCLMP_TypeDefinitionIndex = 66850u;
#pragma pack(push, 1)
struct BINEKJFCLMP {
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x0
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINEKJFCLMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINEKJFCLMP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BINEKJFCLMP) == 0x1C, "BINEKJFCLMP size mismatch");
static_assert(offsetof(BINEKJFCLMP, BBFOLEOPPPL) == 0x0, "BINEKJFCLMP.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(BINEKJFCLMP, NMELCPIOKNO) == 0xC, "BINEKJFCLMP.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
