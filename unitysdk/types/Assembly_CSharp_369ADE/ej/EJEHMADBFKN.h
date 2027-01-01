#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kj/KJNJKIMNDMH.h"

#define EJEHMADBFKN_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED7960)
#define EJEHMADBFKN_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0x16ED7970)

namespace offsets {
struct EJEHMADBFKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70222u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED7960u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0x16ED7970u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJEHMADBFKN_TypeDefinitionIndex = 70222u;
#pragma pack(push, 1)
class EJEHMADBFKN : public ::KJNJKIMNDMH {
public:
    ::PKOHBLEGMAO* LEEMNOCGBOJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueFormulaInfo*, ::PKOHBLEGMAO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueFormulaInfo* a2, ::PKOHBLEGMAO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJEHMADBFKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueFormulaInfo*, ::PKOHBLEGMAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJEHMADBFKN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0x16ED7970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJEHMADBFKN_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJEHMADBFKN_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJEHMADBFKN) == 0x30, "EJEHMADBFKN size mismatch");
static_assert(offsetof(EJEHMADBFKN, LEEMNOCGBOJ) == 0x28, "EJEHMADBFKN.LEEMNOCGBOJ offset mismatch");
UNITYSDK_DIAG_POP
