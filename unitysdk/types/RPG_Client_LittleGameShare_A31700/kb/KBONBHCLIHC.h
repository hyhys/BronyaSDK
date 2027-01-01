#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBONBHCLIHC_GOKHKDEIIEH_OFFSET UNITYSDK_OFFSET(0x1E6D09B0)

namespace offsets {
struct KBONBHCLIHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38946u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GOKHKDEIIEH = 0x1E6D09B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBONBHCLIHC_TypeDefinitionIndex = 38946u;
#pragma pack(push, 1)
class KBONBHCLIHC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GOKHKDEIIEH = ::KIGLHBEPNOG* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*);
    struct Hook_GOKHKDEIIEH { static constexpr ::std::uintptr_t rva = 0x1E6D09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOKHKDEIIEH"; using Fn = Fn_GOKHKDEIIEH; };
    static ::KIGLHBEPNOG* GOKHKDEIIEH(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAbilityConfig* a2, ::PBGNKMMDBGD* a3, ::LBGIDBFBHEF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBONBHCLIHC_GOKHKDEIIEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIGLHBEPNOG* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBONBHCLIHC_GOKHKDEIIEH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBONBHCLIHC) == 0x10, "KBONBHCLIHC size mismatch");
UNITYSDK_DIAG_POP
