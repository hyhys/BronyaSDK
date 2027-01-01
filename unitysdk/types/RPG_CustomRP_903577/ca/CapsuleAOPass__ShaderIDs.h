#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CAPSULEAOPASS_SHADERIDS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC1AF70)

namespace RPG::CustomRP {
namespace offsets {
struct CapsuleAOPass__ShaderIDs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39140u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_OccluderListBufferRW = 0x158F0u;
    static constexpr ::std::uint32_t kStatic_m_ConeOcclusionTex = 0x158F4u;
    static constexpr ::std::uint32_t kStatic_m_HiZMipLevel = 0x158F8u;
    static constexpr ::std::uint32_t kStatic_m_NumDynamicOccluders = 0x158FCu;
    static constexpr ::std::uint32_t kStatic_m_DynamicOccluderBuffer = 0x15900u;
    static constexpr ::std::uint32_t kStatic_m_HizMinTex_TexelSize = 0x15904u;
    static constexpr ::std::uint32_t kStatic_m_CapsuleAOColor = 0x15908u;
    static constexpr ::std::uint32_t kStatic_m_OccluderListLookupTextureRW = 0x1590Cu;
    static constexpr ::std::uint32_t kStatic_m_InvProjectMatrix = 0x15910u;
    static constexpr ::std::uint32_t kStatic_m_Tile_Size = 0x15914u;
    static constexpr ::std::uint32_t kStatic_m_TileSizeInHiZMipN = 0x15918u;
    static constexpr ::std::uint32_t kStatic_m_OccluderListPitch = 0x1591Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC1AF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CapsuleAOPass__ShaderIDs_TypeDefinitionIndex = 39140u;
#pragma pack(push, 1)
class CapsuleAOPass__ShaderIDs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_OccluderListBufferRW() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x158F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ConeOcclusionTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x158F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_HiZMipLevel() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x158F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NumDynamicOccluders() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x158FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DynamicOccluderBuffer() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x15900u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_HizMinTex_TexelSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x15904u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CapsuleAOColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x15908u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OccluderListLookupTextureRW() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x1590Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_InvProjectMatrix() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x15910u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Tile_Size() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x15914u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_TileSizeInHiZMipN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x15918u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OccluderListPitch() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass__ShaderIDs_TypeDefinitionIndex, 0x1591Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC1AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEAOPASS_SHADERIDS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEAOPASS_SHADERIDS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CapsuleAOPass__ShaderIDs) == 0x10, "CapsuleAOPass__ShaderIDs size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
