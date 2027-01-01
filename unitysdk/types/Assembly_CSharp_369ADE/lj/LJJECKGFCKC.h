#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LIJALNGMHPK.h"

#define LJJECKGFCKC_CTOR_OFFSET UNITYSDK_OFFSET(0xC719290)
#define LJJECKGFCKC_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0xC7192A0)

namespace offsets {
struct LJJECKGFCKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70248u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC719290u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0xC7192A0u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJJECKGFCKC_TypeDefinitionIndex = 70248u;
#pragma pack(push, 1)
class LJJECKGFCKC : public ::LIJALNGMHPK {
public:
    ::JGCMGAMHDHM* LEEMNOCGBOJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournPersonaStyleInfo*, ::JGCMGAMHDHM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC719290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueTournPersonaStyleInfo* a2, ::JGCMGAMHDHM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJECKGFCKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournPersonaStyleInfo*, ::JGCMGAMHDHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJECKGFCKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0xC7192A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJECKGFCKC_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJECKGFCKC_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJJECKGFCKC) == 0x30, "LJJECKGFCKC size mismatch");
static_assert(offsetof(LJJECKGFCKC, LEEMNOCGBOJ) == 0x28, "LJJECKGFCKC.LEEMNOCGBOJ offset mismatch");
UNITYSDK_DIAG_POP
