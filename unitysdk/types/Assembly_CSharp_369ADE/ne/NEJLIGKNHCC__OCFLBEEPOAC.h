#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NEJLIGKNHCC_OCFLBEEPOAC_CTOR_OFFSET UNITYSDK_OFFSET(0x29300)

namespace offsets {
struct NEJLIGKNHCC__OCFLBEEPOAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72454u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKILDBNDGCN = 0x0u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x8u;
    static constexpr ::std::size_t kField_BAFIOGNBNHJ = 0x14u;
    static constexpr ::std::size_t kField_KKKIONIDKFA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x29300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__OCFLBEEPOAC_TypeDefinitionIndex = 72454u;
#pragma pack(push, 1)
struct NEJLIGKNHCC__OCFLBEEPOAC {
    ::System::Int64 PKILDBNDGCN; // 0x0
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x8
    ::System::Single BAFIOGNBNHJ; // 0x14
    ::System::Boolean KKKIONIDKFA; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x29300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_OCFLBEEPOAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_OCFLBEEPOAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__OCFLBEEPOAC) == 0x20, "NEJLIGKNHCC__OCFLBEEPOAC size mismatch");
static_assert(offsetof(NEJLIGKNHCC__OCFLBEEPOAC, PKILDBNDGCN) == 0x0, "NEJLIGKNHCC__OCFLBEEPOAC.PKILDBNDGCN offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__OCFLBEEPOAC, BBFOLEOPPPL) == 0x8, "NEJLIGKNHCC__OCFLBEEPOAC.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__OCFLBEEPOAC, BAFIOGNBNHJ) == 0x14, "NEJLIGKNHCC__OCFLBEEPOAC.BAFIOGNBNHJ offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__OCFLBEEPOAC, KKKIONIDKFA) == 0x18, "NEJLIGKNHCC__OCFLBEEPOAC.KKKIONIDKFA offset mismatch");
UNITYSDK_DIAG_POP
