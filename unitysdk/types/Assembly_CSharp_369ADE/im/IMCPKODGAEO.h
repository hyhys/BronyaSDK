#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMCPKODGAEO_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE85CB0)
#define IMCPKODGAEO_HEAEPCJDABF_OFFSET UNITYSDK_OFFSET(0xBE85250)
#define IMCPKODGAEO_FHJHGEHOBFG_OFFSET UNITYSDK_OFFSET(0xBE853E0)

namespace offsets {
struct IMCPKODGAEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50931u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AJDNIEDBIBP = 0x1F700u;
    static constexpr ::std::uint32_t kStatic_IKLBJPKGKGP = 0x1F708u;
    static constexpr ::std::uint32_t kStatic_EMFNLMMBGFI = 0x1F710u;
    static constexpr ::std::uint32_t kStatic_DHLANOMILKH = 0x1F718u;
    static constexpr ::std::uint32_t kStatic_FBGDGOIHNGC = 0x1F720u;
    static constexpr ::std::uint32_t kStatic_HJJGGMLHFFF = 0x7A50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE85CB0u;
    static constexpr ::std::uintptr_t kRva_HEAEPCJDABF = 0xBE85250u;
    static constexpr ::std::uintptr_t kRva_FHJHGEHOBFG = 0xBE853E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMCPKODGAEO_TypeDefinitionIndex = 50931u;
#pragma pack(push, 1)
class IMCPKODGAEO : public ::Il2CppObject {
public:
    using BlendingMode = ::IMCPKODGAEO__BlendingMode;
    using Noise3D = ::IMCPKODGAEO__Noise3D;
    using DepthBlend = ::IMCPKODGAEO__DepthBlend;
    using ColorGradient = ::IMCPKODGAEO__ColorGradient;
    using ClippingPlane = ::IMCPKODGAEO__ClippingPlane;
    using NNHDDGKCKPP = ::IMCPKODGAEO__NNHDDGKCKPP;
    using LKKGJJJKPAO = ::IMCPKODGAEO__LKKGJJJKPAO;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Rendering::BlendMode>** StaticGet_AJDNIEDBIBP() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Rendering::BlendMode>**>(::Il2CppClass::GetStaticFieldFromIndex(IMCPKODGAEO_TypeDefinitionIndex, 0x1F700u));
    }
    [[nodiscard]] static ::UnityEngine::MaterialPropertyBlock** StaticGet_IKLBJPKGKGP() noexcept {
        return reinterpret_cast<::UnityEngine::MaterialPropertyBlock**>(::Il2CppClass::GetStaticFieldFromIndex(IMCPKODGAEO_TypeDefinitionIndex, 0x1F708u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Boolean>** StaticGet_EMFNLMMBGFI() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(IMCPKODGAEO_TypeDefinitionIndex, 0x1F710u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Rendering::BlendMode>** StaticGet_DHLANOMILKH() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Rendering::BlendMode>**>(::Il2CppClass::GetStaticFieldFromIndex(IMCPKODGAEO_TypeDefinitionIndex, 0x1F718u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_FBGDGOIHNGC() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(IMCPKODGAEO_TypeDefinitionIndex, 0x1F720u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HJJGGMLHFFF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IMCPKODGAEO_TypeDefinitionIndex, 0x7A50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE85CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCPKODGAEO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCPKODGAEO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HEAEPCJDABF = ::UnityEngine::Material* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_HEAEPCJDABF { static constexpr ::std::uintptr_t rva = 0xBE85250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEAEPCJDABF"; using Fn = Fn_HEAEPCJDABF; };
    static ::UnityEngine::Material* HEAEPCJDABF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCPKODGAEO_HEAEPCJDABF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCPKODGAEO_HEAEPCJDABF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHJHGEHOBFG = ::UnityEngine::Material* (*)(::System::UInt32, ::IMCPKODGAEO__NNHDDGKCKPP*, const ::MethodInfo*);
    struct Hook_FHJHGEHOBFG { static constexpr ::std::uintptr_t rva = 0xBE853E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJHGEHOBFG"; using Fn = Fn_FHJHGEHOBFG; };
    static ::UnityEngine::Material* FHJHGEHOBFG(::System::UInt32 a1, ::IMCPKODGAEO__NNHDDGKCKPP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCPKODGAEO_FHJHGEHOBFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::System::UInt32, ::IMCPKODGAEO__NNHDDGKCKPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCPKODGAEO_FHJHGEHOBFG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMCPKODGAEO) == 0x10, "IMCPKODGAEO size mismatch");
UNITYSDK_DIAG_POP
