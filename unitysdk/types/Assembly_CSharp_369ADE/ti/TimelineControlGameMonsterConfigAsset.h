#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimelineControlGameCharacterConfigAsset.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameCharacterVisionConfig.h"

#define RPG_CLIENT_TIMELINECONTROLGAMEMONSTERCONFIGASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xF70C8E0)

namespace RPG::Client {
namespace offsets {
struct TimelineControlGameMonsterConfigAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62877u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_visionConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF70C8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameMonsterConfigAsset_TypeDefinitionIndex = 62877u;
#pragma pack(push, 1)
class TimelineControlGameMonsterConfigAsset : public ::RPG::Client::TimelineControlGameCharacterConfigAsset {
public:
    ::RPG::Client::LittleGame::TimelineControlGameCharacterVisionConfig visionConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF70C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEMONSTERCONFIGASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEMONSTERCONFIGASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameMonsterConfigAsset) == 0x30, "TimelineControlGameMonsterConfigAsset size mismatch");
static_assert(offsetof(TimelineControlGameMonsterConfigAsset, visionConfig) == 0x28, "TimelineControlGameMonsterConfigAsset.visionConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
