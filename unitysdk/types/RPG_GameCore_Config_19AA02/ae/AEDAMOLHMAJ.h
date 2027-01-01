#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define AEDAMOLHMAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC1020)
#define AEDAMOLHMAJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC0CE0)

namespace offsets {
struct AEDAMOLHMAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25231u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x10u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x18u;
    static constexpr ::std::size_t kField_PPKKOLKCKOI = 0x20u;
    static constexpr ::std::size_t kField_DCLGGMAEMAO = 0x28u;
    static constexpr ::std::size_t kField_EPFPKBLIIOI = 0x30u;
    static constexpr ::std::size_t kField_PDLNGNHJJEI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECC1020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECC0CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEDAMOLHMAJ_TypeDefinitionIndex = 25231u;
#pragma pack(push, 1)
class AEDAMOLHMAJ : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* JIDLKIHJLFL; // 0x10
    ::RPG::GameCore::DynamicFloat* HCDEOKNIGKG; // 0x18
    ::RPG::GameCore::TargetEvaluator* PPKKOLKCKOI; // 0x20
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* DCLGGMAEMAO; // 0x28
    ::RPG::GameCore::DynamicFloat* EPFPKBLIIOI; // 0x30
    ::RPG::GameCore::RtSummonCharacterExtraDataBase* PDLNGNHJJEI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECC1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDAMOLHMAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDAMOLHMAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AEDAMOLHMAJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECC0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AEDAMOLHMAJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDAMOLHMAJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AEDAMOLHMAJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDAMOLHMAJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEDAMOLHMAJ) == 0x40, "AEDAMOLHMAJ size mismatch");
static_assert(offsetof(AEDAMOLHMAJ, JIDLKIHJLFL) == 0x10, "AEDAMOLHMAJ.JIDLKIHJLFL offset mismatch");
static_assert(offsetof(AEDAMOLHMAJ, HCDEOKNIGKG) == 0x18, "AEDAMOLHMAJ.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(AEDAMOLHMAJ, PPKKOLKCKOI) == 0x20, "AEDAMOLHMAJ.PPKKOLKCKOI offset mismatch");
static_assert(offsetof(AEDAMOLHMAJ, DCLGGMAEMAO) == 0x28, "AEDAMOLHMAJ.DCLGGMAEMAO offset mismatch");
static_assert(offsetof(AEDAMOLHMAJ, EPFPKBLIIOI) == 0x30, "AEDAMOLHMAJ.EPFPKBLIIOI offset mismatch");
static_assert(offsetof(AEDAMOLHMAJ, PDLNGNHJJEI) == 0x38, "AEDAMOLHMAJ.PDLNGNHJJEI offset mismatch");
UNITYSDK_DIAG_POP
