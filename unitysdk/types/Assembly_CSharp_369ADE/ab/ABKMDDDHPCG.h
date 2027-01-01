#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"

#define ABKMDDDHPCG_HMOGJKLNPMA_OFFSET UNITYSDK_OFFSET(0xF690)
#define ABKMDDDHPCG_GHCBGCMCIIO_OFFSET UNITYSDK_OFFSET(0xF6B0)
#define ABKMDDDHPCG_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xF6D0)

namespace offsets {
struct ABKMDDDHPCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71634u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKJLMNLCMBK = 0x0u;
    static constexpr ::std::size_t kField_JNPLKDGJJMC = 0x4u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x8u;
    static constexpr ::std::size_t kField_CONJAMJKHBI = 0xCu;
    static constexpr ::std::size_t kField_HJFFHBPCBNC = 0x10u;
    static constexpr ::std::size_t kField_MBENLBACNCG = 0x18u;
    static constexpr ::std::uintptr_t kRva_HMOGJKLNPMA = 0xF690u;
    static constexpr ::std::uintptr_t kRva_GHCBGCMCIIO = 0xF6B0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xF6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABKMDDDHPCG_TypeDefinitionIndex = 71634u;
#pragma pack(push, 1)
struct ABKMDDDHPCG {
    ::System::Boolean KKJLMNLCMBK; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single JNPLKDGJJMC; // 0x4
    ::System::Single APAKCBFMCAB; // 0x8
    ::System::Single CONJAMJKHBI; // 0xC
    ::RPG::Client::LookAtAdditiveCurveConstraint* HJFFHBPCBNC; // 0x10
    ::Il2CppList<::ABKMDDDHPCG>* MBENLBACNCG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HMOGJKLNPMA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HMOGJKLNPMA { static constexpr ::std::uintptr_t rva = 0xF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMOGJKLNPMA"; using Fn = Fn_HMOGJKLNPMA; };
    ::System::Boolean HMOGJKLNPMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABKMDDDHPCG_HMOGJKLNPMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABKMDDDHPCG_HMOGJKLNPMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHCBGCMCIIO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GHCBGCMCIIO { static constexpr ::std::uintptr_t rva = 0xF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCBGCMCIIO"; using Fn = Fn_GHCBGCMCIIO; };
    ::System::Int32 GHCBGCMCIIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABKMDDDHPCG_GHCBGCMCIIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABKMDDDHPCG_GHCBGCMCIIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::RootMotion::IKJob::IKTransformRef, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Vector3* a1, ::RootMotion::IKJob::IKTransformRef a2, ::RootMotion::IKJob::IKTransformRef a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABKMDDDHPCG_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::RootMotion::IKJob::IKTransformRef, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABKMDDDHPCG_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABKMDDDHPCG) == 0x20, "ABKMDDDHPCG size mismatch");
static_assert(offsetof(ABKMDDDHPCG, KKJLMNLCMBK) == 0x0, "ABKMDDDHPCG.KKJLMNLCMBK offset mismatch");
static_assert(offsetof(ABKMDDDHPCG, JNPLKDGJJMC) == 0x4, "ABKMDDDHPCG.JNPLKDGJJMC offset mismatch");
static_assert(offsetof(ABKMDDDHPCG, APAKCBFMCAB) == 0x8, "ABKMDDDHPCG.APAKCBFMCAB offset mismatch");
static_assert(offsetof(ABKMDDDHPCG, CONJAMJKHBI) == 0xC, "ABKMDDDHPCG.CONJAMJKHBI offset mismatch");
static_assert(offsetof(ABKMDDDHPCG, HJFFHBPCBNC) == 0x10, "ABKMDDDHPCG.HJFFHBPCBNC offset mismatch");
static_assert(offsetof(ABKMDDDHPCG, MBENLBACNCG) == 0x18, "ABKMDDDHPCG.MBENLBACNCG offset mismatch");
UNITYSDK_DIAG_POP
