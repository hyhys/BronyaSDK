#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bu/BubbleTalkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define APADFFNMMAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECFFDF0)
#define APADFFNMMAN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECFFD90)
#define APADFFNMMAN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECFFE30)

namespace offsets {
struct APADFFNMMAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21388u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPGOMMAGIBD = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x28u;
    static constexpr ::std::size_t kField_AHGIENEMKFI = 0x30u;
    static constexpr ::std::size_t kField_LHPMNOHBIMI = 0x34u;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x35u;
    static constexpr ::std::size_t kField_GKLGANJDBMM = 0x38u;
    static constexpr ::std::size_t kField_OKILLMNGPGB = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECFFDF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECFFD90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECFFE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APADFFNMMAN_TypeDefinitionIndex = 21388u;
#pragma pack(push, 1)
class APADFFNMMAN : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::BubbleTalkInfo*>* GPGOMMAGIBD; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::String* GFNAPNFFGPJ; // 0x28
    ::System::UInt32 AHGIENEMKFI; // 0x30
    ::System::Boolean LHPMNOHBIMI; // 0x34
    ::System::Boolean BNIMJJNOLAI; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::RPG::GameCore::BubbleTalkType GKLGANJDBMM; // 0x38
    ::System::Single OKILLMNGPGB; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECFFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APADFFNMMAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APADFFNMMAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::APADFFNMMAN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECFFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::APADFFNMMAN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APADFFNMMAN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::APADFFNMMAN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APADFFNMMAN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::APADFFNMMAN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECFFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::APADFFNMMAN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APADFFNMMAN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::APADFFNMMAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APADFFNMMAN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APADFFNMMAN) == 0x40, "APADFFNMMAN size mismatch");
static_assert(offsetof(APADFFNMMAN, GPGOMMAGIBD) == 0x18, "APADFFNMMAN.GPGOMMAGIBD offset mismatch");
static_assert(offsetof(APADFFNMMAN, HILNFHCPEAD) == 0x20, "APADFFNMMAN.HILNFHCPEAD offset mismatch");
static_assert(offsetof(APADFFNMMAN, GFNAPNFFGPJ) == 0x28, "APADFFNMMAN.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(APADFFNMMAN, AHGIENEMKFI) == 0x30, "APADFFNMMAN.AHGIENEMKFI offset mismatch");
static_assert(offsetof(APADFFNMMAN, LHPMNOHBIMI) == 0x34, "APADFFNMMAN.LHPMNOHBIMI offset mismatch");
static_assert(offsetof(APADFFNMMAN, BNIMJJNOLAI) == 0x35, "APADFFNMMAN.BNIMJJNOLAI offset mismatch");
static_assert(offsetof(APADFFNMMAN, GKLGANJDBMM) == 0x38, "APADFFNMMAN.GKLGANJDBMM offset mismatch");
static_assert(offsetof(APADFFNMMAN, OKILLMNGPGB) == 0x3C, "APADFFNMMAN.OKILLMNGPGB offset mismatch");
UNITYSDK_DIAG_POP
