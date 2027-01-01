#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"

#define FNALLJBLNEI_EGNOMFBOLKG_OFFSET UNITYSDK_OFFSET(0x3076040)

namespace offsets {
struct FNALLJBLNEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57970u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x0u;
    static constexpr ::std::size_t kField_FGMEILPBDFO = 0x8u;
    static constexpr ::std::size_t kField_FJLHNACECGL = 0x10u;
    static constexpr ::std::size_t kField_FHAAHMEJMCI = 0x18u;
    static constexpr ::std::size_t kField_INJIAAEJAOI = 0x20u;
    static constexpr ::std::uintptr_t kRva_EGNOMFBOLKG = 0x3076040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNALLJBLNEI_TypeDefinitionIndex = 57970u;
#pragma pack(push, 1)
struct FNALLJBLNEI {
    ::RPG::GameCore::TurnBasedModifierInstance* ILIIOLJMKME; // 0x0
    ::RPG::GameCore::TeamTypeMask FGMEILPBDFO; // 0x8
    ::std::uint8_t _pad_0xA[0x6];
    ::RPG::GameCore::EntityTypeMask FJLHNACECGL; // 0x10
    ::GELIALJDFBL* FHAAHMEJMCI; // 0x18
    ::System::Boolean INJIAAEJAOI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EGNOMFBOLKG = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EGNOMFBOLKG { static constexpr ::std::uintptr_t rva = 0x3076040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNOMFBOLKG"; using Fn = Fn_EGNOMFBOLKG; };
    ::System::Boolean EGNOMFBOLKG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNALLJBLNEI_EGNOMFBOLKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNALLJBLNEI_EGNOMFBOLKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNALLJBLNEI) == 0x28, "FNALLJBLNEI size mismatch");
static_assert(offsetof(FNALLJBLNEI, ILIIOLJMKME) == 0x0, "FNALLJBLNEI.ILIIOLJMKME offset mismatch");
static_assert(offsetof(FNALLJBLNEI, FGMEILPBDFO) == 0x8, "FNALLJBLNEI.FGMEILPBDFO offset mismatch");
static_assert(offsetof(FNALLJBLNEI, FJLHNACECGL) == 0x10, "FNALLJBLNEI.FJLHNACECGL offset mismatch");
static_assert(offsetof(FNALLJBLNEI, FHAAHMEJMCI) == 0x18, "FNALLJBLNEI.FHAAHMEJMCI offset mismatch");
static_assert(offsetof(FNALLJBLNEI, INJIAAEJAOI) == 0x20, "FNALLJBLNEI.INJIAAEJAOI offset mismatch");
UNITYSDK_DIAG_POP
