#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__DspBusInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41812u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_volume = 0x8u;
    static constexpr ::std::size_t kField_pan3dVolume = 0xCu;
    static constexpr ::std::size_t kField_pan3dAngle = 0x10u;
    static constexpr ::std::size_t kField_pan3dDistance = 0x14u;
    static constexpr ::std::size_t kField_pan3dSpread = 0x18u;
    static constexpr ::std::size_t kField_pan3dWideness = 0x1Cu;
    static constexpr ::std::size_t kField_fxIndexes = 0x20u;
    static constexpr ::std::size_t kField_busLinkIndexes = 0x28u;
    static constexpr ::std::size_t kField_busNo = 0x30u;
    static constexpr ::std::size_t kField_numFxes = 0x32u;
    static constexpr ::std::size_t kField_numBusLinks = 0x33u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__DspBusInfo_TypeDefinitionIndex = 41812u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__DspBusInfo {
    ::System::String* name; // 0x0
    ::System::Single volume; // 0x8
    ::System::Single pan3dVolume; // 0xC
    ::System::Single pan3dAngle; // 0x10
    ::System::Single pan3dDistance; // 0x14
    ::System::Single pan3dSpread; // 0x18
    ::System::Single pan3dWideness; // 0x1C
    ::Il2CppArray<::System::UInt16>* fxIndexes; // 0x20
    ::Il2CppArray<::System::UInt16>* busLinkIndexes; // 0x28
    ::System::UInt16 busNo; // 0x30
    ::System::Byte numFxes; // 0x32
    ::System::Byte numBusLinks; // 0x33
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__DspBusInfo) == 0x38, "CriAtomExAcfDebug__DspBusInfo size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, name) == 0x0, "CriAtomExAcfDebug__DspBusInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, volume) == 0x8, "CriAtomExAcfDebug__DspBusInfo.volume offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, pan3dVolume) == 0xC, "CriAtomExAcfDebug__DspBusInfo.pan3dVolume offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, pan3dAngle) == 0x10, "CriAtomExAcfDebug__DspBusInfo.pan3dAngle offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, pan3dDistance) == 0x14, "CriAtomExAcfDebug__DspBusInfo.pan3dDistance offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, pan3dSpread) == 0x18, "CriAtomExAcfDebug__DspBusInfo.pan3dSpread offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, pan3dWideness) == 0x1C, "CriAtomExAcfDebug__DspBusInfo.pan3dWideness offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, fxIndexes) == 0x20, "CriAtomExAcfDebug__DspBusInfo.fxIndexes offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, busLinkIndexes) == 0x28, "CriAtomExAcfDebug__DspBusInfo.busLinkIndexes offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, busNo) == 0x30, "CriAtomExAcfDebug__DspBusInfo.busNo offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, numFxes) == 0x32, "CriAtomExAcfDebug__DspBusInfo.numFxes offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfo, numBusLinks) == 0x33, "CriAtomExAcfDebug__DspBusInfo.numBusLinks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
