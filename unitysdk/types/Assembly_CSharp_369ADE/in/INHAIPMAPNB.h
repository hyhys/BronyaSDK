#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ko/KOJHMGMKDPJ.h"

#define INHAIPMAPNB_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA6AB0)
#define INHAIPMAPNB_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0xBEA8890)
#define INHAIPMAPNB_CJGPJLOJGML_OFFSET UNITYSDK_OFFSET(0xBEA8BC0)
#define INHAIPMAPNB_FMMKHGDNANK_OFFSET UNITYSDK_OFFSET(0xBEA8C00)

namespace offsets {
struct INHAIPMAPNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70219u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x28u;
    static constexpr ::std::size_t kField_PCCPCCCFBHJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA6AB0u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0xBEA8890u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
    static constexpr ::std::uintptr_t kRva_CJGPJLOJGML = 0xBEA8BC0u;
    static constexpr ::std::uintptr_t kRva_FMMKHGDNANK = 0xBEA8C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INHAIPMAPNB_TypeDefinitionIndex = 70219u;
#pragma pack(push, 1)
class INHAIPMAPNB : public ::KOJHMGMKDPJ {
public:
    ::KJAMNOGFAMJ* LEEMNOCGBOJ; // 0x28
    ::RPG::Client::RogueFormulaInfo* PCCPCCCFBHJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueBuffInfo*, ::RPG::Client::RogueFormulaInfo*, ::KJAMNOGFAMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueBuffInfo* a2, ::RPG::Client::RogueFormulaInfo* a3, ::KJAMNOGFAMJ* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHAIPMAPNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueBuffInfo*, ::RPG::Client::RogueFormulaInfo*, ::KJAMNOGFAMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHAIPMAPNB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0xBEA8890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHAIPMAPNB_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHAIPMAPNB_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CJGPJLOJGML = ::System::Boolean (*)(::NHHMEPILLHL, const ::MethodInfo*);
    struct Hook_CJGPJLOJGML { static constexpr ::std::uintptr_t rva = 0xBEA8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJGPJLOJGML"; using Fn = Fn_CJGPJLOJGML; };
    static ::System::Boolean CJGPJLOJGML(::NHHMEPILLHL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHAIPMAPNB_CJGPJLOJGML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NHHMEPILLHL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHAIPMAPNB_CJGPJLOJGML_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FMMKHGDNANK = ::System::Boolean (*)(::NHHMEPILLHL, const ::MethodInfo*);
    struct Hook_FMMKHGDNANK { static constexpr ::std::uintptr_t rva = 0xBEA8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMKHGDNANK"; using Fn = Fn_FMMKHGDNANK; };
    static ::System::Boolean FMMKHGDNANK(::NHHMEPILLHL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHAIPMAPNB_FMMKHGDNANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NHHMEPILLHL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHAIPMAPNB_FMMKHGDNANK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INHAIPMAPNB) == 0x38, "INHAIPMAPNB size mismatch");
static_assert(offsetof(INHAIPMAPNB, LEEMNOCGBOJ) == 0x28, "INHAIPMAPNB.LEEMNOCGBOJ offset mismatch");
static_assert(offsetof(INHAIPMAPNB, PCCPCCCFBHJ) == 0x30, "INHAIPMAPNB.PCCPCCCFBHJ offset mismatch");
UNITYSDK_DIAG_POP
