#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinBattleHudAreaType.h"

#define HGIMEDCAIHC_CTOR_OFFSET UNITYSDK_OFFSET(0x173B0)

namespace offsets {
struct HGIMEDCAIHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85283u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANKBAKDHDJD = 0x0u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGIMEDCAIHC_TypeDefinitionIndex = 85283u;
#pragma pack(push, 1)
struct HGIMEDCAIHC {
    ::RPG::GameCore::FateRinBattleHudAreaType ANKBAKDHDJD; // 0x0
    ::System::Boolean GNDCCBNILML; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateRinBattleHudAreaType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateRinBattleHudAreaType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIMEDCAIHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinBattleHudAreaType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIMEDCAIHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGIMEDCAIHC) == 0x8, "HGIMEDCAIHC size mismatch");
static_assert(offsetof(HGIMEDCAIHC, ANKBAKDHDJD) == 0x0, "HGIMEDCAIHC.ANKBAKDHDJD offset mismatch");
static_assert(offsetof(HGIMEDCAIHC, GNDCCBNILML) == 0x4, "HGIMEDCAIHC.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
