#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BindInfo__Type.h"

namespace RPGTools::Timeline {
namespace offsets {
struct BindInfo__BindReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50411u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x0u;
    static constexpr ::std::size_t kField_Track = 0x8u;
    static constexpr ::std::size_t kField_ExposedKey = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindInfo__BindReference_TypeDefinitionIndex = 50411u;
#pragma pack(push, 1)
struct BindInfo__BindReference {
    ::RPGTools::Timeline::BindInfo__Type Type; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::Timeline::TrackAsset* Track; // 0x8
    ::System::String* ExposedKey; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindInfo__BindReference) == 0x18, "BindInfo__BindReference size mismatch");
static_assert(offsetof(BindInfo__BindReference, Type) == 0x0, "BindInfo__BindReference.Type offset mismatch");
static_assert(offsetof(BindInfo__BindReference, Track) == 0x8, "BindInfo__BindReference.Track offset mismatch");
static_assert(offsetof(BindInfo__BindReference, ExposedKey) == 0x10, "BindInfo__BindReference.ExposedKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
