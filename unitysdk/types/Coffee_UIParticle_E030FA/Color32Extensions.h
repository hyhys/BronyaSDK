#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E02B70)
#define COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_LINEARTOGAMMA_OFFSET UNITYSDK_OFFSET(0x17E02350)
#define COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_GAMMATOLINEAR_OFFSET UNITYSDK_OFFSET(0x17E024F0)
#define COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_LINEARTOGAMMA_OFFSET_2 UNITYSDK_OFFSET(0x17E02690)
#define COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_GAMMATOLINEAR_OFFSET_2 UNITYSDK_OFFSET(0x17E02900)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct Color32Extensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41494u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_GammaToLinearLut = 0xC30u;
    static constexpr ::std::uint32_t kStatic_s_LinearToGammaLut = 0xC38u;
    static constexpr ::std::uint32_t kStatic_s_Colors = 0xC40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E02B70u;
    static constexpr ::std::uintptr_t kRva_LinearToGamma = 0x17E02350u;
    static constexpr ::std::uintptr_t kRva_GammaToLinear = 0x17E024F0u;
    static constexpr ::std::uintptr_t kRva_LinearToGamma_2 = 0x17E02690u;
    static constexpr ::std::uintptr_t kRva_GammaToLinear_2 = 0x17E02900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Color32Extensions_TypeDefinitionIndex = 41494u;
#pragma pack(push, 1)
class Color32Extensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_s_GammaToLinearLut() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(Color32Extensions_TypeDefinitionIndex, 0xC30u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_s_LinearToGammaLut() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(Color32Extensions_TypeDefinitionIndex, 0xC38u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Color32>** StaticGet_s_Colors() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Color32>**>(::Il2CppClass::GetStaticFieldFromIndex(Color32Extensions_TypeDefinitionIndex, 0xC40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E02B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LinearToGamma = ::System::Byte (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_LinearToGamma { static constexpr ::std::uintptr_t rva = 0x17E02350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinearToGamma"; using Fn = Fn_LinearToGamma; };
    static ::System::Byte LinearToGamma(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_LINEARTOGAMMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_LINEARTOGAMMA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GammaToLinear = ::System::Byte (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_GammaToLinear { static constexpr ::std::uintptr_t rva = 0x17E024F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GammaToLinear"; using Fn = Fn_GammaToLinear; };
    static ::System::Byte GammaToLinear(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_GAMMATOLINEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_GAMMATOLINEAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LinearToGamma_2 = ::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_LinearToGamma_2 { static constexpr ::std::uintptr_t rva = 0x17E02690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinearToGamma"; using Fn = Fn_LinearToGamma_2; };
    static ::System::Void LinearToGamma_2(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_LINEARTOGAMMA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_LINEARTOGAMMA_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GammaToLinear_2 = ::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_GammaToLinear_2 { static constexpr ::std::uintptr_t rva = 0x17E02900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GammaToLinear"; using Fn = Fn_GammaToLinear_2; };
    static ::System::Void GammaToLinear_2(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_GAMMATOLINEAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_COLOR32EXTENSIONS_GAMMATOLINEAR_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Color32Extensions) == 0x10, "Color32Extensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
