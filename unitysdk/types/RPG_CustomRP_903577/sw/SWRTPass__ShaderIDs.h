#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_SWRTPASS_SHADERIDS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC83D40)

namespace RPG::CustomRP {
namespace offsets {
struct SWRTPass__ShaderIDs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39460u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_MainTex = 0x3A90u;
    static constexpr ::std::uint32_t kStatic_m_Indices = 0x3A94u;
    static constexpr ::std::uint32_t kStatic_m_TriangleIndex8 = 0x3A98u;
    static constexpr ::std::uint32_t kStatic_m_Normals = 0x3A9Cu;
    static constexpr ::std::uint32_t kStatic_m_Tangents = 0x3AA0u;
    static constexpr ::std::uint32_t kStatic_m_UVTransform = 0x3AA4u;
    static constexpr ::std::uint32_t kStatic_m_CapturePosWS = 0x3AA8u;
    static constexpr ::std::uint32_t kStatic_m_WorldToLocals = 0x3AACu;
    static constexpr ::std::uint32_t kStatic_m_Materials = 0x3AB0u;
    static constexpr ::std::uint32_t kStatic_m_SWRTCameraPosWS = 0x3AB4u;
    static constexpr ::std::uint32_t kStatic_m_BlasIndex = 0x3AB8u;
    static constexpr ::std::uint32_t kStatic_m_SWRTComputeResultRW = 0x3ABCu;
    static constexpr ::std::uint32_t kStatic_m_Positions = 0x3AC0u;
    static constexpr ::std::uint32_t kStatic_m_UVs = 0x3AC4u;
    static constexpr ::std::uint32_t kStatic_m_Triangle8 = 0x3AC8u;
    static constexpr ::std::uint32_t kStatic_m_SWRTComputeSize = 0x3ACCu;
    static constexpr ::std::uint32_t kStatic_m_BlasOffsets8 = 0x3AD0u;
    static constexpr ::std::uint32_t kStatic_m_AlbedoTex = 0x3AD4u;
    static constexpr ::std::uint32_t kStatic_m_BVHNodes8 = 0x3AD8u;
    static constexpr ::std::uint32_t kStatic_m_RendererIndex8 = 0x3ADCu;
    static constexpr ::std::uint32_t kStatic_m_NormalTex = 0x3AE0u;
    static constexpr ::std::uint32_t kStatic_m_SWRTCaptureDepth = 0x3AE4u;
    static constexpr ::std::uint32_t kStatic_m_LocalToWorlds = 0x3AE8u;
    static constexpr ::std::uint32_t kStatic_m_CaptureNrmWS = 0x3AECu;
    static constexpr ::std::uint32_t kStatic_m_SWRTComputeResult = 0x3AF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC83D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SWRTPass__ShaderIDs_TypeDefinitionIndex = 39460u;
#pragma pack(push, 1)
class SWRTPass__ShaderIDs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3A90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Indices() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3A94u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_TriangleIndex8() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3A98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Normals() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3A9Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Tangents() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UVTransform() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AA4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CapturePosWS() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AA8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_WorldToLocals() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Materials() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SWRTCameraPosWS() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AB4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BlasIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AB8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SWRTComputeResultRW() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3ABCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Positions() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UVs() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AC4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Triangle8() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AC8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SWRTComputeSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3ACCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BlasOffsets8() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AD0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_AlbedoTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AD4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BVHNodes8() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AD8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RendererIndex8() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3ADCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NormalTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SWRTCaptureDepth() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AE4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LocalToWorlds() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AE8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CaptureNrmWS() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SWRTComputeResult() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SWRTPass__ShaderIDs_TypeDefinitionIndex, 0x3AF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC83D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTPASS_SHADERIDS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTPASS_SHADERIDS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SWRTPass__ShaderIDs) == 0x10, "SWRTPass__ShaderIDs size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
