#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BDELHFKGEEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED11690)
#define BDELHFKGEEI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED11340)

namespace offsets {
struct BDELHFKGEEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12927u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_PNCFJGFAEMA = 0x20u;
    static constexpr ::std::size_t kField_GINFOPOAKHK = 0x28u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x30u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x40u;
    static constexpr ::std::size_t kField_ODEKADIBFAO = 0x50u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED11690u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED11340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDELHFKGEEI_TypeDefinitionIndex = 12927u;
#pragma pack(push, 1)
class BDELHFKGEEI : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x10
    ::System::String* OLOIFNNLKJP; // 0x18
    ::System::String* PNCFJGFAEMA; // 0x20
    ::System::String* GINFOPOAKHK; // 0x28
    ::RPG::Client::TextID NMAHGFAPENI; // 0x30
    ::RPG::Client::TextID OENAMINOLLF; // 0x40
    ::System::UInt32 ODEKADIBFAO; // 0x50
    ::System::UInt32 PHFMCACHFIJ; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED11690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDELHFKGEEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDELHFKGEEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BDELHFKGEEI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED11340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BDELHFKGEEI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDELHFKGEEI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BDELHFKGEEI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDELHFKGEEI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDELHFKGEEI) == 0x58, "BDELHFKGEEI size mismatch");
static_assert(offsetof(BDELHFKGEEI, PBLPLDJKPEI) == 0x10, "BDELHFKGEEI.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(BDELHFKGEEI, OLOIFNNLKJP) == 0x18, "BDELHFKGEEI.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(BDELHFKGEEI, PNCFJGFAEMA) == 0x20, "BDELHFKGEEI.PNCFJGFAEMA offset mismatch");
static_assert(offsetof(BDELHFKGEEI, GINFOPOAKHK) == 0x28, "BDELHFKGEEI.GINFOPOAKHK offset mismatch");
static_assert(offsetof(BDELHFKGEEI, NMAHGFAPENI) == 0x30, "BDELHFKGEEI.NMAHGFAPENI offset mismatch");
static_assert(offsetof(BDELHFKGEEI, OENAMINOLLF) == 0x40, "BDELHFKGEEI.OENAMINOLLF offset mismatch");
static_assert(offsetof(BDELHFKGEEI, ODEKADIBFAO) == 0x50, "BDELHFKGEEI.ODEKADIBFAO offset mismatch");
static_assert(offsetof(BDELHFKGEEI, PHFMCACHFIJ) == 0x54, "BDELHFKGEEI.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
