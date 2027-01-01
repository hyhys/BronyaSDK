#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelCompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelEntityPredicateBase.h"

#define RPG_GAMECORE_CHIMERADUELENTITYVALUECOMPAREPREDICATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65F750)
#define RPG_GAMECORE_CHIMERADUELENTITYVALUECOMPAREPREDICATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65F8F0)
#define RPG_GAMECORE_CHIMERADUELENTITYVALUECOMPAREPREDICATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65F760)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelEntityValueComparePredicate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16447u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Left = 0x10u;
    static constexpr ::std::size_t kField_Right = 0x18u;
    static constexpr ::std::size_t kField_CompareType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65F750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65F8F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65F760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelEntityValueComparePredicate_TypeDefinitionIndex = 16447u;
#pragma pack(push, 1)
class ChimeraDuelEntityValueComparePredicate : public ::RPG::GameCore::ChimeraDuelEntityPredicateBase {
public:
    ::RPG::GameCore::ChimeraDuelEntityValueGetterBase* Left; // 0x10
    ::RPG::GameCore::BaseChimeraDuelValueGetter* Right; // 0x18
    ::RPG::GameCore::ChimeraDuelCompareType CompareType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYVALUECOMPAREPREDICATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYVALUECOMPAREPREDICATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityValueComparePredicate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEntityValueComparePredicate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYVALUECOMPAREPREDICATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityValueComparePredicate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYVALUECOMPAREPREDICATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityValueComparePredicate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEntityValueComparePredicate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYVALUECOMPAREPREDICATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityValueComparePredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYVALUECOMPAREPREDICATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelEntityValueComparePredicate) == 0x28, "ChimeraDuelEntityValueComparePredicate size mismatch");
static_assert(offsetof(ChimeraDuelEntityValueComparePredicate, Left) == 0x10, "ChimeraDuelEntityValueComparePredicate.Left offset mismatch");
static_assert(offsetof(ChimeraDuelEntityValueComparePredicate, Right) == 0x18, "ChimeraDuelEntityValueComparePredicate.Right offset mismatch");
static_assert(offsetof(ChimeraDuelEntityValueComparePredicate, CompareType) == 0x20, "ChimeraDuelEntityValueComparePredicate.CompareType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
