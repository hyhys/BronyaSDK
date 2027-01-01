#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComplexSkillAISubType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OPEJFIDCNPO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B1DE0)
#define OPEJFIDCNPO_CLEAR_OFFSET UNITYSDK_OFFSET(0xD0B1CC0)
#define OPEJFIDCNPO_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xD0B1D10)

namespace offsets {
struct OPEJFIDCNPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56678u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALKLHOEJBBP = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_PPJKAGKAGLL = 0x20u;
    static constexpr ::std::size_t kField_EBGONEJCGFE = 0x28u;
    static constexpr ::std::size_t kField_BOIAANJCIMP = 0x30u;
    static constexpr ::std::size_t kField_MDFDDPNLEEA = 0x38u;
    static constexpr ::std::size_t kField_NIFIJJPBABD = 0x40u;
    static constexpr ::std::size_t kField_COKALPNEEGN = 0x44u;
    static constexpr ::std::size_t kField_BEFOILKMCCE = 0x45u;
    static constexpr ::std::size_t kField_PJFJMCFEENM = 0x46u;
    static constexpr ::std::size_t kField_MDJBHMFHFIK = 0x47u;
    static constexpr ::std::size_t kField_NPMACGNINKA = 0x48u;
    static constexpr ::std::size_t kField_GNPIMBBICED = 0x50u;
    static constexpr ::std::size_t kField_EPFHBGNGBBK = 0x54u;
    static constexpr ::std::size_t kField_MMPDIJMEIPK = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B1DE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD0B1CC0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xD0B1D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPEJFIDCNPO_TypeDefinitionIndex = 56678u;
#pragma pack(push, 1)
class OPEJFIDCNPO : public ::Il2CppObject {
public:
    ::System::String* ALKLHOEJBBP; // 0x10
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x18
    ::AGOFDNJAOMA* PPJKAGKAGLL; // 0x20
    ::RPG::GameCore::GameEntity* EBGONEJCGFE; // 0x28
    ::PNNPEPDNFEA__NNOHDPNNBBB* BOIAANJCIMP; // 0x30
    ::Il2CppList<::RPG::GameCore::GameEntity*>* MDFDDPNLEEA; // 0x38
    ::System::Int32 NIFIJJPBABD; // 0x40
    ::System::Boolean COKALPNEEGN; // 0x44
    ::System::Boolean BEFOILKMCCE; // 0x45
    ::System::Boolean PJFJMCFEENM; // 0x46
    ::System::Boolean MDJBHMFHFIK; // 0x47
    ::RPG::GameCore::FixPoint NPMACGNINKA; // 0x48
    ::System::Int32 GNPIMBBICED; // 0x50
    ::RPG::GameCore::ComplexSkillAISubType EPFHBGNGBBK; // 0x54
    ::RPG::GameCore::FixPoint MMPDIJMEIPK; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEJFIDCNPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEJFIDCNPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD0B1CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEJFIDCNPO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEJFIDCNPO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xD0B1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::OPEJFIDCNPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEJFIDCNPO_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEJFIDCNPO_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPEJFIDCNPO) == 0x60, "OPEJFIDCNPO size mismatch");
static_assert(offsetof(OPEJFIDCNPO, ALKLHOEJBBP) == 0x10, "OPEJFIDCNPO.ALKLHOEJBBP offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, MCLLALGABAB) == 0x18, "OPEJFIDCNPO.MCLLALGABAB offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, PPJKAGKAGLL) == 0x20, "OPEJFIDCNPO.PPJKAGKAGLL offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, EBGONEJCGFE) == 0x28, "OPEJFIDCNPO.EBGONEJCGFE offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, BOIAANJCIMP) == 0x30, "OPEJFIDCNPO.BOIAANJCIMP offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, MDFDDPNLEEA) == 0x38, "OPEJFIDCNPO.MDFDDPNLEEA offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, NIFIJJPBABD) == 0x40, "OPEJFIDCNPO.NIFIJJPBABD offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, COKALPNEEGN) == 0x44, "OPEJFIDCNPO.COKALPNEEGN offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, BEFOILKMCCE) == 0x45, "OPEJFIDCNPO.BEFOILKMCCE offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, PJFJMCFEENM) == 0x46, "OPEJFIDCNPO.PJFJMCFEENM offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, MDJBHMFHFIK) == 0x47, "OPEJFIDCNPO.MDJBHMFHFIK offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, NPMACGNINKA) == 0x48, "OPEJFIDCNPO.NPMACGNINKA offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, GNPIMBBICED) == 0x50, "OPEJFIDCNPO.GNPIMBBICED offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, EPFHBGNGBBK) == 0x54, "OPEJFIDCNPO.EPFHBGNGBBK offset mismatch");
static_assert(offsetof(OPEJFIDCNPO, MMPDIJMEIPK) == 0x58, "OPEJFIDCNPO.MMPDIJMEIPK offset mismatch");
UNITYSDK_DIAG_POP
