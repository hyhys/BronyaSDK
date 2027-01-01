#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__Randomize3dConfig.h"

#define CRIWARE_CRIATOMEX_CUEPOS3DINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x30839D0)

namespace CriWare {
namespace offsets {
struct CriAtomEx__CuePos3dInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41603u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_coneInsideAngle = 0x0u;
    static constexpr ::std::size_t kField_coneOutsideAngle = 0x4u;
    static constexpr ::std::size_t kField_coneOutsideVolume = 0x8u;
    static constexpr ::std::size_t kField_minAttenuationDistance = 0xCu;
    static constexpr ::std::size_t kField_maxAttenuationDistance = 0x10u;
    static constexpr ::std::size_t kField_sourceRadius = 0x14u;
    static constexpr ::std::size_t kField_interiorDistance = 0x18u;
    static constexpr ::std::size_t kField_dopplerFactor = 0x1Cu;
    static constexpr ::std::size_t kField_randomPos = 0x20u;
    static constexpr ::std::size_t kField_distanceAisacControl = 0x30u;
    static constexpr ::std::size_t kField_listenerBaseAngleAisacControl = 0x34u;
    static constexpr ::std::size_t kField_sourceBaseAngleAisacControl = 0x38u;
    static constexpr ::std::size_t kField_listenerBaseElevationAisacControl = 0x3Cu;
    static constexpr ::std::size_t kField_sourceBaseElevationAisacControl = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30839D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__CuePos3dInfo_TypeDefinitionIndex = 41603u;
#pragma pack(push, 1)
struct CriAtomEx__CuePos3dInfo {
    ::System::Single coneInsideAngle; // 0x0
    ::System::Single coneOutsideAngle; // 0x4
    ::System::Single coneOutsideVolume; // 0x8
    ::System::Single minAttenuationDistance; // 0xC
    ::System::Single maxAttenuationDistance; // 0x10
    ::System::Single sourceRadius; // 0x14
    ::System::Single interiorDistance; // 0x18
    ::System::Single dopplerFactor; // 0x1C
    ::CriWare::CriAtomEx__Randomize3dConfig randomPos; // 0x20
    ::System::UInt32 distanceAisacControl; // 0x30
    ::System::UInt32 listenerBaseAngleAisacControl; // 0x34
    ::System::UInt32 sourceBaseAngleAisacControl; // 0x38
    ::System::UInt32 listenerBaseElevationAisacControl; // 0x3C
    ::System::UInt32 sourceBaseElevationAisacControl; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30839D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CUEPOS3DINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CUEPOS3DINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__CuePos3dInfo) == 0x48, "CriAtomEx__CuePos3dInfo size mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, coneInsideAngle) == 0x0, "CriAtomEx__CuePos3dInfo.coneInsideAngle offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, coneOutsideAngle) == 0x4, "CriAtomEx__CuePos3dInfo.coneOutsideAngle offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, coneOutsideVolume) == 0x8, "CriAtomEx__CuePos3dInfo.coneOutsideVolume offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, minAttenuationDistance) == 0xC, "CriAtomEx__CuePos3dInfo.minAttenuationDistance offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, maxAttenuationDistance) == 0x10, "CriAtomEx__CuePos3dInfo.maxAttenuationDistance offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, sourceRadius) == 0x14, "CriAtomEx__CuePos3dInfo.sourceRadius offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, interiorDistance) == 0x18, "CriAtomEx__CuePos3dInfo.interiorDistance offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, dopplerFactor) == 0x1C, "CriAtomEx__CuePos3dInfo.dopplerFactor offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, randomPos) == 0x20, "CriAtomEx__CuePos3dInfo.randomPos offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, distanceAisacControl) == 0x30, "CriAtomEx__CuePos3dInfo.distanceAisacControl offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, listenerBaseAngleAisacControl) == 0x34, "CriAtomEx__CuePos3dInfo.listenerBaseAngleAisacControl offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, sourceBaseAngleAisacControl) == 0x38, "CriAtomEx__CuePos3dInfo.sourceBaseAngleAisacControl offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, listenerBaseElevationAisacControl) == 0x3C, "CriAtomEx__CuePos3dInfo.listenerBaseElevationAisacControl offset mismatch");
static_assert(offsetof(CriAtomEx__CuePos3dInfo, sourceBaseElevationAisacControl) == 0x40, "CriAtomEx__CuePos3dInfo.sourceBaseElevationAisacControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
