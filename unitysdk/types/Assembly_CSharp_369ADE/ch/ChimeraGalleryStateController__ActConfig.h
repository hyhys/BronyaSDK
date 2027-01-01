#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_ACTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF0CC5D0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraGalleryStateController__ActConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83135u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActID = 0x10u;
    static constexpr ::std::size_t kField_ActTriggerName = 0x18u;
    static constexpr ::std::size_t kField_ActDuration = 0x20u;
    static constexpr ::std::size_t kField_HasBlendIn = 0x24u;
    static constexpr ::std::size_t kField_ManualBlendOutDuration = 0x28u;
    static constexpr ::std::size_t kField_BlendOutTriggerName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0CC5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraGalleryStateController__ActConfig_TypeDefinitionIndex = 83135u;
#pragma pack(push, 1)
class ChimeraGalleryStateController__ActConfig : public ::Il2CppObject {
public:
    ::System::UInt32 ActID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ActTriggerName; // 0x18
    ::System::Single ActDuration; // 0x20
    ::System::Boolean HasBlendIn; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single ManualBlendOutDuration; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* BlendOutTriggerName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0CC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_ACTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_ACTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraGalleryStateController__ActConfig) == 0x38, "ChimeraGalleryStateController__ActConfig size mismatch");
static_assert(offsetof(ChimeraGalleryStateController__ActConfig, ActID) == 0x10, "ChimeraGalleryStateController__ActConfig.ActID offset mismatch");
static_assert(offsetof(ChimeraGalleryStateController__ActConfig, ActTriggerName) == 0x18, "ChimeraGalleryStateController__ActConfig.ActTriggerName offset mismatch");
static_assert(offsetof(ChimeraGalleryStateController__ActConfig, ActDuration) == 0x20, "ChimeraGalleryStateController__ActConfig.ActDuration offset mismatch");
static_assert(offsetof(ChimeraGalleryStateController__ActConfig, HasBlendIn) == 0x24, "ChimeraGalleryStateController__ActConfig.HasBlendIn offset mismatch");
static_assert(offsetof(ChimeraGalleryStateController__ActConfig, ManualBlendOutDuration) == 0x28, "ChimeraGalleryStateController__ActConfig.ManualBlendOutDuration offset mismatch");
static_assert(offsetof(ChimeraGalleryStateController__ActConfig, BlendOutTriggerName) == 0x30, "ChimeraGalleryStateController__ActConfig.BlendOutTriggerName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
