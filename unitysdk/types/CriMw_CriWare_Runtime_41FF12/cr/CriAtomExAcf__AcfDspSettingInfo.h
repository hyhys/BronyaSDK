#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACF_ACFDSPSETTINGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3085150)

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__AcfDspSettingInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41657u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_busIndexes = 0x8u;
    static constexpr ::std::size_t kField_extendBusIndexes = 0x10u;
    static constexpr ::std::size_t kField_snapshotStartIndex = 0x18u;
    static constexpr ::std::size_t kField_numBuses = 0x1Au;
    static constexpr ::std::size_t kField_numExtendBuses = 0x1Bu;
    static constexpr ::std::size_t kField_numSnapshots = 0x1Cu;
    static constexpr ::std::size_t kField_snapshotWorkSize = 0x1Eu;
    static constexpr ::std::size_t kField_numMixerAisacs = 0x20u;
    static constexpr ::std::size_t kField_mixerAisacStartIndex = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3085150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcf__AcfDspSettingInfo_TypeDefinitionIndex = 41657u;
#pragma pack(push, 1)
struct CriAtomExAcf__AcfDspSettingInfo {
    ::System::String* name; // 0x0
    ::Il2CppArray<::System::UInt16>* busIndexes; // 0x8
    ::Il2CppArray<::System::UInt16>* extendBusIndexes; // 0x10
    ::System::UInt16 snapshotStartIndex; // 0x18
    ::System::Byte numBuses; // 0x1A
    ::System::Byte numExtendBuses; // 0x1B
    ::System::UInt16 numSnapshots; // 0x1C
    ::System::UInt16 snapshotWorkSize; // 0x1E
    ::System::UInt16 numMixerAisacs; // 0x20
    ::System::UInt16 mixerAisacStartIndex; // 0x22
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3085150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACF_ACFDSPSETTINGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACF_ACFDSPSETTINGINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcf__AcfDspSettingInfo) == 0x28, "CriAtomExAcf__AcfDspSettingInfo size mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingInfo, name) == 0x0, "CriAtomExAcf__AcfDspSettingInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingInfo, busIndexes) == 0x8, "CriAtomExAcf__AcfDspSettingInfo.busIndexes offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingInfo, extendBusIndexes) == 0x10, "CriAtomExAcf__AcfDspSettingInfo.extendBusIndexes offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingInfo, snapshotStartIndex) == 0x18, "CriAtomExAcf__AcfDspSettingInfo.snapshotStartIndex offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingInfo, numBuses) == 0x1A, "CriAtomExAcf__AcfDspSettingInfo.numBuses offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingInfo, numExtendBuses) == 0x1B, "CriAtomExAcf__AcfDspSettingInfo.numExtendBuses offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingInfo, numSnapshots) == 0x1C, "CriAtomExAcf__AcfDspSettingInfo.numSnapshots offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingInfo, snapshotWorkSize) == 0x1E, "CriAtomExAcf__AcfDspSettingInfo.snapshotWorkSize offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingInfo, numMixerAisacs) == 0x20, "CriAtomExAcf__AcfDspSettingInfo.numMixerAisacs offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingInfo, mixerAisacStartIndex) == 0x22, "CriAtomExAcf__AcfDspSettingInfo.mixerAisacStartIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
