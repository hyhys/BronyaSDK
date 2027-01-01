#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDOJHPELDHB_AIAGNNNDGNO_CTOR_OFFSET UNITYSDK_OFFSET(0xD176B00)
#define PDOJHPELDHB_AIAGNNNDGNO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD176B20)

namespace offsets {
struct PDOJHPELDHB__AIAGNNNDGNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84275u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNPGOPAPJAB = 0x10u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x18u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::size_t kField_DAOOLMNKPEC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD176B00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD176B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDOJHPELDHB__AIAGNNNDGNO_TypeDefinitionIndex = 84275u;
#pragma pack(push, 1)
class PDOJHPELDHB__AIAGNNNDGNO : public ::Il2CppObject {
public:
    ::KAIMFCNPLCN* GNPGOPAPJAB; // 0x10
    ::LOLCJIIIHIM* MPFFGNPIDOA; // 0x18
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
    ::KCHLIIEPMJG* DAOOLMNKPEC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KCHLIIEPMJG*, ::KAIMFCNPLCN*, ::LOLCJIIIHIM*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD176B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KCHLIIEPMJG* a1, ::KAIMFCNPLCN* a2, ::LOLCJIIIHIM* a3, ::OBJANKHLNGO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOJHPELDHB_AIAGNNNDGNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHLIIEPMJG*, ::KAIMFCNPLCN*, ::LOLCJIIIHIM*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOJHPELDHB_AIAGNNNDGNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PDOJHPELDHB* (*)(void*, ::CCEIJBFAOAI*, ::JLNEKELMDNJ*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD176B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::PDOJHPELDHB* BPLPBPMEODA(::CCEIJBFAOAI* a1, ::JLNEKELMDNJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOJHPELDHB_AIAGNNNDGNO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDOJHPELDHB* (*)(void*, ::CCEIJBFAOAI*, ::JLNEKELMDNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOJHPELDHB_AIAGNNNDGNO_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDOJHPELDHB__AIAGNNNDGNO) == 0x30, "PDOJHPELDHB__AIAGNNNDGNO size mismatch");
static_assert(offsetof(PDOJHPELDHB__AIAGNNNDGNO, GNPGOPAPJAB) == 0x10, "PDOJHPELDHB__AIAGNNNDGNO.GNPGOPAPJAB offset mismatch");
static_assert(offsetof(PDOJHPELDHB__AIAGNNNDGNO, MPFFGNPIDOA) == 0x18, "PDOJHPELDHB__AIAGNNNDGNO.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(PDOJHPELDHB__AIAGNNNDGNO, GJALMBBNNOF) == 0x20, "PDOJHPELDHB__AIAGNNNDGNO.GJALMBBNNOF offset mismatch");
static_assert(offsetof(PDOJHPELDHB__AIAGNNNDGNO, DAOOLMNKPEC) == 0x28, "PDOJHPELDHB__AIAGNNNDGNO.DAOOLMNKPEC offset mismatch");
UNITYSDK_DIAG_POP
