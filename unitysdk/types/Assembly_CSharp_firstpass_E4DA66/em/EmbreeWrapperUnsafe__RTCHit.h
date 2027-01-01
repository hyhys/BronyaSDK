#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Embree {
namespace offsets {
struct EmbreeWrapperUnsafe__RTCHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48901u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ng_x = 0x0u;
    static constexpr ::std::size_t kField_Ng_y = 0x4u;
    static constexpr ::std::size_t kField_Ng_z = 0x8u;
    static constexpr ::std::size_t kField_u = 0xCu;
    static constexpr ::std::size_t kField_v = 0x10u;
    static constexpr ::std::size_t kField_primID = 0x14u;
    static constexpr ::std::size_t kField_geomID = 0x18u;
    static constexpr ::std::size_t kField_instID_0 = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeWrapperUnsafe__RTCHit_TypeDefinitionIndex = 48901u;
#pragma pack(push, 1)
struct EmbreeWrapperUnsafe__RTCHit {
    ::System::Single Ng_x; // 0x0
    ::System::Single Ng_y; // 0x4
    ::System::Single Ng_z; // 0x8
    ::System::Single u; // 0xC
    ::System::Single v; // 0x10
    ::System::UInt32 primID; // 0x14
    ::System::UInt32 geomID; // 0x18
    ::System::UInt32 instID_0; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeWrapperUnsafe__RTCHit) == 0x20, "EmbreeWrapperUnsafe__RTCHit size mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCHit, Ng_x) == 0x0, "EmbreeWrapperUnsafe__RTCHit.Ng_x offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCHit, Ng_y) == 0x4, "EmbreeWrapperUnsafe__RTCHit.Ng_y offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCHit, Ng_z) == 0x8, "EmbreeWrapperUnsafe__RTCHit.Ng_z offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCHit, u) == 0xC, "EmbreeWrapperUnsafe__RTCHit.u offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCHit, v) == 0x10, "EmbreeWrapperUnsafe__RTCHit.v offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCHit, primID) == 0x14, "EmbreeWrapperUnsafe__RTCHit.primID offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCHit, geomID) == 0x18, "EmbreeWrapperUnsafe__RTCHit.geomID offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCHit, instID_0) == 0x1C, "EmbreeWrapperUnsafe__RTCHit.instID_0 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
