#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialB51RacingGameButtonType.h"

#define AIJMAGPODFP_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)

namespace offsets {
struct AIJMAGPODFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61215u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGOHOFMMIAJ = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIJMAGPODFP_TypeDefinitionIndex = 61215u;
#pragma pack(push, 1)
struct AIJMAGPODFP {
    ::RPG::GameCore::TutorialB51RacingGameButtonType PGOHOFMMIAJ; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TutorialB51RacingGameButtonType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TutorialB51RacingGameButtonType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJMAGPODFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TutorialB51RacingGameButtonType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJMAGPODFP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIJMAGPODFP) == 0x4, "AIJMAGPODFP size mismatch");
static_assert(offsetof(AIJMAGPODFP, PGOHOFMMIAJ) == 0x0, "AIJMAGPODFP.PGOHOFMMIAJ offset mismatch");
UNITYSDK_DIAG_POP
