#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHCBEFJKODO_CTOR_OFFSET UNITYSDK_OFFSET(0xC69C4B0)
#define LHCBEFJKODO_IKJAJANLNBL_OFFSET UNITYSDK_OFFSET(0xC69C570)
#define LHCBEFJKODO_DHJPLNJCMCN_OFFSET UNITYSDK_OFFSET(0xC69C610)

namespace offsets {
struct LHCBEFJKODO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87562u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDGFHGDKLIE = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC69C4B0u;
    static constexpr ::std::uintptr_t kRva_IKJAJANLNBL = 0xC69C570u;
    static constexpr int kSlot_IKJAJANLNBL = 4;
    static constexpr ::std::uintptr_t kRva_DHJPLNJCMCN = 0xC69C610u;
    static constexpr int kSlot_DHJPLNJCMCN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHCBEFJKODO_TypeDefinitionIndex = 87562u;
#pragma pack(push, 1)
class LHCBEFJKODO : public ::Il2CppObject {
public:
    ::LHHBMBIDKIC* LDGFHGDKLIE; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
    ::MINAKLCBJMO* JDGBDKHIEGG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LHHBMBIDKIC*, ::MINAKLCBJMO*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC69C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LHHBMBIDKIC* a1, ::MINAKLCBJMO* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCBEFJKODO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHBMBIDKIC*, ::MINAKLCBJMO*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCBEFJKODO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IKJAJANLNBL = ::HPBDBGGFODF* (*)(void*, const ::MethodInfo*);
    struct Hook_IKJAJANLNBL { static constexpr ::std::uintptr_t rva = 0xC69C570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IKJAJANLNBL"; using Fn = Fn_IKJAJANLNBL; };
    ::HPBDBGGFODF* IKJAJANLNBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCBEFJKODO_IKJAJANLNBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPBDBGGFODF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCBEFJKODO_IKJAJANLNBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HPBDBGGFODF* CallVirtual_IKJAJANLNBL() {
        return ::unitysdk::invoke_virtual<::HPBDBGGFODF*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHJPLNJCMCN = ::MBEBBDIPMKK* (*)(void*, const ::MethodInfo*);
    struct Hook_DHJPLNJCMCN { static constexpr ::std::uintptr_t rva = 0xC69C610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHJPLNJCMCN"; using Fn = Fn_DHJPLNJCMCN; };
    ::MBEBBDIPMKK* DHJPLNJCMCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCBEFJKODO_DHJPLNJCMCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBEBBDIPMKK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCBEFJKODO_DHJPLNJCMCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MBEBBDIPMKK* CallVirtual_DHJPLNJCMCN() {
        return ::unitysdk::invoke_virtual<::MBEBBDIPMKK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHCBEFJKODO) == 0x28, "LHCBEFJKODO size mismatch");
static_assert(offsetof(LHCBEFJKODO, LDGFHGDKLIE) == 0x10, "LHCBEFJKODO.LDGFHGDKLIE offset mismatch");
static_assert(offsetof(LHCBEFJKODO, GJALMBBNNOF) == 0x18, "LHCBEFJKODO.GJALMBBNNOF offset mismatch");
static_assert(offsetof(LHCBEFJKODO, JDGBDKHIEGG) == 0x20, "LHCBEFJKODO.JDGBDKHIEGG offset mismatch");
UNITYSDK_DIAG_POP
