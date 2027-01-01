#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameCharacterMovementConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_TIMELINECONTROLGAMECHARACTERCONFIGASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xF70C5E0)

namespace RPG::Client {
namespace offsets {
struct TimelineControlGameCharacterConfigAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62876u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefab = 0x18u;
    static constexpr ::std::size_t kField_movementConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF70C5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameCharacterConfigAsset_TypeDefinitionIndex = 62876u;
#pragma pack(push, 1)
class TimelineControlGameCharacterConfigAsset : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::Transform* prefab; // 0x18
    ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementConfig movementConfig; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF70C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECHARACTERCONFIGASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECHARACTERCONFIGASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameCharacterConfigAsset) == 0x28, "TimelineControlGameCharacterConfigAsset size mismatch");
static_assert(offsetof(TimelineControlGameCharacterConfigAsset, prefab) == 0x18, "TimelineControlGameCharacterConfigAsset.prefab offset mismatch");
static_assert(offsetof(TimelineControlGameCharacterConfigAsset, movementConfig) == 0x20, "TimelineControlGameCharacterConfigAsset.movementConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
