#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NENAEDAOCDI_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBF1670)
#define NENAEDAOCDI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCBF0DD0)
#define NENAEDAOCDI_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xCBF10F0)
#define NENAEDAOCDI_GDOHCMKJAPK_OFFSET UNITYSDK_OFFSET(0xCBF0E50)

namespace offsets {
struct NENAEDAOCDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76346u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KGIJAGKPGMO = 0x2A7D0u;
    static constexpr ::std::uint32_t kStatic_DHJPAMNMOGO = 0x2A7D8u;
    static constexpr ::std::uint32_t kStatic_IEMGKEFBPCG = 0x2A7E0u;
    static constexpr ::std::uint32_t kStatic_LHLFBFGOGGN = 0x8C70u;
    static constexpr ::std::uint32_t kStatic_MFMCJABEDLE = 0x8C7Cu;
    static constexpr ::std::uint32_t kStatic_BKHBJLICFPM = 0x8C80u;
    static constexpr ::std::uint32_t kStatic_PFMBDNAPPJH = 0x8C8Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCBF1670u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCBF0DD0u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xCBF10F0u;
    static constexpr ::std::uintptr_t kRva_GDOHCMKJAPK = 0xCBF0E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NENAEDAOCDI_TypeDefinitionIndex = 76346u;
#pragma pack(push, 1)
class NENAEDAOCDI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_KGIJAGKPGMO() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(NENAEDAOCDI_TypeDefinitionIndex, 0x2A7D0u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_DHJPAMNMOGO() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(NENAEDAOCDI_TypeDefinitionIndex, 0x2A7D8u));
    }
    [[nodiscard]] static ::UnityEngine::Camera** StaticGet_IEMGKEFBPCG() noexcept {
        return reinterpret_cast<::UnityEngine::Camera**>(::Il2CppClass::GetStaticFieldFromIndex(NENAEDAOCDI_TypeDefinitionIndex, 0x2A7E0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_LHLFBFGOGGN() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(NENAEDAOCDI_TypeDefinitionIndex, 0x8C70u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_MFMCJABEDLE() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(NENAEDAOCDI_TypeDefinitionIndex, 0x8C7Cu));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_BKHBJLICFPM() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(NENAEDAOCDI_TypeDefinitionIndex, 0x8C80u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_PFMBDNAPPJH() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(NENAEDAOCDI_TypeDefinitionIndex, 0x8C8Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCBF1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENAEDAOCDI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENAEDAOCDI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCBF0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    static ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENAEDAOCDI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENAEDAOCDI_HADOHLNHHGB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xCBF10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    static ::System::Void HCCKBPDFINA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENAEDAOCDI_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENAEDAOCDI_HCCKBPDFINA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GDOHCMKJAPK = ::System::Void (*)(::System::Boolean, ::UnityEngine::Camera*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GDOHCMKJAPK { static constexpr ::std::uintptr_t rva = 0xCBF0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDOHCMKJAPK"; using Fn = Fn_GDOHCMKJAPK; };
    static ::System::Void GDOHCMKJAPK(::System::Boolean a1, ::UnityEngine::Camera* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENAEDAOCDI_GDOHCMKJAPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::UnityEngine::Camera*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENAEDAOCDI_GDOHCMKJAPK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NENAEDAOCDI) == 0x10, "NENAEDAOCDI size mismatch");
UNITYSDK_DIAG_POP
