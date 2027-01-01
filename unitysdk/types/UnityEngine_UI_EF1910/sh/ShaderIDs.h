#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_SHADERIDS_CTOR_OFFSET UNITYSDK_OFFSET(0x216F35B0)
#define UNITYENGINE_UI_SHADERIDS_CCTOR_OFFSET UNITYSDK_OFFSET(0x216F35C0)

namespace UnityEngine::UI {
namespace offsets {
struct ShaderIDs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6883u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskTexSlice0 = 0x9410u;
    static constexpr ::std::uint32_t kStatic_m_StencilWriteMask = 0x9414u;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskFillParams = 0x9418u;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskAlphaST = 0x941Cu;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskSoftRanges = 0x9420u;
    static constexpr ::std::uint32_t kStatic_m_StencilOp = 0x9424u;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskDiv0 = 0x9428u;
    static constexpr ::std::uint32_t kStatic_m_StencilReadMask = 0x942Cu;
    static constexpr ::std::uint32_t kStatic_m_ColorMask = 0x9430u;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskDiv1 = 0x9434u;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskTextureST = 0x9438u;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskTexSlice1 = 0x943Cu;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskTexSlice = 0x9440u;
    static constexpr ::std::uint32_t kStatic_m_Stencil = 0x9444u;
    static constexpr ::std::uint32_t kStatic_m_UseUIAlphaClip = 0x9448u;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskFillParams2 = 0x944Cu;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskTransform = 0x9450u;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskTexture = 0x9454u;
    static constexpr ::std::uint32_t kStatic_m_SmoothMaskType = 0x9458u;
    static constexpr ::std::uint32_t kStatic_m_StencilComp = 0x945Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216F35B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216F35C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderIDs_TypeDefinitionIndex = 6883u;
#pragma pack(push, 1)
class ShaderIDs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskTexSlice0() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9410u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_StencilWriteMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9414u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskFillParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9418u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskAlphaST() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x941Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskSoftRanges() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9420u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_StencilOp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9424u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskDiv0() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9428u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_StencilReadMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x942Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ColorMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9430u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskDiv1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9434u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskTextureST() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9438u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskTexSlice1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x943Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskTexSlice() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9440u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Stencil() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9444u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UseUIAlphaClip() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9448u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskFillParams2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x944Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskTransform() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9450u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskTexture() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9454u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SmoothMaskType() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x9458u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_StencilComp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x945Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216F35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADERIDS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADERIDS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216F35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADERIDS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADERIDS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderIDs) == 0x10, "ShaderIDs size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
