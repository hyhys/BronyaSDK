#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimelineControlGameCharacterConfigAsset.h"

#define RPG_CLIENT_TIMELINECONTROLGAMEPLAYERCONFIGASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xF70C900)

namespace RPG::Client {
namespace offsets {
struct TimelineControlGamePlayerConfigAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62878u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_virtualPrefab = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF70C900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGamePlayerConfigAsset_TypeDefinitionIndex = 62878u;
#pragma pack(push, 1)
class TimelineControlGamePlayerConfigAsset : public ::RPG::Client::TimelineControlGameCharacterConfigAsset {
public:
    ::UnityEngine::Transform* virtualPrefab; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF70C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPLAYERCONFIGASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPLAYERCONFIGASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGamePlayerConfigAsset) == 0x30, "TimelineControlGamePlayerConfigAsset size mismatch");
static_assert(offsetof(TimelineControlGamePlayerConfigAsset, virtualPrefab) == 0x28, "TimelineControlGamePlayerConfigAsset.virtualPrefab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
