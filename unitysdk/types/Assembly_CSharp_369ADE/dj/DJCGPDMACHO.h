#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LIJALNGMHPK.h"

#define DJCGPDMACHO_CTOR_OFFSET UNITYSDK_OFFSET(0x11016B40)
#define DJCGPDMACHO_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0x11016B50)

namespace offsets {
struct DJCGPDMACHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70247u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11016B40u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0x11016B50u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJCGPDMACHO_TypeDefinitionIndex = 70247u;
#pragma pack(push, 1)
class DJCGPDMACHO : public ::LIJALNGMHPK {
public:
    ::HIMJNABCJMM* LEEMNOCGBOJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournPersonaStyleInfo*, ::HIMJNABCJMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11016B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueTournPersonaStyleInfo* a2, ::HIMJNABCJMM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJCGPDMACHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournPersonaStyleInfo*, ::HIMJNABCJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJCGPDMACHO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0x11016B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJCGPDMACHO_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJCGPDMACHO_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJCGPDMACHO) == 0x30, "DJCGPDMACHO size mismatch");
static_assert(offsetof(DJCGPDMACHO, LEEMNOCGBOJ) == 0x28, "DJCGPDMACHO.LEEMNOCGBOJ offset mismatch");
UNITYSDK_DIAG_POP
