#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialB51RacingGameButtonType.h"

#define NAALNIKAJDP_CTOR_OFFSET UNITYSDK_OFFSET(0x173B0)

namespace offsets {
struct NAALNIKAJDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61217u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGOHOFMMIAJ = 0x0u;
    static constexpr ::std::size_t kField_AODGNFHAPBL = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAALNIKAJDP_TypeDefinitionIndex = 61217u;
#pragma pack(push, 1)
struct NAALNIKAJDP {
    ::RPG::GameCore::TutorialB51RacingGameButtonType PGOHOFMMIAJ; // 0x0
    ::System::Boolean AODGNFHAPBL; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TutorialB51RacingGameButtonType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TutorialB51RacingGameButtonType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAALNIKAJDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TutorialB51RacingGameButtonType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAALNIKAJDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAALNIKAJDP) == 0x8, "NAALNIKAJDP size mismatch");
static_assert(offsetof(NAALNIKAJDP, PGOHOFMMIAJ) == 0x0, "NAALNIKAJDP.PGOHOFMMIAJ offset mismatch");
static_assert(offsetof(NAALNIKAJDP, AODGNFHAPBL) == 0x4, "NAALNIKAJDP.AODGNFHAPBL offset mismatch");
UNITYSDK_DIAG_POP
