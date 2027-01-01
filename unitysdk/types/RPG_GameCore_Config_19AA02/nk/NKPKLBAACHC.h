#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersPlayerSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NKPKLBAACHC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2CC900)
#define NKPKLBAACHC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2CC380)

namespace offsets {
struct NKPKLBAACHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12923u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEIFEJGOLJC = 0x10u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x18u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x20u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x28u;
    static constexpr ::std::size_t kField_ODEKADIBFAO = 0x2Cu;
    static constexpr ::std::size_t kField_HEIHBJEEGPB = 0x30u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x40u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x50u;
    static constexpr ::std::size_t kField_EJKGHBAGFIB = 0x54u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x58u;
    static constexpr ::std::size_t kField_CNGOPBADLLP = 0x68u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2CC900u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2CC380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKPKLBAACHC_TypeDefinitionIndex = 12923u;
#pragma pack(push, 1)
class NKPKLBAACHC : public ::Il2CppObject {
public:
    ::System::String* MEIFEJGOLJC; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x18
    ::System::String* OLOIFNNLKJP; // 0x20
    ::System::UInt32 AAGKEBFHLMC; // 0x28
    ::System::UInt32 ODEKADIBFAO; // 0x2C
    ::RPG::Client::TextID HEIHBJEEGPB; // 0x30
    ::RPG::Client::TextID NMAHGFAPENI; // 0x40
    ::RPG::GameCore::TeamTowersPlayerSkillType GMPGDEINODK; // 0x50
    ::System::Single EJKGHBAGFIB; // 0x54
    ::RPG::Client::TextID OENAMINOLLF; // 0x58
    ::System::Single CNGOPBADLLP; // 0x68
    ::System::UInt32 PHFMCACHFIJ; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2CC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKPKLBAACHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKPKLBAACHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NKPKLBAACHC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2CC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NKPKLBAACHC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKPKLBAACHC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NKPKLBAACHC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKPKLBAACHC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKPKLBAACHC) == 0x70, "NKPKLBAACHC size mismatch");
static_assert(offsetof(NKPKLBAACHC, MEIFEJGOLJC) == 0x10, "NKPKLBAACHC.MEIFEJGOLJC offset mismatch");
static_assert(offsetof(NKPKLBAACHC, PBLPLDJKPEI) == 0x18, "NKPKLBAACHC.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(NKPKLBAACHC, OLOIFNNLKJP) == 0x20, "NKPKLBAACHC.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(NKPKLBAACHC, AAGKEBFHLMC) == 0x28, "NKPKLBAACHC.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(NKPKLBAACHC, ODEKADIBFAO) == 0x2C, "NKPKLBAACHC.ODEKADIBFAO offset mismatch");
static_assert(offsetof(NKPKLBAACHC, HEIHBJEEGPB) == 0x30, "NKPKLBAACHC.HEIHBJEEGPB offset mismatch");
static_assert(offsetof(NKPKLBAACHC, NMAHGFAPENI) == 0x40, "NKPKLBAACHC.NMAHGFAPENI offset mismatch");
static_assert(offsetof(NKPKLBAACHC, GMPGDEINODK) == 0x50, "NKPKLBAACHC.GMPGDEINODK offset mismatch");
static_assert(offsetof(NKPKLBAACHC, EJKGHBAGFIB) == 0x54, "NKPKLBAACHC.EJKGHBAGFIB offset mismatch");
static_assert(offsetof(NKPKLBAACHC, OENAMINOLLF) == 0x58, "NKPKLBAACHC.OENAMINOLLF offset mismatch");
static_assert(offsetof(NKPKLBAACHC, CNGOPBADLLP) == 0x68, "NKPKLBAACHC.CNGOPBADLLP offset mismatch");
static_assert(offsetof(NKPKLBAACHC, PHFMCACHFIJ) == 0x6C, "NKPKLBAACHC.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
