#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define DEBAMOFGDCE_PKMNGOHOIID_OFFSET UNITYSDK_OFFSET(0x108EA0)
#define DEBAMOFGDCE_IELMAIBIJOM_OFFSET UNITYSDK_OFFSET(0x108F90)

namespace offsets {
struct DEBAMOFGDCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83568u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMIPFDIAPEE = 0x0u;
    static constexpr ::std::size_t kField_HDEPGDKCFJK = 0x10u;
    static constexpr ::std::size_t kField_BJBIBMDPCNP = 0x20u;
    static constexpr ::std::size_t kField_PKDMBIMLJPH = 0x24u;
    static constexpr ::std::uintptr_t kRva_PKMNGOHOIID = 0x108EA0u;
    static constexpr ::std::uintptr_t kRva_IELMAIBIJOM = 0x108F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEBAMOFGDCE_TypeDefinitionIndex = 83568u;
#pragma pack(push, 1)
struct DEBAMOFGDCE {
    ::UnityEngine::Quaternion FMIPFDIAPEE; // 0x0
    ::UnityEngine::Quaternion HDEPGDKCFJK; // 0x10
    ::System::Single BJBIBMDPCNP; // 0x20
    ::System::Single PKDMBIMLJPH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PKMNGOHOIID = ::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PKMNGOHOIID { static constexpr ::std::uintptr_t rva = 0x108EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMNGOHOIID"; using Fn = Fn_PKMNGOHOIID; };
    ::UnityEngine::Quaternion PKMNGOHOIID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBAMOFGDCE_PKMNGOHOIID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBAMOFGDCE_PKMNGOHOIID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IELMAIBIJOM = ::System::Void (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_IELMAIBIJOM { static constexpr ::std::uintptr_t rva = 0x108F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IELMAIBIJOM"; using Fn = Fn_IELMAIBIJOM; };
    ::System::Void IELMAIBIJOM(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBAMOFGDCE_IELMAIBIJOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBAMOFGDCE_IELMAIBIJOM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEBAMOFGDCE) == 0x28, "DEBAMOFGDCE size mismatch");
static_assert(offsetof(DEBAMOFGDCE, FMIPFDIAPEE) == 0x0, "DEBAMOFGDCE.FMIPFDIAPEE offset mismatch");
static_assert(offsetof(DEBAMOFGDCE, HDEPGDKCFJK) == 0x10, "DEBAMOFGDCE.HDEPGDKCFJK offset mismatch");
static_assert(offsetof(DEBAMOFGDCE, BJBIBMDPCNP) == 0x20, "DEBAMOFGDCE.BJBIBMDPCNP offset mismatch");
static_assert(offsetof(DEBAMOFGDCE, PKDMBIMLJPH) == 0x24, "DEBAMOFGDCE.PKDMBIMLJPH offset mismatch");
UNITYSDK_DIAG_POP
