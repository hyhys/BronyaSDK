#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define PDALKEOJELE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3703E0)
#define PDALKEOJELE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F370010)

namespace offsets {
struct PDALKEOJELE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21104u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKAAENBGDKI = 0x10u;
    static constexpr ::std::size_t kField_MKIEEKHILOI = 0x18u;
    static constexpr ::std::size_t kField_NAPCGLPKPGN = 0x1Cu;
    static constexpr ::std::size_t kField_NIGKPPNPBOA = 0x20u;
    static constexpr ::std::size_t kField_IDCIEMGLMDP = 0x24u;
    static constexpr ::std::size_t kField_OKIJCIDLMDD = 0x28u;
    static constexpr ::std::size_t kField_IDHLPHBPOBK = 0x2Cu;
    static constexpr ::std::size_t kField_OGCDIADPCGJ = 0x30u;
    static constexpr ::std::size_t kField_LPBOONOCHMD = 0x31u;
    static constexpr ::std::size_t kField_CLIBJAPJEFI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3703E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F370010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDALKEOJELE_TypeDefinitionIndex = 21104u;
#pragma pack(push, 1)
class PDALKEOJELE : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* KKAAENBGDKI; // 0x10
    ::System::Single MKIEEKHILOI; // 0x18
    ::System::Single NAPCGLPKPGN; // 0x1C
    ::System::Single NIGKPPNPBOA; // 0x20
    ::System::Single IDCIEMGLMDP; // 0x24
    ::System::Single OKIJCIDLMDD; // 0x28
    ::System::Single IDHLPHBPOBK; // 0x2C
    ::System::Boolean OGCDIADPCGJ; // 0x30
    ::System::Boolean LPBOONOCHMD; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single CLIBJAPJEFI; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3703E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDALKEOJELE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDALKEOJELE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PDALKEOJELE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F370010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PDALKEOJELE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDALKEOJELE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PDALKEOJELE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDALKEOJELE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDALKEOJELE) == 0x38, "PDALKEOJELE size mismatch");
static_assert(offsetof(PDALKEOJELE, KKAAENBGDKI) == 0x10, "PDALKEOJELE.KKAAENBGDKI offset mismatch");
static_assert(offsetof(PDALKEOJELE, MKIEEKHILOI) == 0x18, "PDALKEOJELE.MKIEEKHILOI offset mismatch");
static_assert(offsetof(PDALKEOJELE, NAPCGLPKPGN) == 0x1C, "PDALKEOJELE.NAPCGLPKPGN offset mismatch");
static_assert(offsetof(PDALKEOJELE, NIGKPPNPBOA) == 0x20, "PDALKEOJELE.NIGKPPNPBOA offset mismatch");
static_assert(offsetof(PDALKEOJELE, IDCIEMGLMDP) == 0x24, "PDALKEOJELE.IDCIEMGLMDP offset mismatch");
static_assert(offsetof(PDALKEOJELE, OKIJCIDLMDD) == 0x28, "PDALKEOJELE.OKIJCIDLMDD offset mismatch");
static_assert(offsetof(PDALKEOJELE, IDHLPHBPOBK) == 0x2C, "PDALKEOJELE.IDHLPHBPOBK offset mismatch");
static_assert(offsetof(PDALKEOJELE, OGCDIADPCGJ) == 0x30, "PDALKEOJELE.OGCDIADPCGJ offset mismatch");
static_assert(offsetof(PDALKEOJELE, LPBOONOCHMD) == 0x31, "PDALKEOJELE.LPBOONOCHMD offset mismatch");
static_assert(offsetof(PDALKEOJELE, CLIBJAPJEFI) == 0x34, "PDALKEOJELE.CLIBJAPJEFI offset mismatch");
UNITYSDK_DIAG_POP
