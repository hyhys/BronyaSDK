#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cp/CPGHIOFODKC.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FIDNALJJLMJ_OLMCIPPKBFP_OFFSET UNITYSDK_OFFSET(0x3074490)
#define FIDNALJJLMJ_EPBMHKEOKMC_OFFSET UNITYSDK_OFFSET(0x30744B0)
#define FIDNALJJLMJ_EBMEABMNFHC_OFFSET UNITYSDK_OFFSET(0x30744C0)
#define FIDNALJJLMJ_BPBJABCGELJ_OFFSET UNITYSDK_OFFSET(0x171F6430)
#define FIDNALJJLMJ_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x30744D0)

namespace offsets {
struct FIDNALJJLMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71585u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAGLAIBCOE = 0x0u;
    static constexpr ::std::size_t kField_FLICIOLPPFL = 0x70u;
    static constexpr ::std::size_t kField_HCJLLFFHNCA = 0xE0u;
    static constexpr ::std::size_t kField_GDNGFPHJGAK = 0xE8u;
    static constexpr ::std::size_t kField_JDGAKOINMEA = 0xF0u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0xF8u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0xFCu;
    static constexpr ::std::uintptr_t kRva_OLMCIPPKBFP = 0x3074490u;
    static constexpr ::std::uintptr_t kRva_EPBMHKEOKMC = 0x30744B0u;
    static constexpr ::std::uintptr_t kRva_EBMEABMNFHC = 0x30744C0u;
    static constexpr ::std::uintptr_t kRva_BPBJABCGELJ = 0x171F6430u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x30744D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIDNALJJLMJ_TypeDefinitionIndex = 71585u;
#pragma pack(push, 1)
struct FIDNALJJLMJ {
    ::CPGHIOFODKC OJAGLAIBCOE; // 0x0
    ::CPGHIOFODKC FLICIOLPPFL; // 0x70
    ::Il2CppArray<::CPGHIOFODKC>* HCJLLFFHNCA; // 0xE0
    ::Il2CppArray<::System::Single>* GDNGFPHJGAK; // 0xE8
    ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>* JDGAKOINMEA; // 0xF0
    ::System::Single APAKCBFMCAB; // 0xF8
    ::UnityEngine::Vector3 MCLLALGABAB; // 0xFC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OLMCIPPKBFP = ::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OLMCIPPKBFP { static constexpr ::std::uintptr_t rva = 0x3074490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMCIPPKBFP"; using Fn = Fn_OLMCIPPKBFP; };
    ::UnityEngine::Quaternion OLMCIPPKBFP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDNALJJLMJ_OLMCIPPKBFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDNALJJLMJ_OLMCIPPKBFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPBMHKEOKMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPBMHKEOKMC { static constexpr ::std::uintptr_t rva = 0x30744B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBMHKEOKMC"; using Fn = Fn_EPBMHKEOKMC; };
    ::System::Void EPBMHKEOKMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDNALJJLMJ_EPBMHKEOKMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDNALJJLMJ_EPBMHKEOKMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBMEABMNFHC = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBMEABMNFHC { static constexpr ::std::uintptr_t rva = 0x30744C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBMEABMNFHC"; using Fn = Fn_EBMEABMNFHC; };
    ::System::Single EBMEABMNFHC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDNALJJLMJ_EBMEABMNFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDNALJJLMJ_EBMEABMNFHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPBJABCGELJ = ::UnityEngine::Quaternion (*)(::RootMotion::IKJob::IKTransformRef, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_BPBJABCGELJ { static constexpr ::std::uintptr_t rva = 0x171F6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBJABCGELJ"; using Fn = Fn_BPBJABCGELJ; };
    static ::UnityEngine::Quaternion BPBJABCGELJ(::RootMotion::IKJob::IKTransformRef a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDNALJJLMJ_BPBJABCGELJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::RootMotion::IKJob::IKTransformRef, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDNALJJLMJ_BPBJABCGELJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x30744D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDNALJJLMJ_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDNALJJLMJ_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIDNALJJLMJ) == 0x108, "FIDNALJJLMJ size mismatch");
static_assert(offsetof(FIDNALJJLMJ, OJAGLAIBCOE) == 0x0, "FIDNALJJLMJ.OJAGLAIBCOE offset mismatch");
static_assert(offsetof(FIDNALJJLMJ, FLICIOLPPFL) == 0x70, "FIDNALJJLMJ.FLICIOLPPFL offset mismatch");
static_assert(offsetof(FIDNALJJLMJ, HCJLLFFHNCA) == 0xE0, "FIDNALJJLMJ.HCJLLFFHNCA offset mismatch");
static_assert(offsetof(FIDNALJJLMJ, GDNGFPHJGAK) == 0xE8, "FIDNALJJLMJ.GDNGFPHJGAK offset mismatch");
static_assert(offsetof(FIDNALJJLMJ, JDGAKOINMEA) == 0xF0, "FIDNALJJLMJ.JDGAKOINMEA offset mismatch");
static_assert(offsetof(FIDNALJJLMJ, APAKCBFMCAB) == 0xF8, "FIDNALJJLMJ.APAKCBFMCAB offset mismatch");
static_assert(offsetof(FIDNALJJLMJ, MCLLALGABAB) == 0xFC, "FIDNALJJLMJ.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
