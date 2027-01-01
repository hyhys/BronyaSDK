#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_RTIDS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC7AA80)

namespace RPG::CustomRP {
namespace offsets {
struct RTIDs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39364u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_SkillRadialColorBlur0 = 0x2840u;
    static constexpr ::std::uint32_t kStatic_m_SkillRadialMaskBlur1 = 0x2844u;
    static constexpr ::std::uint32_t kStatic_m_HalfSceneColorTex = 0x2848u;
    static constexpr ::std::uint32_t kStatic_m_MBReconstuctSceneColor = 0x284Cu;
    static constexpr ::std::uint32_t kStatic_m_FinalBuffer = 0x2850u;
    static constexpr ::std::uint32_t kStatic_m_ChromaticAberrationTex = 0x2854u;
    static constexpr ::std::uint32_t kStatic_m_RadialBlurTex = 0x2858u;
    static constexpr ::std::uint32_t kStatic_m_DOFHalfSceneColor = 0x285Cu;
    static constexpr ::std::uint32_t kStatic_m_DirBlurTex = 0x2860u;
    static constexpr ::std::uint32_t kStatic_m_FxaaInputTex = 0x2864u;
    static constexpr ::std::uint32_t kStatic_m_SkillRadialColorBlur1 = 0x2868u;
    static constexpr ::std::uint32_t kStatic_m_SkillRadialMaskBlur0 = 0x286Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC7AA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RTIDs_TypeDefinitionIndex = 39364u;
#pragma pack(push, 1)
class RTIDs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_SkillRadialColorBlur0() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x2840u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SkillRadialMaskBlur1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x2844u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_HalfSceneColorTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x2848u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MBReconstuctSceneColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x284Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FinalBuffer() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x2850u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ChromaticAberrationTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x2854u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RadialBlurTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x2858u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DOFHalfSceneColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x285Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DirBlurTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x2860u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FxaaInputTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x2864u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SkillRadialColorBlur1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x2868u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SkillRadialMaskBlur0() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDs_TypeDefinitionIndex, 0x286Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC7AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RTIDS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RTIDS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RTIDs) == 0x10, "RTIDs size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
