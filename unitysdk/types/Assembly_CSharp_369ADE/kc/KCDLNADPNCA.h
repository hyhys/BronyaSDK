#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCDLNADPNCA_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A08E0)
#define KCDLNADPNCA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2A09A0)

namespace offsets {
struct KCDLNADPNCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87604u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGFKNIOKJAH = 0x10u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x18u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A08E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2A09A0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCDLNADPNCA_TypeDefinitionIndex = 87604u;
#pragma pack(push, 1)
class KCDLNADPNCA : public ::Il2CppObject {
public:
    ::KDOPLFDBBGD* CGFKNIOKJAH; // 0x10
    ::MINAKLCBJMO* JDGBDKHIEGG; // 0x18
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MINAKLCBJMO*, ::KDOPLFDBBGD*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MINAKLCBJMO* a1, ::KDOPLFDBBGD* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCDLNADPNCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MINAKLCBJMO*, ::KDOPLFDBBGD*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCDLNADPNCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ECPDGKLGCHJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2A09A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::ECPDGKLGCHJ* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCDLNADPNCA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECPDGKLGCHJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCDLNADPNCA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ECPDGKLGCHJ* CallVirtual_BPLPBPMEODA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::ECPDGKLGCHJ*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCDLNADPNCA) == 0x28, "KCDLNADPNCA size mismatch");
static_assert(offsetof(KCDLNADPNCA, CGFKNIOKJAH) == 0x10, "KCDLNADPNCA.CGFKNIOKJAH offset mismatch");
static_assert(offsetof(KCDLNADPNCA, JDGBDKHIEGG) == 0x18, "KCDLNADPNCA.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(KCDLNADPNCA, GJALMBBNNOF) == 0x20, "KCDLNADPNCA.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
