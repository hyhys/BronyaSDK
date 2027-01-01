#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBIMENNAEIE.h"

#define OFNDGGCNFOM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF277E0)
#define OFNDGGCNFOM_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0xCF277F0)

namespace offsets {
struct OFNDGGCNFOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70245u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF277E0u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0xCF277F0u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFNDGGCNFOM_TypeDefinitionIndex = 70245u;
#pragma pack(push, 1)
class OFNDGGCNFOM : public ::EBIMENNAEIE {
public:
    ::NPCIGEBNOFG* LEEMNOCGBOJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::NPCIGEBNOFG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF277E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::NPCIGEBNOFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNDGGCNFOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::NPCIGEBNOFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNDGGCNFOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0xCF277F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNDGGCNFOM_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNDGGCNFOM_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFNDGGCNFOM) == 0x28, "OFNDGGCNFOM size mismatch");
static_assert(offsetof(OFNDGGCNFOM, LEEMNOCGBOJ) == 0x20, "OFNDGGCNFOM.LEEMNOCGBOJ offset mismatch");
UNITYSDK_DIAG_POP
