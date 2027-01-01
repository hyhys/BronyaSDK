#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooEnemyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LBONOMGCEFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F15C630)
#define LBONOMGCEFG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F15C250)

namespace offsets {
struct LBONOMGCEFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11316u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x10u;
    static constexpr ::std::size_t kField_GINFOPOAKHK = 0x18u;
    static constexpr ::std::size_t kField_PFEKICDNALA = 0x20u;
    static constexpr ::std::size_t kField_FJIKMHCJMKH = 0x28u;
    static constexpr ::std::size_t kField_FCFKHADHCHF = 0x30u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x34u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x38u;
    static constexpr ::std::size_t kField_OHLBMAGECPM = 0x48u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F15C630u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F15C250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBONOMGCEFG_TypeDefinitionIndex = 11316u;
#pragma pack(push, 1)
class LBONOMGCEFG : public ::Il2CppObject {
public:
    ::System::String* FBKAMIHGLFK; // 0x10
    ::System::String* GINFOPOAKHK; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PFEKICDNALA; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::Single>* FJIKMHCJMKH; // 0x28
    ::System::Boolean FCFKHADHCHF; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::BangbooEnemyType GMPGDEINODK; // 0x34
    ::RPG::Client::TextID OENAMINOLLF; // 0x38
    ::RPG::Client::TextID OHLBMAGECPM; // 0x48
    ::System::UInt32 PHFMCACHFIJ; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F15C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBONOMGCEFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBONOMGCEFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LBONOMGCEFG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F15C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LBONOMGCEFG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBONOMGCEFG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LBONOMGCEFG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBONOMGCEFG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBONOMGCEFG) == 0x60, "LBONOMGCEFG size mismatch");
static_assert(offsetof(LBONOMGCEFG, FBKAMIHGLFK) == 0x10, "LBONOMGCEFG.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(LBONOMGCEFG, GINFOPOAKHK) == 0x18, "LBONOMGCEFG.GINFOPOAKHK offset mismatch");
static_assert(offsetof(LBONOMGCEFG, PFEKICDNALA) == 0x20, "LBONOMGCEFG.PFEKICDNALA offset mismatch");
static_assert(offsetof(LBONOMGCEFG, FJIKMHCJMKH) == 0x28, "LBONOMGCEFG.FJIKMHCJMKH offset mismatch");
static_assert(offsetof(LBONOMGCEFG, FCFKHADHCHF) == 0x30, "LBONOMGCEFG.FCFKHADHCHF offset mismatch");
static_assert(offsetof(LBONOMGCEFG, GMPGDEINODK) == 0x34, "LBONOMGCEFG.GMPGDEINODK offset mismatch");
static_assert(offsetof(LBONOMGCEFG, OENAMINOLLF) == 0x38, "LBONOMGCEFG.OENAMINOLLF offset mismatch");
static_assert(offsetof(LBONOMGCEFG, OHLBMAGECPM) == 0x48, "LBONOMGCEFG.OHLBMAGECPM offset mismatch");
static_assert(offsetof(LBONOMGCEFG, PHFMCACHFIJ) == 0x58, "LBONOMGCEFG.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
