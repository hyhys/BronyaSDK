#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNDMECNAEDF.h"

#define GCGHMKAKANE_CTOR_OFFSET UNITYSDK_OFFSET(0x173E71B0)
#define GCGHMKAKANE_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0x173E71C0)

namespace offsets {
struct GCGHMKAKANE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70228u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173E71B0u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0x173E71C0u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCGHMKAKANE_TypeDefinitionIndex = 70228u;
#pragma pack(push, 1)
class GCGHMKAKANE : public ::JNDMECNAEDF {
public:
    ::GBKILNHHGLB* LEEMNOCGBOJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournHexInfo*, ::GBKILNHHGLB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173E71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueTournHexInfo* a2, ::GBKILNHHGLB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGHMKAKANE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournHexInfo*, ::GBKILNHHGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGHMKAKANE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0x173E71C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGHMKAKANE_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGHMKAKANE_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCGHMKAKANE) == 0x30, "GCGHMKAKANE size mismatch");
static_assert(offsetof(GCGHMKAKANE, LEEMNOCGBOJ) == 0x28, "GCGHMKAKANE.LEEMNOCGBOJ offset mismatch");
UNITYSDK_DIAG_POP
