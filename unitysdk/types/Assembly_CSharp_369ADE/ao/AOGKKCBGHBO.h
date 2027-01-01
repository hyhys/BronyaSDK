#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOGKKCBGHBO_CCTOR_OFFSET UNITYSDK_OFFSET(0x17393740)
#define AOGKKCBGHBO_FHJFAACBEPM_OFFSET UNITYSDK_OFFSET(0x17393080)
#define AOGKKCBGHBO_MCHMLDGMINI_OFFSET UNITYSDK_OFFSET(0x173930E0)

namespace offsets {
struct AOGKKCBGHBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77082u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EEEMBMAHNMJ = 0x85C0u;
    static constexpr ::std::uint32_t kStatic_DPHNNDMOCPJ = 0x85C1u;
    static constexpr ::std::uint32_t kStatic_NNADHCHDDBE = 0x85C4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17393740u;
    static constexpr ::std::uintptr_t kRva_FHJFAACBEPM = 0x17393080u;
    static constexpr ::std::uintptr_t kRva_MCHMLDGMINI = 0x173930E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOGKKCBGHBO_TypeDefinitionIndex = 77082u;
#pragma pack(push, 1)
class AOGKKCBGHBO : public ::Il2CppObject {
public:
    using MNMCHAFKLLM = ::AOGKKCBGHBO__MNMCHAFKLLM;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_EEEMBMAHNMJ() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AOGKKCBGHBO_TypeDefinitionIndex, 0x85C0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DPHNNDMOCPJ() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AOGKKCBGHBO_TypeDefinitionIndex, 0x85C1u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NNADHCHDDBE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AOGKKCBGHBO_TypeDefinitionIndex, 0x85C4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17393740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGKKCBGHBO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGKKCBGHBO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FHJFAACBEPM = ::UnityEngine::ComputeShader* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FHJFAACBEPM { static constexpr ::std::uintptr_t rva = 0x17393080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJFAACBEPM"; using Fn = Fn_FHJFAACBEPM; };
    static ::UnityEngine::ComputeShader* FHJFAACBEPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGKKCBGHBO_FHJFAACBEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeShader* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGKKCBGHBO_FHJFAACBEPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MCHMLDGMINI = ::UnityEngine::Texture2D* (*)(::UnityEngine::Mesh*, ::RPG::Client::CrowdAnimator::SkinnedMeshData*, const ::MethodInfo*);
    struct Hook_MCHMLDGMINI { static constexpr ::std::uintptr_t rva = 0x173930E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCHMLDGMINI"; using Fn = Fn_MCHMLDGMINI; };
    static ::UnityEngine::Texture2D* MCHMLDGMINI(::UnityEngine::Mesh* a1, ::RPG::Client::CrowdAnimator::SkinnedMeshData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGKKCBGHBO_MCHMLDGMINI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::Mesh*, ::RPG::Client::CrowdAnimator::SkinnedMeshData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGKKCBGHBO_MCHMLDGMINI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOGKKCBGHBO) == 0x10, "AOGKKCBGHBO size mismatch");
UNITYSDK_DIAG_POP
