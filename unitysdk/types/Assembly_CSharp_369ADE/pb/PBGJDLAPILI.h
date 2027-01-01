#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBGJDLAPILI_CTOR_OFFSET UNITYSDK_OFFSET(0xD0FFD60)
#define PBGJDLAPILI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0FFEE0)

namespace offsets {
struct PBGJDLAPILI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87590u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGFKNIOKJAH = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x20u;
    static constexpr ::std::size_t kField_JABCEDNJJBD = 0x28u;
    static constexpr ::std::size_t kField_LDGFHGDKLIE = 0x30u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0FFD60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0FFEE0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBGJDLAPILI_TypeDefinitionIndex = 87590u;
#pragma pack(push, 1)
class PBGJDLAPILI : public ::Il2CppObject {
public:
    ::KDOPLFDBBGD* CGFKNIOKJAH; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
    ::MINAKLCBJMO* JDGBDKHIEGG; // 0x20
    ::MKPKHAOGJHA* JABCEDNJJBD; // 0x28
    ::LHHBMBIDKIC* LDGFHGDKLIE; // 0x30
    ::FHNIKPHKIOH* FPNMIGDJBIE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MINAKLCBJMO*, ::KDOPLFDBBGD*, ::FHNIKPHKIOH*, ::LHHBMBIDKIC*, ::MKPKHAOGJHA*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0FFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MINAKLCBJMO* a1, ::KDOPLFDBBGD* a2, ::FHNIKPHKIOH* a3, ::LHHBMBIDKIC* a4, ::MKPKHAOGJHA* a5, ::OBJANKHLNGO* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGJDLAPILI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MINAKLCBJMO*, ::KDOPLFDBBGD*, ::FHNIKPHKIOH*, ::LHHBMBIDKIC*, ::MKPKHAOGJHA*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGJDLAPILI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GODMEPNFLDG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0FFEE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::GODMEPNFLDG* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGJDLAPILI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GODMEPNFLDG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGJDLAPILI_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GODMEPNFLDG* CallVirtual_BPLPBPMEODA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::GODMEPNFLDG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBGJDLAPILI) == 0x40, "PBGJDLAPILI size mismatch");
static_assert(offsetof(PBGJDLAPILI, CGFKNIOKJAH) == 0x10, "PBGJDLAPILI.CGFKNIOKJAH offset mismatch");
static_assert(offsetof(PBGJDLAPILI, GJALMBBNNOF) == 0x18, "PBGJDLAPILI.GJALMBBNNOF offset mismatch");
static_assert(offsetof(PBGJDLAPILI, JDGBDKHIEGG) == 0x20, "PBGJDLAPILI.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(PBGJDLAPILI, JABCEDNJJBD) == 0x28, "PBGJDLAPILI.JABCEDNJJBD offset mismatch");
static_assert(offsetof(PBGJDLAPILI, LDGFHGDKLIE) == 0x30, "PBGJDLAPILI.LDGFHGDKLIE offset mismatch");
static_assert(offsetof(PBGJDLAPILI, FPNMIGDJBIE) == 0x38, "PBGJDLAPILI.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
