#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DOGCOHFLPOH_CTOR_OFFSET UNITYSDK_OFFSET(0x2182550)

namespace offsets {
struct DOGCOHFLPOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77336u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_CBHBHNLMDBI = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2182550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOGCOHFLPOH_TypeDefinitionIndex = 77336u;
#pragma pack(push, 1)
struct DOGCOHFLPOH {
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x0
    ::System::Int32 CBHBHNLMDBI; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2182550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOGCOHFLPOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOGCOHFLPOH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOGCOHFLPOH) == 0x10, "DOGCOHFLPOH size mismatch");
static_assert(offsetof(DOGCOHFLPOH, BBFOLEOPPPL) == 0x0, "DOGCOHFLPOH.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(DOGCOHFLPOH, CBHBHNLMDBI) == 0xC, "DOGCOHFLPOH.CBHBHNLMDBI offset mismatch");
UNITYSDK_DIAG_POP
