#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ki/KIGLHBEPNOG.h"

#define MBBEKGBEEFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70CE60)
#define MBBEKGBEEFJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E6D0C50)

namespace offsets {
struct MBBEKGBEEFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38950u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70CE60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E6D0C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBBEKGBEEFJ_TypeDefinitionIndex = 38950u;
#pragma pack(push, 1)
class MBBEKGBEEFJ : public ::KIGLHBEPNOG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAbilityConfig* a2, ::PBGNKMMDBGD* a3, ::LBGIDBFBHEF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBEKGBEEFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBEKGBEEFJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MBBEKGBEEFJ* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E6D0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MBBEKGBEEFJ* BPLPBPMEODA(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAbilityConfig* a2, ::PBGNKMMDBGD* a3, ::LBGIDBFBHEF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBEKGBEEFJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBEKGBEEFJ* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBEKGBEEFJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBBEKGBEEFJ) == 0x58, "MBBEKGBEEFJ size mismatch");
UNITYSDK_DIAG_POP
