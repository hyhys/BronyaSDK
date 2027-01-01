#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightPositionMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightTargetType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_VFX_VOLUMELIGHTBLOOMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4B6C0)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VolumeLightBloomConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50600u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionMode = 0x10u;
    static constexpr ::std::size_t kField_DestroyOnClipEnd = 0x14u;
    static constexpr ::std::size_t kField_Position = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x24u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x28u;
    static constexpr ::std::size_t kField_AttachPoint = 0x30u;
    static constexpr ::std::size_t kField_Offset = 0x38u;
    static constexpr ::std::size_t kField_AreaName = 0x48u;
    static constexpr ::std::size_t kField_AnchorName = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4B6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeLightBloomConfig_TypeDefinitionIndex = 50600u;
#pragma pack(push, 1)
class VolumeLightBloomConfig : public ::Il2CppObject {
public:
    ::RPGTools::Timeline::VFX::LightPositionMode PositionMode; // 0x10
    ::System::Boolean DestroyOnClipEnd; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Vector3 Position; // 0x18
    ::RPGTools::Timeline::VFX::LightTargetType TargetType; // 0x24
    ::System::String* CharacterUniqueName; // 0x28
    ::System::String* AttachPoint; // 0x30
    ::UnityEngine::Vector3 Offset; // 0x38
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* AreaName; // 0x48
    ::System::String* AnchorName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VOLUMELIGHTBLOOMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VOLUMELIGHTBLOOMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeLightBloomConfig) == 0x58, "VolumeLightBloomConfig size mismatch");
static_assert(offsetof(VolumeLightBloomConfig, PositionMode) == 0x10, "VolumeLightBloomConfig.PositionMode offset mismatch");
static_assert(offsetof(VolumeLightBloomConfig, DestroyOnClipEnd) == 0x14, "VolumeLightBloomConfig.DestroyOnClipEnd offset mismatch");
static_assert(offsetof(VolumeLightBloomConfig, Position) == 0x18, "VolumeLightBloomConfig.Position offset mismatch");
static_assert(offsetof(VolumeLightBloomConfig, TargetType) == 0x24, "VolumeLightBloomConfig.TargetType offset mismatch");
static_assert(offsetof(VolumeLightBloomConfig, CharacterUniqueName) == 0x28, "VolumeLightBloomConfig.CharacterUniqueName offset mismatch");
static_assert(offsetof(VolumeLightBloomConfig, AttachPoint) == 0x30, "VolumeLightBloomConfig.AttachPoint offset mismatch");
static_assert(offsetof(VolumeLightBloomConfig, Offset) == 0x38, "VolumeLightBloomConfig.Offset offset mismatch");
static_assert(offsetof(VolumeLightBloomConfig, AreaName) == 0x48, "VolumeLightBloomConfig.AreaName offset mismatch");
static_assert(offsetof(VolumeLightBloomConfig, AnchorName) == 0x50, "VolumeLightBloomConfig.AnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
