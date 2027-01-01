#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommonShipEngineController__LEHCLLKCJJG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_MHHABONOGGA_OFFSET UNITYSDK_OFFSET(0x102780)
#define COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_AEIKNGACFMM_OFFSET UNITYSDK_OFFSET(0x102790)
#define COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0x1027A0)
#define COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_MPIBNJBBOKM_OFFSET UNITYSDK_OFFSET(0x1027C0)
#define COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_MIHPEKOJEKF_OFFSET UNITYSDK_OFFSET(0x102860)
#define COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x102920)
#define COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_JNPLKDGJJMC_OFFSET UNITYSDK_OFFSET(0x1029C0)
#define COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x102A90)

namespace offsets {
struct CommonShipEngineController__GALCAGLCDOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48961u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPDBDLEEHGK = 0x0u;
    static constexpr ::std::size_t kField_OGPNODHENKN = 0x24u;
    static constexpr ::std::size_t kField_MINCCILIJNN = 0x48u;
    static constexpr ::std::size_t kField_BJBIBMDPCNP = 0x4Cu;
    static constexpr ::std::size_t kField_AKBNFGFFLFL = 0x50u;
    static constexpr ::std::uintptr_t kRva_MHHABONOGGA = 0x102780u;
    static constexpr ::std::uintptr_t kRva_AEIKNGACFMM = 0x102790u;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0x1027A0u;
    static constexpr ::std::uintptr_t kRva_MPIBNJBBOKM = 0x1027C0u;
    static constexpr ::std::uintptr_t kRva_MIHPEKOJEKF = 0x102860u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x102920u;
    static constexpr ::std::uintptr_t kRva_JNPLKDGJJMC = 0x1029C0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x102A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonShipEngineController__GALCAGLCDOA_TypeDefinitionIndex = 48961u;
#pragma pack(push, 1)
struct CommonShipEngineController__GALCAGLCDOA {
    ::CommonShipEngineController__LEHCLLKCJJG JPDBDLEEHGK; // 0x0
    ::CommonShipEngineController__LEHCLLKCJJG OGPNODHENKN; // 0x24
    ::System::Single MINCCILIJNN; // 0x48
    ::System::Single BJBIBMDPCNP; // 0x4C
    ::AirshipEngineBehaviorMode* AKBNFGFFLFL; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MHHABONOGGA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MHHABONOGGA { static constexpr ::std::uintptr_t rva = 0x102780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHABONOGGA"; using Fn = Fn_MHHABONOGGA; };
    ::System::Single MHHABONOGGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_MHHABONOGGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_MHHABONOGGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEIKNGACFMM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AEIKNGACFMM { static constexpr ::std::uintptr_t rva = 0x102790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEIKNGACFMM"; using Fn = Fn_AEIKNGACFMM; };
    ::System::Single AEIKNGACFMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_AEIKNGACFMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_AEIKNGACFMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CECMCADBMDE = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0x1027A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::UnityEngine::Quaternion CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPIBNJBBOKM = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MPIBNJBBOKM { static constexpr ::std::uintptr_t rva = 0x1027C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPIBNJBBOKM"; using Fn = Fn_MPIBNJBBOKM; };
    ::System::Single MPIBNJBBOKM(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_MPIBNJBBOKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_MPIBNJBBOKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIHPEKOJEKF = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_MIHPEKOJEKF { static constexpr ::std::uintptr_t rva = 0x102860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIHPEKOJEKF"; using Fn = Fn_MIHPEKOJEKF; };
    ::UnityEngine::Quaternion MIHPEKOJEKF(::UnityEngine::Quaternion* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_MIHPEKOJEKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_MIHPEKOJEKF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(void*, ::CommonShipEngineController__LEHCLLKCJJG*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x102920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::System::Void OHCJOIANPFG(::CommonShipEngineController__LEHCLLKCJJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CommonShipEngineController__LEHCLLKCJJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_OHCJOIANPFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNPLKDGJJMC = ::System::Void (*)(void*, ::AirshipEngineBehaviorMode*, const ::MethodInfo*);
    struct Hook_JNPLKDGJJMC { static constexpr ::std::uintptr_t rva = 0x1029C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPLKDGJJMC"; using Fn = Fn_JNPLKDGJJMC; };
    ::System::Void JNPLKDGJJMC(::AirshipEngineBehaviorMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_JNPLKDGJJMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AirshipEngineBehaviorMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_JNPLKDGJJMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x102A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_GALCAGLCDOA_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonShipEngineController__GALCAGLCDOA) == 0x58, "CommonShipEngineController__GALCAGLCDOA size mismatch");
static_assert(offsetof(CommonShipEngineController__GALCAGLCDOA, JPDBDLEEHGK) == 0x0, "CommonShipEngineController__GALCAGLCDOA.JPDBDLEEHGK offset mismatch");
static_assert(offsetof(CommonShipEngineController__GALCAGLCDOA, OGPNODHENKN) == 0x24, "CommonShipEngineController__GALCAGLCDOA.OGPNODHENKN offset mismatch");
static_assert(offsetof(CommonShipEngineController__GALCAGLCDOA, MINCCILIJNN) == 0x48, "CommonShipEngineController__GALCAGLCDOA.MINCCILIJNN offset mismatch");
static_assert(offsetof(CommonShipEngineController__GALCAGLCDOA, BJBIBMDPCNP) == 0x4C, "CommonShipEngineController__GALCAGLCDOA.BJBIBMDPCNP offset mismatch");
static_assert(offsetof(CommonShipEngineController__GALCAGLCDOA, AKBNFGFFLFL) == 0x50, "CommonShipEngineController__GALCAGLCDOA.AKBNFGFFLFL offset mismatch");
UNITYSDK_DIAG_POP
