#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAcf__DspBusOutputType.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtom__SpeakerMapping.h"

#define CRIWARE_CRIATOMEXACF_ACFDSPBUSINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x3084590)

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__AcfDspBusInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41659u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_namePointer = 0x0u;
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
    static constexpr ::std::uintptr_t kRva_get_name = 0x3084590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcf__AcfDspBusInfo_TypeDefinitionIndex = 41659u;
#pragma pack(push, 1)
struct CriAtomExAcf__AcfDspBusInfo {
    ::System::IntPtr namePointer; // 0x0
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
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x3084590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACF_ACFDSPBUSINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACF_ACFDSPBUSINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcf__AcfDspBusInfo) == 0x40, "CriAtomExAcf__AcfDspBusInfo size mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, namePointer) == 0x0, "CriAtomExAcf__AcfDspBusInfo.namePointer offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, volume) == 0x8, "CriAtomExAcf__AcfDspBusInfo.volume offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, pan3dVolume) == 0xC, "CriAtomExAcf__AcfDspBusInfo.pan3dVolume offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, pan3dAngle) == 0x10, "CriAtomExAcf__AcfDspBusInfo.pan3dAngle offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, pan3dDistance) == 0x14, "CriAtomExAcf__AcfDspBusInfo.pan3dDistance offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, pan3dSpread) == 0x18, "CriAtomExAcf__AcfDspBusInfo.pan3dSpread offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, pan3dWideness) == 0x1C, "CriAtomExAcf__AcfDspBusInfo.pan3dWideness offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, fxIndexes) == 0x20, "CriAtomExAcf__AcfDspBusInfo.fxIndexes offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, busLinkIndexes) == 0x28, "CriAtomExAcf__AcfDspBusInfo.busLinkIndexes offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, busNo) == 0x30, "CriAtomExAcf__AcfDspBusInfo.busNo offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, numFxes) == 0x32, "CriAtomExAcf__AcfDspBusInfo.numFxes offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, numBusLinks) == 0x33, "CriAtomExAcf__AcfDspBusInfo.numBusLinks offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, speakerMapping) == 0x34, "CriAtomExAcf__AcfDspBusInfo.speakerMapping offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, outputType) == 0x38, "CriAtomExAcf__AcfDspBusInfo.outputType offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusInfo, outputOptions) == 0x3C, "CriAtomExAcf__AcfDspBusInfo.outputOptions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
