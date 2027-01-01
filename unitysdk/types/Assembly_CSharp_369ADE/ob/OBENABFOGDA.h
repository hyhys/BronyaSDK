#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OBENABFOGDA_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0x2CF40)
#define OBENABFOGDA_OLMCIPPKBFP_OFFSET UNITYSDK_OFFSET(0x2CF50)
#define OBENABFOGDA_EPBMHKEOKMC_OFFSET UNITYSDK_OFFSET(0x2CF70)
#define OBENABFOGDA_EBMEABMNFHC_OFFSET UNITYSDK_OFFSET(0x2CF80)
#define OBENABFOGDA_KOHDPDNNKHP_OFFSET UNITYSDK_OFFSET(0x2CF90)
#define OBENABFOGDA_BPBJABCGELJ_OFFSET UNITYSDK_OFFSET(0xCE52A00)
#define OBENABFOGDA_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x2CFA0)

namespace offsets {
struct OBENABFOGDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71586u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJMCLOIEMKG = 0x0u;
    static constexpr ::std::size_t kField_NGOPIKCKJMA = 0x10u;
    static constexpr ::std::size_t kField_EBHIPOBHENF = 0x20u;
    static constexpr ::std::size_t kField_GDNGFPHJGAK = 0x28u;
    static constexpr ::std::size_t kField_JDGAKOINMEA = 0x30u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x38u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x3Cu;
    static constexpr ::std::size_t kField_DEFIOCMDPGE = 0x48u;
    static constexpr ::std::size_t kField_DMOMEGLEDOA = 0x54u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0x2CF40u;
    static constexpr ::std::uintptr_t kRva_OLMCIPPKBFP = 0x2CF50u;
    static constexpr ::std::uintptr_t kRva_EPBMHKEOKMC = 0x2CF70u;
    static constexpr ::std::uintptr_t kRva_EBMEABMNFHC = 0x2CF80u;
    static constexpr ::std::uintptr_t kRva_KOHDPDNNKHP = 0x2CF90u;
    static constexpr ::std::uintptr_t kRva_BPBJABCGELJ = 0xCE52A00u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x2CFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBENABFOGDA_TypeDefinitionIndex = 71586u;
#pragma pack(push, 1)
struct OBENABFOGDA {
    ::UnityEngine::Vector3 FJMCLOIEMKG; // 0x0
    ::std::uint8_t _pad_0xC[0x4];
    ::RootMotion::IKJob::IKTransformRef NGOPIKCKJMA; // 0x10
    ::System::Boolean EBHIPOBHENF; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::System::Single>* GDNGFPHJGAK; // 0x28
    ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>* JDGAKOINMEA; // 0x30
    ::System::Single APAKCBFMCAB; // 0x38
    ::UnityEngine::Vector3 MCLLALGABAB; // 0x3C
    ::UnityEngine::Vector3 DEFIOCMDPGE; // 0x48
    ::UnityEngine::Matrix4x4 DMOMEGLEDOA; // 0x54
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0x2CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBENABFOGDA_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBENABFOGDA_CIJDJDICMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMCIPPKBFP = ::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OLMCIPPKBFP { static constexpr ::std::uintptr_t rva = 0x2CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMCIPPKBFP"; using Fn = Fn_OLMCIPPKBFP; };
    ::UnityEngine::Quaternion OLMCIPPKBFP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBENABFOGDA_OLMCIPPKBFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBENABFOGDA_OLMCIPPKBFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPBMHKEOKMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPBMHKEOKMC { static constexpr ::std::uintptr_t rva = 0x2CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBMHKEOKMC"; using Fn = Fn_EPBMHKEOKMC; };
    ::System::Void EPBMHKEOKMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBENABFOGDA_EPBMHKEOKMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBENABFOGDA_EPBMHKEOKMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBMEABMNFHC = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBMEABMNFHC { static constexpr ::std::uintptr_t rva = 0x2CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBMEABMNFHC"; using Fn = Fn_EBMEABMNFHC; };
    ::System::Single EBMEABMNFHC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBENABFOGDA_EBMEABMNFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBENABFOGDA_EBMEABMNFHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOHDPDNNKHP = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_KOHDPDNNKHP { static constexpr ::std::uintptr_t rva = 0x2CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOHDPDNNKHP"; using Fn = Fn_KOHDPDNNKHP; };
    ::System::Void KOHDPDNNKHP(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBENABFOGDA_KOHDPDNNKHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBENABFOGDA_KOHDPDNNKHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPBJABCGELJ = ::UnityEngine::Quaternion (*)(::RootMotion::IKJob::IKTransformRef, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_BPBJABCGELJ { static constexpr ::std::uintptr_t rva = 0xCE52A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBJABCGELJ"; using Fn = Fn_BPBJABCGELJ; };
    static ::UnityEngine::Quaternion BPBJABCGELJ(::RootMotion::IKJob::IKTransformRef a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBENABFOGDA_BPBJABCGELJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::RootMotion::IKJob::IKTransformRef, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBENABFOGDA_BPBJABCGELJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x2CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBENABFOGDA_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBENABFOGDA_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBENABFOGDA) == 0x98, "OBENABFOGDA size mismatch");
static_assert(offsetof(OBENABFOGDA, FJMCLOIEMKG) == 0x0, "OBENABFOGDA.FJMCLOIEMKG offset mismatch");
static_assert(offsetof(OBENABFOGDA, NGOPIKCKJMA) == 0x10, "OBENABFOGDA.NGOPIKCKJMA offset mismatch");
static_assert(offsetof(OBENABFOGDA, EBHIPOBHENF) == 0x20, "OBENABFOGDA.EBHIPOBHENF offset mismatch");
static_assert(offsetof(OBENABFOGDA, GDNGFPHJGAK) == 0x28, "OBENABFOGDA.GDNGFPHJGAK offset mismatch");
static_assert(offsetof(OBENABFOGDA, JDGAKOINMEA) == 0x30, "OBENABFOGDA.JDGAKOINMEA offset mismatch");
static_assert(offsetof(OBENABFOGDA, APAKCBFMCAB) == 0x38, "OBENABFOGDA.APAKCBFMCAB offset mismatch");
static_assert(offsetof(OBENABFOGDA, MCLLALGABAB) == 0x3C, "OBENABFOGDA.MCLLALGABAB offset mismatch");
static_assert(offsetof(OBENABFOGDA, DEFIOCMDPGE) == 0x48, "OBENABFOGDA.DEFIOCMDPGE offset mismatch");
static_assert(offsetof(OBENABFOGDA, DMOMEGLEDOA) == 0x54, "OBENABFOGDA.DMOMEGLEDOA offset mismatch");
UNITYSDK_DIAG_POP
