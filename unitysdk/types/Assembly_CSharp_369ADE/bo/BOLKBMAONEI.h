#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOLKBMAONEI_CTOR_OFFSET UNITYSDK_OFFSET(0xD149590)
#define BOLKBMAONEI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD149690)

namespace offsets {
struct BOLKBMAONEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87598u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x20u;
    static constexpr ::std::size_t kField_JABCEDNJJBD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD149590u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD149690u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOLKBMAONEI_TypeDefinitionIndex = 87598u;
#pragma pack(push, 1)
class BOLKBMAONEI : public ::Il2CppObject {
public:
    ::FHNIKPHKIOH* FPNMIGDJBIE; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
    ::MINAKLCBJMO* JDGBDKHIEGG; // 0x20
    ::MKPKHAOGJHA* JABCEDNJJBD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MKPKHAOGJHA*, ::MINAKLCBJMO*, ::FHNIKPHKIOH*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD149590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MKPKHAOGJHA* a1, ::MINAKLCBJMO* a2, ::FHNIKPHKIOH* a3, ::OBJANKHLNGO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLKBMAONEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKPKHAOGJHA*, ::MINAKLCBJMO*, ::FHNIKPHKIOH*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLKBMAONEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KNHIOIFECGB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD149690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::KNHIOIFECGB* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLKBMAONEI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNHIOIFECGB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLKBMAONEI_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNHIOIFECGB* CallVirtual_BPLPBPMEODA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::KNHIOIFECGB*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOLKBMAONEI) == 0x30, "BOLKBMAONEI size mismatch");
static_assert(offsetof(BOLKBMAONEI, FPNMIGDJBIE) == 0x10, "BOLKBMAONEI.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(BOLKBMAONEI, GJALMBBNNOF) == 0x18, "BOLKBMAONEI.GJALMBBNNOF offset mismatch");
static_assert(offsetof(BOLKBMAONEI, JDGBDKHIEGG) == 0x20, "BOLKBMAONEI.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(BOLKBMAONEI, JABCEDNJJBD) == 0x28, "BOLKBMAONEI.JABCEDNJJBD offset mismatch");
UNITYSDK_DIAG_POP
