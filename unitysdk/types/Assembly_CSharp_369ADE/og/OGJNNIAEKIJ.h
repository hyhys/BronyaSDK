#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ko/KOJHMGMKDPJ.h"

#define OGJNNIAEKIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF39E30)
#define OGJNNIAEKIJ_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0xCF39E50)

namespace offsets {
struct OGJNNIAEKIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70220u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCCPCCCFBHJ = 0x28u;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF39E30u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0xCF39E50u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGJNNIAEKIJ_TypeDefinitionIndex = 70220u;
#pragma pack(push, 1)
class OGJNNIAEKIJ : public ::KOJHMGMKDPJ {
public:
    ::RPG::Client::RogueFormulaInfo* PCCPCCCFBHJ; // 0x28
    ::KJAMNOGFAMJ* LEEMNOCGBOJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueBuffInfo*, ::RPG::Client::RogueFormulaInfo*, ::KJAMNOGFAMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF39E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueBuffInfo* a2, ::RPG::Client::RogueFormulaInfo* a3, ::KJAMNOGFAMJ* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJNNIAEKIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueBuffInfo*, ::RPG::Client::RogueFormulaInfo*, ::KJAMNOGFAMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJNNIAEKIJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0xCF39E50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJNNIAEKIJ_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJNNIAEKIJ_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGJNNIAEKIJ) == 0x38, "OGJNNIAEKIJ size mismatch");
static_assert(offsetof(OGJNNIAEKIJ, PCCPCCCFBHJ) == 0x28, "OGJNNIAEKIJ.PCCPCCCFBHJ offset mismatch");
static_assert(offsetof(OGJNNIAEKIJ, LEEMNOCGBOJ) == 0x30, "OGJNNIAEKIJ.LEEMNOCGBOJ offset mismatch");
UNITYSDK_DIAG_POP
