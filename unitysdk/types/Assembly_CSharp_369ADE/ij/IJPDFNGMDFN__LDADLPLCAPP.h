#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"

#define IJPDFNGMDFN_LDADLPLCAPP_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)

namespace offsets {
struct IJPDFNGMDFN__LDADLPLCAPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60882u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x0u;
    static constexpr ::std::size_t kField_FNPGDNFLMPC = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJPDFNGMDFN__LDADLPLCAPP_TypeDefinitionIndex = 60882u;
#pragma pack(push, 1)
struct IJPDFNGMDFN__LDADLPLCAPP {
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x0
    ::RPG::GameCore::AdventureModifierBehaviorFlag FNPGDNFLMPC; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureModifierBehaviorFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_LDADLPLCAPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_LDADLPLCAPP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJPDFNGMDFN__LDADLPLCAPP) == 0x10, "IJPDFNGMDFN__LDADLPLCAPP size mismatch");
static_assert(offsetof(IJPDFNGMDFN__LDADLPLCAPP, GGKGFABFGFE) == 0x0, "IJPDFNGMDFN__LDADLPLCAPP.GGKGFABFGFE offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__LDADLPLCAPP, FNPGDNFLMPC) == 0x8, "IJPDFNGMDFN__LDADLPLCAPP.FNPGDNFLMPC offset mismatch");
UNITYSDK_DIAG_POP
