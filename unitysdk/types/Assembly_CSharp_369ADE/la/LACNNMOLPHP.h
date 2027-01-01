#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kj/KJNJKIMNDMH.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueSubMode.h"

#define LACNNMOLPHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A1E20)
#define LACNNMOLPHP_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0xC5A1E40)
#define LACNNMOLPHP_CJGPJLOJGML_OFFSET UNITYSDK_OFFSET(0xC5A1FF0)
#define LACNNMOLPHP_HGPMGBPDAHA_OFFSET UNITYSDK_OFFSET(0xC5A2030)

namespace offsets {
struct LACNNMOLPHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70223u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x28u;
    static constexpr ::std::size_t kField_FKNBPKADNPA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A1E20u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0xC5A1E40u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
    static constexpr ::std::uintptr_t kRva_CJGPJLOJGML = 0xC5A1FF0u;
    static constexpr ::std::uintptr_t kRva_HGPMGBPDAHA = 0xC5A2030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LACNNMOLPHP_TypeDefinitionIndex = 70223u;
#pragma pack(push, 1)
class LACNNMOLPHP : public ::KJNJKIMNDMH {
public:
    ::JJEMDNEIMOJ* LEEMNOCGBOJ; // 0x28
    ::RPG::GameCore::RogueSubMode FKNBPKADNPA; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::GameCore::RogueSubMode, ::RPG::Client::RogueFormulaInfo*, ::JJEMDNEIMOJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::GameCore::RogueSubMode a2, ::RPG::Client::RogueFormulaInfo* a3, ::JJEMDNEIMOJ* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACNNMOLPHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::GameCore::RogueSubMode, ::RPG::Client::RogueFormulaInfo*, ::JJEMDNEIMOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACNNMOLPHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0xC5A1E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACNNMOLPHP_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACNNMOLPHP_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CJGPJLOJGML = ::System::Boolean (*)(::NHHMEPILLHL, const ::MethodInfo*);
    struct Hook_CJGPJLOJGML { static constexpr ::std::uintptr_t rva = 0xC5A1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJGPJLOJGML"; using Fn = Fn_CJGPJLOJGML; };
    static ::System::Boolean CJGPJLOJGML(::NHHMEPILLHL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACNNMOLPHP_CJGPJLOJGML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NHHMEPILLHL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACNNMOLPHP_CJGPJLOJGML_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGPMGBPDAHA = ::System::Boolean (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_HGPMGBPDAHA { static constexpr ::std::uintptr_t rva = 0xC5A2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGPMGBPDAHA"; using Fn = Fn_HGPMGBPDAHA; };
    static ::System::Boolean HGPMGBPDAHA(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACNNMOLPHP_HGPMGBPDAHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACNNMOLPHP_HGPMGBPDAHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LACNNMOLPHP) == 0x38, "LACNNMOLPHP size mismatch");
static_assert(offsetof(LACNNMOLPHP, LEEMNOCGBOJ) == 0x28, "LACNNMOLPHP.LEEMNOCGBOJ offset mismatch");
static_assert(offsetof(LACNNMOLPHP, FKNBPKADNPA) == 0x30, "LACNNMOLPHP.FKNBPKADNPA offset mismatch");
UNITYSDK_DIAG_POP
