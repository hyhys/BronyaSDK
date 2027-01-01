#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NEJLIGKNHCC_PBHCJJJBOHD_CTOR_OFFSET UNITYSDK_OFFSET(0x172A0)

namespace offsets {
struct NEJLIGKNHCC__PBHCJJJBOHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72455u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKILDBNDGCN = 0x0u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__PBHCJJJBOHD_TypeDefinitionIndex = 72455u;
#pragma pack(push, 1)
struct NEJLIGKNHCC__PBHCJJJBOHD {
    ::System::Int64 PKILDBNDGCN; // 0x0
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x8
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_PBHCJJJBOHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_PBHCJJJBOHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__PBHCJJJBOHD) == 0x18, "NEJLIGKNHCC__PBHCJJJBOHD size mismatch");
static_assert(offsetof(NEJLIGKNHCC__PBHCJJJBOHD, PKILDBNDGCN) == 0x0, "NEJLIGKNHCC__PBHCJJJBOHD.PKILDBNDGCN offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__PBHCJJJBOHD, BBFOLEOPPPL) == 0x8, "NEJLIGKNHCC__PBHCJJJBOHD.BBFOLEOPPPL offset mismatch");
UNITYSDK_DIAG_POP
