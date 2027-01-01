#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JLGAPJLCIKO_DODNAIEMJHE_CTOR_OFFSET UNITYSDK_OFFSET(0x17950)

namespace offsets {
struct JLGAPJLCIKO__DODNAIEMJHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73873u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBBBLAMDEFF = 0x0u;
    static constexpr ::std::size_t kField_NPHAFNPMMDF = 0x4u;
    static constexpr ::std::size_t kField_HMAGPLNGNMP = 0x10u;
    static constexpr ::std::size_t kField_NDFPBNPAHNA = 0x18u;
    static constexpr ::std::size_t kField_DDKMLPAPLPE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLGAPJLCIKO__DODNAIEMJHE_TypeDefinitionIndex = 73873u;
#pragma pack(push, 1)
struct JLGAPJLCIKO__DODNAIEMJHE {
    ::System::Int32 HBBBLAMDEFF; // 0x0
    ::UnityEngine::Vector3 NPHAFNPMMDF; // 0x4
    ::UnityEngine::Vector2 HMAGPLNGNMP; // 0x10
    ::UnityEngine::Vector3 NDFPBNPAHNA; // 0x18
    ::System::Int32 DDKMLPAPLPE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector3 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_DODNAIEMJHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_DODNAIEMJHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLGAPJLCIKO__DODNAIEMJHE) == 0x28, "JLGAPJLCIKO__DODNAIEMJHE size mismatch");
static_assert(offsetof(JLGAPJLCIKO__DODNAIEMJHE, HBBBLAMDEFF) == 0x0, "JLGAPJLCIKO__DODNAIEMJHE.HBBBLAMDEFF offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__DODNAIEMJHE, NPHAFNPMMDF) == 0x4, "JLGAPJLCIKO__DODNAIEMJHE.NPHAFNPMMDF offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__DODNAIEMJHE, HMAGPLNGNMP) == 0x10, "JLGAPJLCIKO__DODNAIEMJHE.HMAGPLNGNMP offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__DODNAIEMJHE, NDFPBNPAHNA) == 0x18, "JLGAPJLCIKO__DODNAIEMJHE.NDFPBNPAHNA offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__DODNAIEMJHE, DDKMLPAPLPE) == 0x24, "JLGAPJLCIKO__DODNAIEMJHE.DDKMLPAPLPE offset mismatch");
UNITYSDK_DIAG_POP
