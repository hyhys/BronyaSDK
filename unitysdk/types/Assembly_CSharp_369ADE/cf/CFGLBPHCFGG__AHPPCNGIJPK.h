#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ax/AxisType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CFGLBPHCFGG_AHPPCNGIJPK_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F80)
#define CFGLBPHCFGG_AHPPCNGIJPK_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xF5FD0)

namespace offsets {
struct CFGLBPHCFGG__AHPPCNGIJPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72436u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFMHBENIEPG = 0x0u;
    static constexpr ::std::size_t kField_CLIFHNODGEH = 0x4u;
    static constexpr ::std::size_t kField_EDGNGCFCNID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F80u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xF5FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFGLBPHCFGG__AHPPCNGIJPK_TypeDefinitionIndex = 72436u;
#pragma pack(push, 1)
struct CFGLBPHCFGG__AHPPCNGIJPK {
    ::RPG::GameCore::AxisType AFMHBENIEPG; // 0x0
    ::UnityEngine::Vector3 CLIFHNODGEH; // 0x4
    ::UnityEngine::Vector3 EDGNGCFCNID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AxisType, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AxisType a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_AHPPCNGIJPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AxisType, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_AHPPCNGIJPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::CapsuleCollider*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xF5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::CapsuleCollider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGLBPHCFGG_AHPPCNGIJPK_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CapsuleCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGLBPHCFGG_AHPPCNGIJPK_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFGLBPHCFGG__AHPPCNGIJPK) == 0x1C, "CFGLBPHCFGG__AHPPCNGIJPK size mismatch");
static_assert(offsetof(CFGLBPHCFGG__AHPPCNGIJPK, AFMHBENIEPG) == 0x0, "CFGLBPHCFGG__AHPPCNGIJPK.AFMHBENIEPG offset mismatch");
static_assert(offsetof(CFGLBPHCFGG__AHPPCNGIJPK, CLIFHNODGEH) == 0x4, "CFGLBPHCFGG__AHPPCNGIJPK.CLIFHNODGEH offset mismatch");
static_assert(offsetof(CFGLBPHCFGG__AHPPCNGIJPK, EDGNGCFCNID) == 0x10, "CFGLBPHCFGG__AHPPCNGIJPK.EDGNGCFCNID offset mismatch");
UNITYSDK_DIAG_POP
