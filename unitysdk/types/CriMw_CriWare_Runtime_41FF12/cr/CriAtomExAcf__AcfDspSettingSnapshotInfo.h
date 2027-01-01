#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACF_ACFDSPSETTINGSNAPSHOTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3085D00)

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__AcfDspSettingSnapshotInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41658u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_numBuses = 0x8u;
    static constexpr ::std::size_t kField_numExtendBuses = 0x9u;
    static constexpr ::std::size_t kField_reserved = 0x10u;
    static constexpr ::std::size_t kField_busIndexes = 0x18u;
    static constexpr ::std::size_t kField_extendBusIndexes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3085D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcf__AcfDspSettingSnapshotInfo_TypeDefinitionIndex = 41658u;
#pragma pack(push, 1)
struct CriAtomExAcf__AcfDspSettingSnapshotInfo {
    ::System::String* name; // 0x0
    ::System::Byte numBuses; // 0x8
    ::System::Byte numExtendBuses; // 0x9
    ::std::uint8_t _pad_0xA[0x6];
    ::Il2CppArray<::System::Byte>* reserved; // 0x10
    ::Il2CppArray<::System::UInt16>* busIndexes; // 0x18
    ::Il2CppArray<::System::UInt16>* extendBusIndexes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3085D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACF_ACFDSPSETTINGSNAPSHOTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACF_ACFDSPSETTINGSNAPSHOTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcf__AcfDspSettingSnapshotInfo) == 0x28, "CriAtomExAcf__AcfDspSettingSnapshotInfo size mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingSnapshotInfo, name) == 0x0, "CriAtomExAcf__AcfDspSettingSnapshotInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingSnapshotInfo, numBuses) == 0x8, "CriAtomExAcf__AcfDspSettingSnapshotInfo.numBuses offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingSnapshotInfo, numExtendBuses) == 0x9, "CriAtomExAcf__AcfDspSettingSnapshotInfo.numExtendBuses offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingSnapshotInfo, reserved) == 0x10, "CriAtomExAcf__AcfDspSettingSnapshotInfo.reserved offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingSnapshotInfo, busIndexes) == 0x18, "CriAtomExAcf__AcfDspSettingSnapshotInfo.busIndexes offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspSettingSnapshotInfo, extendBusIndexes) == 0x20, "CriAtomExAcf__AcfDspSettingSnapshotInfo.extendBusIndexes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
