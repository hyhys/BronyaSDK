#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOMAPROTATIONVOLUMEV2_CTOR_OFFSET UNITYSDK_OFFSET(0xEC52D10)

namespace RPG::Client {
namespace offsets {
struct MonoMapRotationVolumeV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71760u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Triggers = 0x18u;
    static constexpr ::std::size_t kField_PoseSwitchLineHalfLength = 0x20u;
    static constexpr ::std::size_t kField_PoseSwitcherPropID = 0x24u;
    static constexpr ::std::size_t kField_ForbiddenZonePath = 0x28u;
    static constexpr ::std::size_t kField_DisableForbiddenZoneDelay = 0x30u;
    static constexpr ::std::size_t kField_PoseSwitcherRootPath = 0x38u;
    static constexpr ::std::size_t kField_PoseSwitcherShowDelayTime = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC52D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMapRotationVolumeV2_TypeDefinitionIndex = 71760u;
#pragma pack(push, 1)
class MonoMapRotationVolumeV2 : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::System::String*>* Triggers; // 0x18
    ::System::Single PoseSwitchLineHalfLength; // 0x20
    ::System::UInt32 PoseSwitcherPropID; // 0x24
    ::System::String* ForbiddenZonePath; // 0x28
    ::System::Single DisableForbiddenZoneDelay; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* PoseSwitcherRootPath; // 0x38
    ::System::Single PoseSwitcherShowDelayTime; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC52D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPROTATIONVOLUMEV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPROTATIONVOLUMEV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMapRotationVolumeV2) == 0x48, "MonoMapRotationVolumeV2 size mismatch");
static_assert(offsetof(MonoMapRotationVolumeV2, Triggers) == 0x18, "MonoMapRotationVolumeV2.Triggers offset mismatch");
static_assert(offsetof(MonoMapRotationVolumeV2, PoseSwitchLineHalfLength) == 0x20, "MonoMapRotationVolumeV2.PoseSwitchLineHalfLength offset mismatch");
static_assert(offsetof(MonoMapRotationVolumeV2, PoseSwitcherPropID) == 0x24, "MonoMapRotationVolumeV2.PoseSwitcherPropID offset mismatch");
static_assert(offsetof(MonoMapRotationVolumeV2, ForbiddenZonePath) == 0x28, "MonoMapRotationVolumeV2.ForbiddenZonePath offset mismatch");
static_assert(offsetof(MonoMapRotationVolumeV2, DisableForbiddenZoneDelay) == 0x30, "MonoMapRotationVolumeV2.DisableForbiddenZoneDelay offset mismatch");
static_assert(offsetof(MonoMapRotationVolumeV2, PoseSwitcherRootPath) == 0x38, "MonoMapRotationVolumeV2.PoseSwitcherRootPath offset mismatch");
static_assert(offsetof(MonoMapRotationVolumeV2, PoseSwitcherShowDelayTime) == 0x40, "MonoMapRotationVolumeV2.PoseSwitcherShowDelayTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
