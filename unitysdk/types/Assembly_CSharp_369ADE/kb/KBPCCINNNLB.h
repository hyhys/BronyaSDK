#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kj/KJNJKIMNDMH.h"

#define KBPCCINNNLB_CTOR_OFFSET UNITYSDK_OFFSET(0xC294400)
#define KBPCCINNNLB_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0xC294410)

namespace offsets {
struct KBPCCINNNLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70224u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC294400u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0xC294410u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBPCCINNNLB_TypeDefinitionIndex = 70224u;
#pragma pack(push, 1)
class KBPCCINNNLB : public ::KJNJKIMNDMH {
public:
    ::FBGIINJFCCD* LEEMNOCGBOJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueFormulaInfo*, ::FBGIINJFCCD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC294400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueFormulaInfo* a2, ::FBGIINJFCCD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPCCINNNLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueFormulaInfo*, ::FBGIINJFCCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPCCINNNLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0xC294410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPCCINNNLB_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPCCINNNLB_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBPCCINNNLB) == 0x30, "KBPCCINNNLB size mismatch");
static_assert(offsetof(KBPCCINNNLB, LEEMNOCGBOJ) == 0x28, "KBPCCINNNLB.LEEMNOCGBOJ offset mismatch");
UNITYSDK_DIAG_POP
