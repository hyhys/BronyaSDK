#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GDPGBLHPJNO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE8D170)
#define GDPGBLHPJNO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE8CE60)

namespace offsets {
struct GDPGBLHPJNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11664u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KECPLLBNNNA = 0x10u;
    static constexpr ::std::size_t kField_NBKAKPMNIDF = 0x18u;
    static constexpr ::std::size_t kField_BIDDPFIKJLN = 0x20u;
    static constexpr ::std::size_t kField_NJINPDOKGPM = 0x28u;
    static constexpr ::std::size_t kField_GBJGDOAAEKL = 0x30u;
    static constexpr ::std::size_t kField_LIIPLGLNPGB = 0x38u;
    static constexpr ::std::size_t kField_KFNMJCJPNBK = 0x3Cu;
    static constexpr ::std::size_t kField_PLGOICOBHGA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE8D170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE8CE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDPGBLHPJNO_TypeDefinitionIndex = 11664u;
#pragma pack(push, 1)
class GDPGBLHPJNO : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* KECPLLBNNNA; // 0x10
    ::System::String* NBKAKPMNIDF; // 0x18
    ::System::String* BIDDPFIKJLN; // 0x20
    ::System::String* NJINPDOKGPM; // 0x28
    ::Il2CppArray<::System::UInt32>* GBJGDOAAEKL; // 0x30
    ::System::UInt32 LIIPLGLNPGB; // 0x38
    ::System::UInt32 KFNMJCJPNBK; // 0x3C
    ::RPG::Client::TextID PLGOICOBHGA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE8D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDPGBLHPJNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDPGBLHPJNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GDPGBLHPJNO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE8CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GDPGBLHPJNO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDPGBLHPJNO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GDPGBLHPJNO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDPGBLHPJNO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDPGBLHPJNO) == 0x50, "GDPGBLHPJNO size mismatch");
static_assert(offsetof(GDPGBLHPJNO, KECPLLBNNNA) == 0x10, "GDPGBLHPJNO.KECPLLBNNNA offset mismatch");
static_assert(offsetof(GDPGBLHPJNO, NBKAKPMNIDF) == 0x18, "GDPGBLHPJNO.NBKAKPMNIDF offset mismatch");
static_assert(offsetof(GDPGBLHPJNO, BIDDPFIKJLN) == 0x20, "GDPGBLHPJNO.BIDDPFIKJLN offset mismatch");
static_assert(offsetof(GDPGBLHPJNO, NJINPDOKGPM) == 0x28, "GDPGBLHPJNO.NJINPDOKGPM offset mismatch");
static_assert(offsetof(GDPGBLHPJNO, GBJGDOAAEKL) == 0x30, "GDPGBLHPJNO.GBJGDOAAEKL offset mismatch");
static_assert(offsetof(GDPGBLHPJNO, LIIPLGLNPGB) == 0x38, "GDPGBLHPJNO.LIIPLGLNPGB offset mismatch");
static_assert(offsetof(GDPGBLHPJNO, KFNMJCJPNBK) == 0x3C, "GDPGBLHPJNO.KFNMJCJPNBK offset mismatch");
static_assert(offsetof(GDPGBLHPJNO, PLGOICOBHGA) == 0x40, "GDPGBLHPJNO.PLGOICOBHGA offset mismatch");
UNITYSDK_DIAG_POP
