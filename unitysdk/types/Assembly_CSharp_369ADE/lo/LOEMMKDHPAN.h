#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/do/DOLNICOMJJM.h"

#define LOEMMKDHPAN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7CC210)
#define LOEMMKDHPAN_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0xC7CC220)

namespace offsets {
struct LOEMMKDHPAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70240u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7CC210u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0xC7CC220u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOEMMKDHPAN_TypeDefinitionIndex = 70240u;
#pragma pack(push, 1)
class LOEMMKDHPAN : public ::DOLNICOMJJM {
public:
    ::OKBLBLPOENO* LEEMNOCGBOJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::IRogueMiracleInfo*, ::OKBLBLPOENO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7CC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::IRogueMiracleInfo* a2, ::OKBLBLPOENO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOEMMKDHPAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::IRogueMiracleInfo*, ::OKBLBLPOENO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOEMMKDHPAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0xC7CC220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOEMMKDHPAN_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOEMMKDHPAN_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOEMMKDHPAN) == 0x38, "LOEMMKDHPAN size mismatch");
static_assert(offsetof(LOEMMKDHPAN, LEEMNOCGBOJ) == 0x30, "LOEMMKDHPAN.LEEMNOCGBOJ offset mismatch");
UNITYSDK_DIAG_POP
