#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBIMENNAEIE.h"

#define CNHGBMEFHFA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFF5220)
#define CNHGBMEFHFA_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0xEFF5230)

namespace offsets {
struct CNHGBMEFHFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70262u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFF5220u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0xEFF5230u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNHGBMEFHFA_TypeDefinitionIndex = 70262u;
#pragma pack(push, 1)
class CNHGBMEFHFA : public ::EBIMENNAEIE {
public:
    ::NPCIGEBNOFG* LEEMNOCGBOJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::NPCIGEBNOFG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFF5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::NPCIGEBNOFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHGBMEFHFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::NPCIGEBNOFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHGBMEFHFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0xEFF5230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHGBMEFHFA_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHGBMEFHFA_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNHGBMEFHFA) == 0x28, "CNHGBMEFHFA size mismatch");
static_assert(offsetof(CNHGBMEFHFA, LEEMNOCGBOJ) == 0x20, "CNHGBMEFHFA.LEEMNOCGBOJ offset mismatch");
UNITYSDK_DIAG_POP
