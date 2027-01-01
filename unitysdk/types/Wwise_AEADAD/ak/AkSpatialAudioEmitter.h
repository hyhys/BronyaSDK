#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AKSPATIALAUDIOEMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0x217ADDB0)

namespace offsets {
struct AkSpatialAudioEmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46855u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reflectAuxBus = 0x18u;
    static constexpr ::std::size_t kField_reflectionMaxPathLength = 0x20u;
    static constexpr ::std::size_t kField_reflectionsAuxBusGain = 0x24u;
    static constexpr ::std::size_t kField_reflectionsOrder = 0x28u;
    static constexpr ::std::size_t kField_roomReverbAuxBusGain = 0x2Cu;
    static constexpr ::std::size_t kField_diffractionMaxEdges = 0x30u;
    static constexpr ::std::size_t kField_diffractionMaxPaths = 0x34u;
    static constexpr ::std::size_t kField_diffractionMaxPathLength = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217ADDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkSpatialAudioEmitter_TypeDefinitionIndex = 46855u;
#pragma pack(push, 1)
class AkSpatialAudioEmitter : public ::UnityEngine::MonoBehaviour {
public:
    ::AK::Wwise::AuxBus* reflectAuxBus; // 0x18
    ::System::Single reflectionMaxPathLength; // 0x20
    ::System::Single reflectionsAuxBusGain; // 0x24
    ::System::UInt32 reflectionsOrder; // 0x28
    ::System::Single roomReverbAuxBusGain; // 0x2C
    ::System::UInt32 diffractionMaxEdges; // 0x30
    ::System::UInt32 diffractionMaxPaths; // 0x34
    ::System::UInt32 diffractionMaxPathLength; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217ADDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOEMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOEMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkSpatialAudioEmitter) == 0x40, "AkSpatialAudioEmitter size mismatch");
static_assert(offsetof(AkSpatialAudioEmitter, reflectAuxBus) == 0x18, "AkSpatialAudioEmitter.reflectAuxBus offset mismatch");
static_assert(offsetof(AkSpatialAudioEmitter, reflectionMaxPathLength) == 0x20, "AkSpatialAudioEmitter.reflectionMaxPathLength offset mismatch");
static_assert(offsetof(AkSpatialAudioEmitter, reflectionsAuxBusGain) == 0x24, "AkSpatialAudioEmitter.reflectionsAuxBusGain offset mismatch");
static_assert(offsetof(AkSpatialAudioEmitter, reflectionsOrder) == 0x28, "AkSpatialAudioEmitter.reflectionsOrder offset mismatch");
static_assert(offsetof(AkSpatialAudioEmitter, roomReverbAuxBusGain) == 0x2C, "AkSpatialAudioEmitter.roomReverbAuxBusGain offset mismatch");
static_assert(offsetof(AkSpatialAudioEmitter, diffractionMaxEdges) == 0x30, "AkSpatialAudioEmitter.diffractionMaxEdges offset mismatch");
static_assert(offsetof(AkSpatialAudioEmitter, diffractionMaxPaths) == 0x34, "AkSpatialAudioEmitter.diffractionMaxPaths offset mismatch");
static_assert(offsetof(AkSpatialAudioEmitter, diffractionMaxPathLength) == 0x38, "AkSpatialAudioEmitter.diffractionMaxPathLength offset mismatch");
UNITYSDK_DIAG_POP
