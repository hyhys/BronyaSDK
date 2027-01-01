#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelAttributeSelectorType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelCompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelEntityPredicateBase.h"

#define RPG_GAMECORE_CHIMERADUELENTITYATTRIBUTECOMPAREPREDICATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65EF40)
#define RPG_GAMECORE_CHIMERADUELENTITYATTRIBUTECOMPAREPREDICATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65EEF0)
#define RPG_GAMECORE_CHIMERADUELENTITYATTRIBUTECOMPAREPREDICATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65EF50)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelEntityAttributeComparePredicate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16454u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Left = 0x10u;
    static constexpr ::std::size_t kField_Right = 0x18u;
    static constexpr ::std::size_t kField_CompareType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65EF40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65EEF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65EF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelEntityAttributeComparePredicate_TypeDefinitionIndex = 16454u;
#pragma pack(push, 1)
class ChimeraDuelEntityAttributeComparePredicate : public ::RPG::GameCore::ChimeraDuelEntityPredicateBase {
public:
    ::RPG::GameCore::ChimeraDuelAttributeSelectorType Left; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::BaseChimeraDuelValueGetter* Right; // 0x18
    ::RPG::GameCore::ChimeraDuelCompareType CompareType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYATTRIBUTECOMPAREPREDICATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYATTRIBUTECOMPAREPREDICATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityAttributeComparePredicate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEntityAttributeComparePredicate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYATTRIBUTECOMPAREPREDICATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityAttributeComparePredicate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYATTRIBUTECOMPAREPREDICATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityAttributeComparePredicate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEntityAttributeComparePredicate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYATTRIBUTECOMPAREPREDICATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityAttributeComparePredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYATTRIBUTECOMPAREPREDICATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelEntityAttributeComparePredicate) == 0x28, "ChimeraDuelEntityAttributeComparePredicate size mismatch");
static_assert(offsetof(ChimeraDuelEntityAttributeComparePredicate, Left) == 0x10, "ChimeraDuelEntityAttributeComparePredicate.Left offset mismatch");
static_assert(offsetof(ChimeraDuelEntityAttributeComparePredicate, Right) == 0x18, "ChimeraDuelEntityAttributeComparePredicate.Right offset mismatch");
static_assert(offsetof(ChimeraDuelEntityAttributeComparePredicate, CompareType) == 0x20, "ChimeraDuelEntityAttributeComparePredicate.CompareType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
