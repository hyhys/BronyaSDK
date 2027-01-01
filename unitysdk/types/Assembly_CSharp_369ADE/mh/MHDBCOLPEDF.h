#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mh/MHDBCOLPEDF__IOAHMCFEKIE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MHDBCOLPEDF_ALMHPKHFPPI_OFFSET UNITYSDK_OFFSET(0xC96C2D0)
#define MHDBCOLPEDF_MEIMHFNPMDM_OFFSET UNITYSDK_OFFSET(0xC96C400)
#define MHDBCOLPEDF_HPNGFLEFKEL_OFFSET UNITYSDK_OFFSET(0xC96CFB0)
#define MHDBCOLPEDF_GMBBMMFAJGE_OFFSET UNITYSDK_OFFSET(0xC96C9C0)
#define MHDBCOLPEDF_BOHJLMADOMF_OFFSET UNITYSDK_OFFSET(0xC96CF40)
#define MHDBCOLPEDF_OCPEOPNNGNH_OFFSET UNITYSDK_OFFSET(0xC96DD10)
#define MHDBCOLPEDF_IHGLLMBBABJ_OFFSET UNITYSDK_OFFSET(0xC96DDA0)
#define MHDBCOLPEDF_BALHFHLBLPA_OFFSET UNITYSDK_OFFSET(0xC96E410)

namespace offsets {
struct MHDBCOLPEDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62196u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ALMHPKHFPPI = 0xC96C2D0u;
    static constexpr ::std::uintptr_t kRva_MEIMHFNPMDM = 0xC96C400u;
    static constexpr ::std::uintptr_t kRva_HPNGFLEFKEL = 0xC96CFB0u;
    static constexpr ::std::uintptr_t kRva_GMBBMMFAJGE = 0xC96C9C0u;
    static constexpr ::std::uintptr_t kRva_BOHJLMADOMF = 0xC96CF40u;
    static constexpr ::std::uintptr_t kRva_OCPEOPNNGNH = 0xC96DD10u;
    static constexpr ::std::uintptr_t kRva_IHGLLMBBABJ = 0xC96DDA0u;
    static constexpr ::std::uintptr_t kRva_BALHFHLBLPA = 0xC96E410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHDBCOLPEDF_TypeDefinitionIndex = 62196u;
#pragma pack(push, 1)
class MHDBCOLPEDF : public ::Il2CppObject {
public:
    using IOAHMCFEKIE = ::MHDBCOLPEDF__IOAHMCFEKIE;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ALMHPKHFPPI = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ALMHPKHFPPI { static constexpr ::std::uintptr_t rva = 0xC96C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALMHPKHFPPI"; using Fn = Fn_ALMHPKHFPPI; };
    static ::System::Single ALMHPKHFPPI(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDBCOLPEDF_ALMHPKHFPPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDBCOLPEDF_ALMHPKHFPPI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MEIMHFNPMDM = ::MHDBCOLPEDF__IOAHMCFEKIE (*)(::UnityEngine::Transform*, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_MEIMHFNPMDM { static constexpr ::std::uintptr_t rva = 0xC96C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIMHFNPMDM"; using Fn = Fn_MEIMHFNPMDM; };
    static ::MHDBCOLPEDF__IOAHMCFEKIE MEIMHFNPMDM(::UnityEngine::Transform* a1, ::UnityEngine::Quaternion a2, ::System::Single a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single a6, ::System::Boolean a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDBCOLPEDF_MEIMHFNPMDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MHDBCOLPEDF__IOAHMCFEKIE (*)(::UnityEngine::Transform*, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDBCOLPEDF_MEIMHFNPMDM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_HPNGFLEFKEL = ::UnityEngine::Quaternion (*)(::UnityEngine::Transform*, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::MHDBCOLPEDF__IOAHMCFEKIE, const ::MethodInfo*);
    struct Hook_HPNGFLEFKEL { static constexpr ::std::uintptr_t rva = 0xC96CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNGFLEFKEL"; using Fn = Fn_HPNGFLEFKEL; };
    static ::UnityEngine::Quaternion HPNGFLEFKEL(::UnityEngine::Transform* a1, ::UnityEngine::Quaternion a2, ::System::Single a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single a6, ::MHDBCOLPEDF__IOAHMCFEKIE a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDBCOLPEDF_HPNGFLEFKEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Transform*, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::MHDBCOLPEDF__IOAHMCFEKIE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDBCOLPEDF_HPNGFLEFKEL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GMBBMMFAJGE = ::System::Boolean (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, const ::MethodInfo*);
    struct Hook_GMBBMMFAJGE { static constexpr ::std::uintptr_t rva = 0xC96C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMBBMMFAJGE"; using Fn = Fn_GMBBMMFAJGE; };
    static ::System::Boolean GMBBMMFAJGE(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDBCOLPEDF_GMBBMMFAJGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDBCOLPEDF_GMBBMMFAJGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BOHJLMADOMF = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_BOHJLMADOMF { static constexpr ::std::uintptr_t rva = 0xC96CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOHJLMADOMF"; using Fn = Fn_BOHJLMADOMF; };
    static ::System::Single BOHJLMADOMF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDBCOLPEDF_BOHJLMADOMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDBCOLPEDF_BOHJLMADOMF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OCPEOPNNGNH = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OCPEOPNNGNH { static constexpr ::std::uintptr_t rva = 0xC96DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCPEOPNNGNH"; using Fn = Fn_OCPEOPNNGNH; };
    static ::System::Single OCPEOPNNGNH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDBCOLPEDF_OCPEOPNNGNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDBCOLPEDF_OCPEOPNNGNH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IHGLLMBBABJ = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_IHGLLMBBABJ { static constexpr ::std::uintptr_t rva = 0xC96DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHGLLMBBABJ"; using Fn = Fn_IHGLLMBBABJ; };
    static ::UnityEngine::Vector3 IHGLLMBBABJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Boolean a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDBCOLPEDF_IHGLLMBBABJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDBCOLPEDF_IHGLLMBBABJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BALHFHLBLPA = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BALHFHLBLPA { static constexpr ::std::uintptr_t rva = 0xC96E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BALHFHLBLPA"; using Fn = Fn_BALHFHLBLPA; };
    static ::System::Single BALHFHLBLPA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDBCOLPEDF_BALHFHLBLPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDBCOLPEDF_BALHFHLBLPA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHDBCOLPEDF) == 0x10, "MHDBCOLPEDF size mismatch");
UNITYSDK_DIAG_POP
