#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMHOLKLMKLP_CTOR_OFFSET UNITYSDK_OFFSET(0x1785E080)
#define HMHOLKLMKLP_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1785E030)

namespace offsets {
struct HMHOLKLMKLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55009u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HELIKIGLPNJ = 0x10u;
    static constexpr ::std::size_t kField_COILJOCKDLC = 0x14u;
    static constexpr ::std::size_t kField_HHBFEEGKAFA = 0x15u;
    static constexpr ::std::size_t kField_FFMKEGJEDPJ = 0x18u;
    static constexpr ::std::size_t kField_JKFLLPMMFKE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1785E080u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1785E030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMHOLKLMKLP_TypeDefinitionIndex = 55009u;
#pragma pack(push, 1)
class HMHOLKLMKLP : public ::Il2CppObject {
public:
    ::System::Single HELIKIGLPNJ; // 0x10
    ::System::Boolean COILJOCKDLC; // 0x14
    ::System::Boolean HHBFEEGKAFA; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::Single FFMKEGJEDPJ; // 0x18
    ::System::Single JKFLLPMMFKE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1785E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHOLKLMKLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHOLKLMKLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1785E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHOLKLMKLP_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHOLKLMKLP_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMHOLKLMKLP) == 0x20, "HMHOLKLMKLP size mismatch");
static_assert(offsetof(HMHOLKLMKLP, HELIKIGLPNJ) == 0x10, "HMHOLKLMKLP.HELIKIGLPNJ offset mismatch");
static_assert(offsetof(HMHOLKLMKLP, COILJOCKDLC) == 0x14, "HMHOLKLMKLP.COILJOCKDLC offset mismatch");
static_assert(offsetof(HMHOLKLMKLP, HHBFEEGKAFA) == 0x15, "HMHOLKLMKLP.HHBFEEGKAFA offset mismatch");
static_assert(offsetof(HMHOLKLMKLP, FFMKEGJEDPJ) == 0x18, "HMHOLKLMKLP.FFMKEGJEDPJ offset mismatch");
static_assert(offsetof(HMHOLKLMKLP, JKFLLPMMFKE) == 0x1C, "HMHOLKLMKLP.JKFLLPMMFKE offset mismatch");
UNITYSDK_DIAG_POP
