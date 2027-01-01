#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnBasedModifierEvent.h"

#define GGAJMBMDHBP_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x307A390)

namespace offsets {
struct GGAJMBMDHBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58583u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x0u;
    static constexpr ::std::size_t kField_EKEFPDFCNOM = 0x8u;
    static constexpr ::std::size_t kField_JGFGGNNJCFC = 0x10u;
    static constexpr ::std::size_t kField_AONNBKBPCMF = 0x14u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x307A390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGAJMBMDHBP_TypeDefinitionIndex = 58583u;
#pragma pack(push, 1)
struct GGAJMBMDHBP {
    ::RPG::GameCore::TurnBasedModifierInstance* ILIIOLJMKME; // 0x0
    ::FABMDCOFHCG* EKEFPDFCNOM; // 0x8
    ::RPG::GameCore::TurnBasedModifierEvent JGFGGNNJCFC; // 0x10
    ::System::UInt32 AONNBKBPCMF; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LJBCDJNNBJH = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::FABMDCOFHCG*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x307A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Boolean LJBCDJNNBJH(::RPG::GameCore::TurnBasedModifierInstance* a1, ::FABMDCOFHCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGAJMBMDHBP_LJBCDJNNBJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::FABMDCOFHCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGAJMBMDHBP_LJBCDJNNBJH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGAJMBMDHBP) == 0x18, "GGAJMBMDHBP size mismatch");
static_assert(offsetof(GGAJMBMDHBP, ILIIOLJMKME) == 0x0, "GGAJMBMDHBP.ILIIOLJMKME offset mismatch");
static_assert(offsetof(GGAJMBMDHBP, EKEFPDFCNOM) == 0x8, "GGAJMBMDHBP.EKEFPDFCNOM offset mismatch");
static_assert(offsetof(GGAJMBMDHBP, JGFGGNNJCFC) == 0x10, "GGAJMBMDHBP.JGFGGNNJCFC offset mismatch");
static_assert(offsetof(GGAJMBMDHBP, AONNBKBPCMF) == 0x14, "GGAJMBMDHBP.AONNBKBPCMF offset mismatch");
UNITYSDK_DIAG_POP
