#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"

namespace offsets {
struct BBIOBFKEKCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71615u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFAIIMPOEJH = 0x0u;
    static constexpr ::std::size_t kField_GFBAKMBHAGO = 0x4u;
    static constexpr ::std::size_t kField_LKGHPDODGDI = 0x8u;
    static constexpr ::std::size_t kField_NDEADLMCHDE = 0x10u;
    static constexpr ::std::size_t kField_BKELDFGBPIE = 0x20u;
    static constexpr ::std::size_t kField_JMHAJGLPBGH = 0x28u;
    static constexpr ::std::size_t kField_FLPMDDEKPCO = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBIOBFKEKCF_TypeDefinitionIndex = 71615u;
#pragma pack(push, 1)
struct BBIOBFKEKCF {
    ::System::Boolean EFAIIMPOEJH; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 GFBAKMBHAGO; // 0x4
    ::UnityChan::SpringManager* LKGHPDODGDI; // 0x8
    ::RootMotion::IKJob::IKTransformRef NDEADLMCHDE; // 0x10
    ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>* BKELDFGBPIE; // 0x20
    ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>* JMHAJGLPBGH; // 0x28
    ::Il2CppArray<::UnityEngine::Vector3>* FLPMDDEKPCO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBIOBFKEKCF) == 0x38, "BBIOBFKEKCF size mismatch");
static_assert(offsetof(BBIOBFKEKCF, EFAIIMPOEJH) == 0x0, "BBIOBFKEKCF.EFAIIMPOEJH offset mismatch");
static_assert(offsetof(BBIOBFKEKCF, GFBAKMBHAGO) == 0x4, "BBIOBFKEKCF.GFBAKMBHAGO offset mismatch");
static_assert(offsetof(BBIOBFKEKCF, LKGHPDODGDI) == 0x8, "BBIOBFKEKCF.LKGHPDODGDI offset mismatch");
static_assert(offsetof(BBIOBFKEKCF, NDEADLMCHDE) == 0x10, "BBIOBFKEKCF.NDEADLMCHDE offset mismatch");
static_assert(offsetof(BBIOBFKEKCF, BKELDFGBPIE) == 0x20, "BBIOBFKEKCF.BKELDFGBPIE offset mismatch");
static_assert(offsetof(BBIOBFKEKCF, JMHAJGLPBGH) == 0x28, "BBIOBFKEKCF.JMHAJGLPBGH offset mismatch");
static_assert(offsetof(BBIOBFKEKCF, FLPMDDEKPCO) == 0x30, "BBIOBFKEKCF.FLPMDDEKPCO offset mismatch");
UNITYSDK_DIAG_POP
