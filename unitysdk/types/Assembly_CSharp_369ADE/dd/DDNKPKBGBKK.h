#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DDNKPKBGBKK_PKMNGOHOIID_OFFSET UNITYSDK_OFFSET(0x108C50)
#define DDNKPKBGBKK_IELMAIBIJOM_OFFSET UNITYSDK_OFFSET(0x108C70)

namespace offsets {
struct DDNKPKBGBKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83567u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FACGMPEJDEF = 0x0u;
    static constexpr ::std::size_t kField_GFOOPMANHJJ = 0xCu;
    static constexpr ::std::size_t kField_BJBIBMDPCNP = 0x18u;
    static constexpr ::std::size_t kField_PKDMBIMLJPH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_PKMNGOHOIID = 0x108C50u;
    static constexpr ::std::uintptr_t kRva_IELMAIBIJOM = 0x108C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDNKPKBGBKK_TypeDefinitionIndex = 83567u;
#pragma pack(push, 1)
struct DDNKPKBGBKK {
    ::UnityEngine::Vector3 FACGMPEJDEF; // 0x0
    ::UnityEngine::Vector3 GFOOPMANHJJ; // 0xC
    ::System::Single BJBIBMDPCNP; // 0x18
    ::System::Single PKDMBIMLJPH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PKMNGOHOIID = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PKMNGOHOIID { static constexpr ::std::uintptr_t rva = 0x108C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMNGOHOIID"; using Fn = Fn_PKMNGOHOIID; };
    ::UnityEngine::Vector3 PKMNGOHOIID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNKPKBGBKK_PKMNGOHOIID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNKPKBGBKK_PKMNGOHOIID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IELMAIBIJOM = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_IELMAIBIJOM { static constexpr ::std::uintptr_t rva = 0x108C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IELMAIBIJOM"; using Fn = Fn_IELMAIBIJOM; };
    ::System::Void IELMAIBIJOM(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNKPKBGBKK_IELMAIBIJOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNKPKBGBKK_IELMAIBIJOM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDNKPKBGBKK) == 0x20, "DDNKPKBGBKK size mismatch");
static_assert(offsetof(DDNKPKBGBKK, FACGMPEJDEF) == 0x0, "DDNKPKBGBKK.FACGMPEJDEF offset mismatch");
static_assert(offsetof(DDNKPKBGBKK, GFOOPMANHJJ) == 0xC, "DDNKPKBGBKK.GFOOPMANHJJ offset mismatch");
static_assert(offsetof(DDNKPKBGBKK, BJBIBMDPCNP) == 0x18, "DDNKPKBGBKK.BJBIBMDPCNP offset mismatch");
static_assert(offsetof(DDNKPKBGBKK, PKDMBIMLJPH) == 0x1C, "DDNKPKBGBKK.PKDMBIMLJPH offset mismatch");
UNITYSDK_DIAG_POP
