#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIMAJPFKOKM_CTOR_OFFSET UNITYSDK_OFFSET(0xC55FCF0)
#define BIMAJPFKOKM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC55FDF0)

namespace offsets {
struct BIMAJPFKOKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87576u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGFKNIOKJAH = 0x10u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x18u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC55FCF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC55FDF0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIMAJPFKOKM_TypeDefinitionIndex = 87576u;
#pragma pack(push, 1)
class BIMAJPFKOKM : public ::Il2CppObject {
public:
    ::KDOPLFDBBGD* CGFKNIOKJAH; // 0x10
    ::MINAKLCBJMO* JDGBDKHIEGG; // 0x18
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
    ::FHNIKPHKIOH* FPNMIGDJBIE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MINAKLCBJMO*, ::KDOPLFDBBGD*, ::FHNIKPHKIOH*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC55FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MINAKLCBJMO* a1, ::KDOPLFDBBGD* a2, ::FHNIKPHKIOH* a3, ::OBJANKHLNGO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMAJPFKOKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MINAKLCBJMO*, ::KDOPLFDBBGD*, ::FHNIKPHKIOH*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMAJPFKOKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KMNIIHBJLGB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC55FDF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::KMNIIHBJLGB* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMAJPFKOKM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMNIIHBJLGB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMAJPFKOKM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KMNIIHBJLGB* CallVirtual_BPLPBPMEODA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::KMNIIHBJLGB*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIMAJPFKOKM) == 0x30, "BIMAJPFKOKM size mismatch");
static_assert(offsetof(BIMAJPFKOKM, CGFKNIOKJAH) == 0x10, "BIMAJPFKOKM.CGFKNIOKJAH offset mismatch");
static_assert(offsetof(BIMAJPFKOKM, JDGBDKHIEGG) == 0x18, "BIMAJPFKOKM.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(BIMAJPFKOKM, GJALMBBNNOF) == 0x20, "BIMAJPFKOKM.GJALMBBNNOF offset mismatch");
static_assert(offsetof(BIMAJPFKOKM, FPNMIGDJBIE) == 0x28, "BIMAJPFKOKM.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
