#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AHFJABLPNFI_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0)

namespace offsets {
struct AHFJABLPNFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64732u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJMCLOIEMKG = 0x0u;
    static constexpr ::std::size_t kField_CONJAMJKHBI = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHFJABLPNFI_TypeDefinitionIndex = 64732u;
#pragma pack(push, 1)
struct AHFJABLPNFI {
    ::UnityEngine::Vector3 FJMCLOIEMKG; // 0x0
    ::System::Single CONJAMJKHBI; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHFJABLPNFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHFJABLPNFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHFJABLPNFI) == 0x10, "AHFJABLPNFI size mismatch");
static_assert(offsetof(AHFJABLPNFI, FJMCLOIEMKG) == 0x0, "AHFJABLPNFI.FJMCLOIEMKG offset mismatch");
static_assert(offsetof(AHFJABLPNFI, CONJAMJKHBI) == 0xC, "AHFJABLPNFI.CONJAMJKHBI offset mismatch");
UNITYSDK_DIAG_POP
