#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIDHAJDAMDE_CTOR_OFFSET UNITYSDK_OFFSET(0xBDAE780)

namespace offsets {
struct IIDHAJDAMDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81630u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIIEDOFBKGK = 0x10u;
    static constexpr ::std::size_t kField_NLBFJPFGNEM = 0x18u;
    static constexpr ::std::size_t kField_FAHLGFCIDMN = 0x20u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x28u;
    static constexpr ::std::size_t kField_PGHEAJOONDB = 0x30u;
    static constexpr ::std::size_t kField_KKDNBFEHAKH = 0x38u;
    static constexpr ::std::size_t kField_OODHIKCOMJO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDAE780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIDHAJDAMDE_TypeDefinitionIndex = 81630u;
#pragma pack(push, 1)
class IIDHAJDAMDE : public ::Il2CppObject {
public:
    ::NEFGBOPDKEH* IIIEDOFBKGK; // 0x10
    ::ANCNMAMAFNN* NLBFJPFGNEM; // 0x18
    ::FKFGNAHIOPO* FAHLGFCIDMN; // 0x20
    ::HKEBAHNJHCD* MIAJNJNECOG; // 0x28
    ::Il2CppObject* PGHEAJOONDB; // 0x30
    ::Il2CppObject* KKDNBFEHAKH; // 0x38
    ::System::Int32 OODHIKCOMJO; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDAE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDHAJDAMDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDHAJDAMDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIDHAJDAMDE) == 0x48, "IIDHAJDAMDE size mismatch");
static_assert(offsetof(IIDHAJDAMDE, IIIEDOFBKGK) == 0x10, "IIDHAJDAMDE.IIIEDOFBKGK offset mismatch");
static_assert(offsetof(IIDHAJDAMDE, NLBFJPFGNEM) == 0x18, "IIDHAJDAMDE.NLBFJPFGNEM offset mismatch");
static_assert(offsetof(IIDHAJDAMDE, FAHLGFCIDMN) == 0x20, "IIDHAJDAMDE.FAHLGFCIDMN offset mismatch");
static_assert(offsetof(IIDHAJDAMDE, MIAJNJNECOG) == 0x28, "IIDHAJDAMDE.MIAJNJNECOG offset mismatch");
static_assert(offsetof(IIDHAJDAMDE, PGHEAJOONDB) == 0x30, "IIDHAJDAMDE.PGHEAJOONDB offset mismatch");
static_assert(offsetof(IIDHAJDAMDE, KKDNBFEHAKH) == 0x38, "IIDHAJDAMDE.KKDNBFEHAKH offset mismatch");
static_assert(offsetof(IIDHAJDAMDE, OODHIKCOMJO) == 0x40, "IIDHAJDAMDE.OODHIKCOMJO offset mismatch");
UNITYSDK_DIAG_POP
