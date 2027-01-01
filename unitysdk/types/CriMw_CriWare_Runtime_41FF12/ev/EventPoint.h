#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct EventPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41845u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cueName = 0x0u;
    static constexpr ::std::size_t kField_cueNameSize = 0x8u;
    static constexpr ::std::size_t kField_time_ = 0x10u;
    static constexpr ::std::size_t kField_tunit = 0x18u;
    static constexpr ::std::size_t kField_type = 0x20u;
    static constexpr ::std::size_t kField_paramString = 0x28u;
    static constexpr ::std::size_t kField_paramStringSize = 0x30u;
    static constexpr ::std::size_t kField_cntCallback = 0x34u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventPoint_TypeDefinitionIndex = 41845u;
#pragma pack(push, 1)
struct EventPoint {
    ::System::IntPtr cueName; // 0x0
    ::System::UInt32 cueNameSize; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::UInt64 time_; // 0x10
    ::System::UInt64 tunit; // 0x18
    ::System::Int32 type; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::IntPtr paramString; // 0x28
    ::System::UInt32 paramStringSize; // 0x30
    ::System::UInt32 cntCallback; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventPoint) == 0x38, "EventPoint size mismatch");
static_assert(offsetof(EventPoint, cueName) == 0x0, "EventPoint.cueName offset mismatch");
static_assert(offsetof(EventPoint, cueNameSize) == 0x8, "EventPoint.cueNameSize offset mismatch");
static_assert(offsetof(EventPoint, time_) == 0x10, "EventPoint.time_ offset mismatch");
static_assert(offsetof(EventPoint, tunit) == 0x18, "EventPoint.tunit offset mismatch");
static_assert(offsetof(EventPoint, type) == 0x20, "EventPoint.type offset mismatch");
static_assert(offsetof(EventPoint, paramString) == 0x28, "EventPoint.paramString offset mismatch");
static_assert(offsetof(EventPoint, paramStringSize) == 0x30, "EventPoint.paramStringSize offset mismatch");
static_assert(offsetof(EventPoint, cntCallback) == 0x34, "EventPoint.cntCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana
