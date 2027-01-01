#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComicDessertLinearMoveMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PJMIPHILAGG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F39B300)
#define PJMIPHILAGG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F39B2C0)
#define PJMIPHILAGG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F39B310)

namespace offsets {
struct PJMIPHILAGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22520u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_HJKLGDDJDJP = 0x20u;
    static constexpr ::std::size_t kField_MLPAPEJNLGM = 0x24u;
    static constexpr ::std::size_t kField_FPHBEHJJBIA = 0x28u;
    static constexpr ::std::size_t kField_JPHFDCIAAGM = 0x2Cu;
    static constexpr ::std::size_t kField_AKBANOIOHDP = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F39B300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F39B2C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F39B310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJMIPHILAGG_TypeDefinitionIndex = 22520u;
#pragma pack(push, 1)
class PJMIPHILAGG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::ComicDessertLinearMoveMode HJKLGDDJDJP; // 0x20
    ::System::Single MLPAPEJNLGM; // 0x24
    ::RPG::GameCore::CharacterMotionFlag FPHBEHJJBIA; // 0x28
    ::System::Boolean JPHFDCIAAGM; // 0x2C
    ::System::Boolean AKBANOIOHDP; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F39B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMIPHILAGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMIPHILAGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PJMIPHILAGG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F39B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PJMIPHILAGG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMIPHILAGG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PJMIPHILAGG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMIPHILAGG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PJMIPHILAGG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F39B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PJMIPHILAGG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMIPHILAGG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PJMIPHILAGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMIPHILAGG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJMIPHILAGG) == 0x30, "PJMIPHILAGG size mismatch");
static_assert(offsetof(PJMIPHILAGG, HILNFHCPEAD) == 0x18, "PJMIPHILAGG.HILNFHCPEAD offset mismatch");
static_assert(offsetof(PJMIPHILAGG, HJKLGDDJDJP) == 0x20, "PJMIPHILAGG.HJKLGDDJDJP offset mismatch");
static_assert(offsetof(PJMIPHILAGG, MLPAPEJNLGM) == 0x24, "PJMIPHILAGG.MLPAPEJNLGM offset mismatch");
static_assert(offsetof(PJMIPHILAGG, FPHBEHJJBIA) == 0x28, "PJMIPHILAGG.FPHBEHJJBIA offset mismatch");
static_assert(offsetof(PJMIPHILAGG, JPHFDCIAAGM) == 0x2C, "PJMIPHILAGG.JPHFDCIAAGM offset mismatch");
static_assert(offsetof(PJMIPHILAGG, AKBANOIOHDP) == 0x2D, "PJMIPHILAGG.AKBANOIOHDP offset mismatch");
UNITYSDK_DIAG_POP
