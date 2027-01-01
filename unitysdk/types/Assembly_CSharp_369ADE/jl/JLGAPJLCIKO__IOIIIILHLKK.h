#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JLGAPJLCIKO_IOIIIILHLKK_CTOR_OFFSET UNITYSDK_OFFSET(0x15A0)

namespace offsets {
struct JLGAPJLCIKO__IOIIIILHLKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73872u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJCBICIJEIM = 0x0u;
    static constexpr ::std::size_t kField_EHNHNANECFJ = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLGAPJLCIKO__IOIIIILHLKK_TypeDefinitionIndex = 73872u;
#pragma pack(push, 1)
struct JLGAPJLCIKO__IOIIIILHLKK {
    ::UnityEngine::Vector3 JJCBICIJEIM; // 0x0
    ::UnityEngine::Vector3 EHNHNANECFJ; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_IOIIIILHLKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_IOIIIILHLKK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLGAPJLCIKO__IOIIIILHLKK) == 0x18, "JLGAPJLCIKO__IOIIIILHLKK size mismatch");
static_assert(offsetof(JLGAPJLCIKO__IOIIIILHLKK, JJCBICIJEIM) == 0x0, "JLGAPJLCIKO__IOIIIILHLKK.JJCBICIJEIM offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__IOIIIILHLKK, EHNHNANECFJ) == 0xC, "JLGAPJLCIKO__IOIIIILHLKK.EHNHNANECFJ offset mismatch");
UNITYSDK_DIAG_POP
