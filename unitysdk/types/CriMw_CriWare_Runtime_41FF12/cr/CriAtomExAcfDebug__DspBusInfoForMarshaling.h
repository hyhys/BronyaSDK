#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAcf__DspBusOutputType.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtom__SpeakerMapping.h"

#define CRIWARE_CRIATOMEXACFDEBUG_DSPBUSINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0x3086790)

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__DspBusInfoForMarshaling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41819u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_namePtr = 0x0u;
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
    static constexpr ::std::size_t kField_speakerMapping = 0x34u;
    static constexpr ::std::size_t kField_outputType = 0x38u;
    static constexpr ::std::size_t kField_outputOptions = 0x3Cu;
    static constexpr ::std::uintptr_t kRva_Convert = 0x3086790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__DspBusInfoForMarshaling_TypeDefinitionIndex = 41819u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__DspBusInfoForMarshaling {
    ::System::IntPtr namePtr; // 0x0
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
    ::CriWare::CriAtom__SpeakerMapping speakerMapping; // 0x34
    ::CriWare::CriAtomExAcf__DspBusOutputType outputType; // 0x38
    ::System::Byte outputOptions; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Convert = ::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__DspBusInfo*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x3086790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::CriWare::CriAtomExAcfDebug__DspBusInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_DSPBUSINFOFORMARSHALING_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__DspBusInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_DSPBUSINFOFORMARSHALING_CONVERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__DspBusInfoForMarshaling) == 0x40, "CriAtomExAcfDebug__DspBusInfoForMarshaling size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, namePtr) == 0x0, "CriAtomExAcfDebug__DspBusInfoForMarshaling.namePtr offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, volume) == 0x8, "CriAtomExAcfDebug__DspBusInfoForMarshaling.volume offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, pan3dVolume) == 0xC, "CriAtomExAcfDebug__DspBusInfoForMarshaling.pan3dVolume offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, pan3dAngle) == 0x10, "CriAtomExAcfDebug__DspBusInfoForMarshaling.pan3dAngle offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, pan3dDistance) == 0x14, "CriAtomExAcfDebug__DspBusInfoForMarshaling.pan3dDistance offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, pan3dSpread) == 0x18, "CriAtomExAcfDebug__DspBusInfoForMarshaling.pan3dSpread offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, pan3dWideness) == 0x1C, "CriAtomExAcfDebug__DspBusInfoForMarshaling.pan3dWideness offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, fxIndexes) == 0x20, "CriAtomExAcfDebug__DspBusInfoForMarshaling.fxIndexes offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, busLinkIndexes) == 0x28, "CriAtomExAcfDebug__DspBusInfoForMarshaling.busLinkIndexes offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, busNo) == 0x30, "CriAtomExAcfDebug__DspBusInfoForMarshaling.busNo offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, numFxes) == 0x32, "CriAtomExAcfDebug__DspBusInfoForMarshaling.numFxes offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, numBusLinks) == 0x33, "CriAtomExAcfDebug__DspBusInfoForMarshaling.numBusLinks offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, speakerMapping) == 0x34, "CriAtomExAcfDebug__DspBusInfoForMarshaling.speakerMapping offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, outputType) == 0x38, "CriAtomExAcfDebug__DspBusInfoForMarshaling.outputType offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__DspBusInfoForMarshaling, outputOptions) == 0x3C, "CriAtomExAcfDebug__DspBusInfoForMarshaling.outputOptions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
