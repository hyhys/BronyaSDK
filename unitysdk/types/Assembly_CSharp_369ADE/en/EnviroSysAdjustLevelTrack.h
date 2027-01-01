#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFDA3A30)

namespace RPGTools::Timeline::EnvironmentSyetem {
namespace offsets {
struct EnviroSysAdjustLevelTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50539u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDA3A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroSysAdjustLevelTrack_TypeDefinitionIndex = 50539u;
#pragma pack(push, 1)
class EnviroSysAdjustLevelTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDA3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroSysAdjustLevelTrack) == 0xC8, "EnviroSysAdjustLevelTrack size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::EnvironmentSyetem
