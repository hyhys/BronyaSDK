#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightParticleEffect.h"

#define RPG_CLIENT_GRIDFIGHTUPGRADEREFRESHEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE69E110)

namespace RPG::Client {
namespace offsets {
struct GridFightUpgradeRefreshEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67222u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69E110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUpgradeRefreshEffect_TypeDefinitionIndex = 67222u;
#pragma pack(push, 1)
class GridFightUpgradeRefreshEffect : public ::RPG::Client::GridFightParticleEffect {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEREFRESHEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEREFRESHEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUpgradeRefreshEffect) == 0x28, "GridFightUpgradeRefreshEffect size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
