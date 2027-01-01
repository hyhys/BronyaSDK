#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_RPEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x2146EF80)
#define UNITYENGINE_RENDERING_RPEXT_RESET_OFFSET UNITYSDK_OFFSET(0x2146EDE0)
#define UNITYENGINE_RENDERING_RPEXT_GETGRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x214550B0)
#define UNITYENGINE_RENDERING_RPEXT_GETGRAPHICSFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x2146EE50)

namespace UnityEngine::Rendering {
namespace offsets {
struct RPExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37256u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_FormatTable = 0x3BD40u;
    static constexpr ::std::uint32_t kStatic_m_IsDefaultSRGB = 0xE000u;
    static constexpr ::std::uint32_t kStatic_m_DefaultFormat = 0xE004u;
    static constexpr ::std::uint32_t kStatic_m_DefaultHDRFromat = 0xE008u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2146EF80u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2146EDE0u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsFormat = 0x214550B0u;
    static constexpr ::std::uintptr_t kRva_m_GetGraphicsFormat = 0x2146EE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPExt_TypeDefinitionIndex = 37256u;
#pragma pack(push, 1)
class RPExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>** StaticGet_m_FormatTable() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>**>(::Il2CppClass::GetStaticFieldFromIndex(RPExt_TypeDefinitionIndex, 0x3BD40u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsDefaultSRGB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPExt_TypeDefinitionIndex, 0xE000u));
    }
    [[nodiscard]] static ::UnityEngine::Experimental::Rendering::GraphicsFormat* StaticGet_m_DefaultFormat() noexcept {
        return reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat*>(::Il2CppClass::GetStaticFieldFromIndex(RPExt_TypeDefinitionIndex, 0xE004u));
    }
    [[nodiscard]] static ::UnityEngine::Experimental::Rendering::GraphicsFormat* StaticGet_m_DefaultHDRFromat() noexcept {
        return reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat*>(::Il2CppClass::GetStaticFieldFromIndex(RPExt_TypeDefinitionIndex, 0xE008u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2146EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RPEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RPEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2146EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    static ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RPEXT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RPEXT_RESET_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat*, ::UnityEngine::RenderTextureReadWrite, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetGraphicsFormat { static constexpr ::std::uintptr_t rva = 0x214550B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsFormat"; using Fn = Fn_GetGraphicsFormat; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat(::UnityEngine::RenderTextureFormat* a1, ::UnityEngine::RenderTextureReadWrite a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RPEXT_GETGRAPHICSFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat*, ::UnityEngine::RenderTextureReadWrite, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RPEXT_GETGRAPHICSFORMAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetGraphicsFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat, ::UnityEngine::Rendering::TextureColorSpace*, const ::MethodInfo*);
    struct Hook_m_GetGraphicsFormat { static constexpr ::std::uintptr_t rva = 0x2146EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGraphicsFormat"; using Fn = Fn_m_GetGraphicsFormat; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat m_GetGraphicsFormat(::UnityEngine::RenderTextureFormat a1, ::UnityEngine::Rendering::TextureColorSpace* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RPEXT_GETGRAPHICSFORMAT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat, ::UnityEngine::Rendering::TextureColorSpace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RPEXT_GETGRAPHICSFORMAT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPExt) == 0x10, "RPExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
