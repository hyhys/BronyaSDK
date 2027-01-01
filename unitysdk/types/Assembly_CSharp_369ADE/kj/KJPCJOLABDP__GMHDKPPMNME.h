#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJPCJOLABDP_GMHDKPPMNME_CTOR_OFFSET UNITYSDK_OFFSET(0x1C830)

namespace offsets {
struct KJPCJOLABDP__GMHDKPPMNME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52125u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDJKPABPJHO = 0x0u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x8u;
    static constexpr ::std::size_t kField_CDANMPGNPHN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJPCJOLABDP__GMHDKPPMNME_TypeDefinitionIndex = 52125u;
#pragma pack(push, 1)
struct KJPCJOLABDP__GMHDKPPMNME {
    ::KJPCJOLABDP* NDJKPABPJHO; // 0x0
    ::System::Int32 GMDBHJKEAEI; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::UnityEngine::Object* CDANMPGNPHN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KJPCJOLABDP*, ::System::Int32, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KJPCJOLABDP* a1, ::System::Int32 a2, ::UnityEngine::Object* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_GMHDKPPMNME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJPCJOLABDP*, ::System::Int32, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_GMHDKPPMNME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJPCJOLABDP__GMHDKPPMNME) == 0x18, "KJPCJOLABDP__GMHDKPPMNME size mismatch");
static_assert(offsetof(KJPCJOLABDP__GMHDKPPMNME, NDJKPABPJHO) == 0x0, "KJPCJOLABDP__GMHDKPPMNME.NDJKPABPJHO offset mismatch");
static_assert(offsetof(KJPCJOLABDP__GMHDKPPMNME, GMDBHJKEAEI) == 0x8, "KJPCJOLABDP__GMHDKPPMNME.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(KJPCJOLABDP__GMHDKPPMNME, CDANMPGNPHN) == 0x10, "KJPCJOLABDP__GMHDKPPMNME.CDANMPGNPHN offset mismatch");
UNITYSDK_DIAG_POP
