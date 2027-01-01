#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGGJJOGGCFG_CLHDOJAHCCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1775D050)

namespace offsets {
struct HGGJJOGGCFG__CLHDOJAHCCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72498u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGPNICLDPOM = 0x10u;
    static constexpr ::std::size_t kField_JIGHFIJFELF = 0x18u;
    static constexpr ::std::size_t kField_MDCCFOJAKOM = 0x1Cu;
    static constexpr ::std::size_t kField_KGCCECBLHOO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1775D050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGGJJOGGCFG__CLHDOJAHCCO_TypeDefinitionIndex = 72498u;
#pragma pack(push, 1)
class HGGJJOGGCFG__CLHDOJAHCCO : public ::Il2CppObject {
public:
    ::LAJCPEFEOPN* IGPNICLDPOM; // 0x10
    ::System::Single JIGHFIJFELF; // 0x18
    ::System::Single MDCCFOJAKOM; // 0x1C
    ::System::Int32 KGCCECBLHOO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAJCPEFEOPN*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1775D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAJCPEFEOPN* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGJJOGGCFG_CLHDOJAHCCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGJJOGGCFG_CLHDOJAHCCO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGGJJOGGCFG__CLHDOJAHCCO) == 0x28, "HGGJJOGGCFG__CLHDOJAHCCO size mismatch");
static_assert(offsetof(HGGJJOGGCFG__CLHDOJAHCCO, IGPNICLDPOM) == 0x10, "HGGJJOGGCFG__CLHDOJAHCCO.IGPNICLDPOM offset mismatch");
static_assert(offsetof(HGGJJOGGCFG__CLHDOJAHCCO, JIGHFIJFELF) == 0x18, "HGGJJOGGCFG__CLHDOJAHCCO.JIGHFIJFELF offset mismatch");
static_assert(offsetof(HGGJJOGGCFG__CLHDOJAHCCO, MDCCFOJAKOM) == 0x1C, "HGGJJOGGCFG__CLHDOJAHCCO.MDCCFOJAKOM offset mismatch");
static_assert(offsetof(HGGJJOGGCFG__CLHDOJAHCCO, KGCCECBLHOO) == 0x20, "HGGJJOGGCFG__CLHDOJAHCCO.KGCCECBLHOO offset mismatch");
UNITYSDK_DIAG_POP
