#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JMIDBCIBMGF_CTOR_OFFSET UNITYSDK_OFFSET(0xC184240)
#define JMIDBCIBMGF_LFBNALOGPKK_OFFSET UNITYSDK_OFFSET(0xC182680)
#define JMIDBCIBMGF_NLKEDPGMFBM_OFFSET UNITYSDK_OFFSET(0xC1827C0)
#define JMIDBCIBMGF_KHJPCGCNPMC_OFFSET UNITYSDK_OFFSET(0xC183230)
#define JMIDBCIBMGF_KHJPCGCNPMC_OFFSET_2 UNITYSDK_OFFSET(0xC1834E0)
#define JMIDBCIBMGF_LCKDDGIODNM_OFFSET UNITYSDK_OFFSET(0xC183140)
#define JMIDBCIBMGF_HBAFGFJKKCD_OFFSET UNITYSDK_OFFSET(0xC183D50)
#define JMIDBCIBMGF_NIJGCLPKKCG_OFFSET UNITYSDK_OFFSET(0xC183E20)
#define JMIDBCIBMGF_NNLLBKHKBEP_OFFSET UNITYSDK_OFFSET(0xC183E70)

namespace offsets {
struct JMIDBCIBMGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49435u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EABKOHGCHFP = 0xD610u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC184240u;
    static constexpr ::std::uintptr_t kRva_LFBNALOGPKK = 0xC182680u;
    static constexpr ::std::uintptr_t kRva_NLKEDPGMFBM = 0xC1827C0u;
    static constexpr ::std::uintptr_t kRva_KHJPCGCNPMC = 0xC183230u;
    static constexpr ::std::uintptr_t kRva_KHJPCGCNPMC_2 = 0xC1834E0u;
    static constexpr ::std::uintptr_t kRva_LCKDDGIODNM = 0xC183140u;
    static constexpr ::std::uintptr_t kRva_HBAFGFJKKCD = 0xC183D50u;
    static constexpr ::std::uintptr_t kRva_NIJGCLPKKCG = 0xC183E20u;
    static constexpr ::std::uintptr_t kRva_NNLLBKHKBEP = 0xC183E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMIDBCIBMGF_TypeDefinitionIndex = 49435u;
#pragma pack(push, 1)
class JMIDBCIBMGF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LightRatioConfig** StaticGet_EABKOHGCHFP() noexcept {
        return reinterpret_cast<::LightRatioConfig**>(::Il2CppClass::GetStaticFieldFromIndex(JMIDBCIBMGF_TypeDefinitionIndex, 0xD610u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC184240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIDBCIBMGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIDBCIBMGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFBNALOGPKK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LFBNALOGPKK { static constexpr ::std::uintptr_t rva = 0xC182680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFBNALOGPKK"; using Fn = Fn_LFBNALOGPKK; };
    static ::System::Void LFBNALOGPKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIDBCIBMGF_LFBNALOGPKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIDBCIBMGF_LFBNALOGPKK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NLKEDPGMFBM = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_NLKEDPGMFBM { static constexpr ::std::uintptr_t rva = 0xC1827C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKEDPGMFBM"; using Fn = Fn_NLKEDPGMFBM; };
    static ::System::Single NLKEDPGMFBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIDBCIBMGF_NLKEDPGMFBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIDBCIBMGF_NLKEDPGMFBM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KHJPCGCNPMC = ::System::Single (*)(::RPG::CustomRP::CustomQueryType, ::System::Single, const ::MethodInfo*);
    struct Hook_KHJPCGCNPMC { static constexpr ::std::uintptr_t rva = 0xC183230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJPCGCNPMC"; using Fn = Fn_KHJPCGCNPMC; };
    static ::System::Single KHJPCGCNPMC(::RPG::CustomRP::CustomQueryType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIDBCIBMGF_KHJPCGCNPMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::CustomRP::CustomQueryType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIDBCIBMGF_KHJPCGCNPMC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KHJPCGCNPMC_2 = ::System::Single (*)(::RPG::CustomRP::CustomQueryType, const ::MethodInfo*);
    struct Hook_KHJPCGCNPMC_2 { static constexpr ::std::uintptr_t rva = 0xC1834E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJPCGCNPMC"; using Fn = Fn_KHJPCGCNPMC_2; };
    static ::System::Single KHJPCGCNPMC_2(::RPG::CustomRP::CustomQueryType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIDBCIBMGF_KHJPCGCNPMC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::CustomRP::CustomQueryType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIDBCIBMGF_KHJPCGCNPMC_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LCKDDGIODNM = ::System::Single (*)(::RPG::CustomRP::CustomLightQualityFilter, ::System::Single, ::RPG::CustomRP::CustomQueryType, const ::MethodInfo*);
    struct Hook_LCKDDGIODNM { static constexpr ::std::uintptr_t rva = 0xC183140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKDDGIODNM"; using Fn = Fn_LCKDDGIODNM; };
    static ::System::Single LCKDDGIODNM(::RPG::CustomRP::CustomLightQualityFilter a1, ::System::Single a2, ::RPG::CustomRP::CustomQueryType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIDBCIBMGF_LCKDDGIODNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::CustomRP::CustomLightQualityFilter, ::System::Single, ::RPG::CustomRP::CustomQueryType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIDBCIBMGF_LCKDDGIODNM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HBAFGFJKKCD = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_HBAFGFJKKCD { static constexpr ::std::uintptr_t rva = 0xC183D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAFGFJKKCD"; using Fn = Fn_HBAFGFJKKCD; };
    static ::System::Single HBAFGFJKKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIDBCIBMGF_HBAFGFJKKCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIDBCIBMGF_HBAFGFJKKCD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NIJGCLPKKCG = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_NIJGCLPKKCG { static constexpr ::std::uintptr_t rva = 0xC183E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJGCLPKKCG"; using Fn = Fn_NIJGCLPKKCG; };
    static ::System::Single NIJGCLPKKCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIDBCIBMGF_NIJGCLPKKCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIDBCIBMGF_NIJGCLPKKCG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NNLLBKHKBEP = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NNLLBKHKBEP { static constexpr ::std::uintptr_t rva = 0xC183E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNLLBKHKBEP"; using Fn = Fn_NNLLBKHKBEP; };
    static ::System::Void NNLLBKHKBEP(::UnityEngine::GameObject* a1, ::UnityEngine::Camera* a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIDBCIBMGF_NNLLBKHKBEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIDBCIBMGF_NNLLBKHKBEP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMIDBCIBMGF) == 0x10, "JMIDBCIBMGF size mismatch");
UNITYSDK_DIAG_POP
