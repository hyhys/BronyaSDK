#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Embree {
namespace offsets {
struct EmbreeWrapper__RTCRay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48894u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_org_x = 0x0u;
    static constexpr ::std::size_t kField_org_y = 0x4u;
    static constexpr ::std::size_t kField_org_z = 0x8u;
    static constexpr ::std::size_t kField_tnear = 0xCu;
    static constexpr ::std::size_t kField_dir_x = 0x10u;
    static constexpr ::std::size_t kField_dir_y = 0x14u;
    static constexpr ::std::size_t kField_dir_z = 0x18u;
    static constexpr ::std::size_t kField_time_ = 0x1Cu;
    static constexpr ::std::size_t kField_tfar = 0x20u;
    static constexpr ::std::size_t kField_mask = 0x24u;
    static constexpr ::std::size_t kField_id = 0x28u;
    static constexpr ::std::size_t kField_flags = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeWrapper__RTCRay_TypeDefinitionIndex = 48894u;
#pragma pack(push, 1)
struct EmbreeWrapper__RTCRay {
    ::System::Single org_x; // 0x0
    ::System::Single org_y; // 0x4
    ::System::Single org_z; // 0x8
    ::System::Single tnear; // 0xC
    ::System::Single dir_x; // 0x10
    ::System::Single dir_y; // 0x14
    ::System::Single dir_z; // 0x18
    ::System::Single time_; // 0x1C
    ::System::Single tfar; // 0x20
    ::System::UInt32 mask; // 0x24
    ::System::UInt32 id; // 0x28
    ::System::UInt32 flags; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeWrapper__RTCRay) == 0x30, "EmbreeWrapper__RTCRay size mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, org_x) == 0x0, "EmbreeWrapper__RTCRay.org_x offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, org_y) == 0x4, "EmbreeWrapper__RTCRay.org_y offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, org_z) == 0x8, "EmbreeWrapper__RTCRay.org_z offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, tnear) == 0xC, "EmbreeWrapper__RTCRay.tnear offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, dir_x) == 0x10, "EmbreeWrapper__RTCRay.dir_x offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, dir_y) == 0x14, "EmbreeWrapper__RTCRay.dir_y offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, dir_z) == 0x18, "EmbreeWrapper__RTCRay.dir_z offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, time_) == 0x1C, "EmbreeWrapper__RTCRay.time_ offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, tfar) == 0x20, "EmbreeWrapper__RTCRay.tfar offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, mask) == 0x24, "EmbreeWrapper__RTCRay.mask offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, id) == 0x28, "EmbreeWrapper__RTCRay.id offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRay, flags) == 0x2C, "EmbreeWrapper__RTCRay.flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
