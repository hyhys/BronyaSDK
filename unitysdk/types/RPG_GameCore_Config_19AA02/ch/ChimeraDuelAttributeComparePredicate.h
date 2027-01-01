#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelPredicateBase.h"

#define RPG_GAMECORE_CHIMERADUELATTRIBUTECOMPAREPREDICATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65A1D0)
#define RPG_GAMECORE_CHIMERADUELATTRIBUTECOMPAREPREDICATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65A180)
#define RPG_GAMECORE_CHIMERADUELATTRIBUTECOMPAREPREDICATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65A1E0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelAttributeComparePredicate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16504u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_ComparePredicate = 0x18u;
    static constexpr ::std::size_t kField_AllMatch = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65A1D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65A180u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65A1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelAttributeComparePredicate_TypeDefinitionIndex = 16504u;
#pragma pack(push, 1)
class ChimeraDuelAttributeComparePredicate : public ::RPG::GameCore::ChimeraDuelPredicateBase {
public:
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* Target; // 0x10
    ::RPG::GameCore::ChimeraDuelEntityPredicateBase* ComparePredicate; // 0x18
    ::System::Boolean AllMatch; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELATTRIBUTECOMPAREPREDICATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELATTRIBUTECOMPAREPREDICATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelAttributeComparePredicate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelAttributeComparePredicate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELATTRIBUTECOMPAREPREDICATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelAttributeComparePredicate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELATTRIBUTECOMPAREPREDICATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelAttributeComparePredicate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelAttributeComparePredicate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELATTRIBUTECOMPAREPREDICATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelAttributeComparePredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELATTRIBUTECOMPAREPREDICATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelAttributeComparePredicate) == 0x28, "ChimeraDuelAttributeComparePredicate size mismatch");
static_assert(offsetof(ChimeraDuelAttributeComparePredicate, Target) == 0x10, "ChimeraDuelAttributeComparePredicate.Target offset mismatch");
static_assert(offsetof(ChimeraDuelAttributeComparePredicate, ComparePredicate) == 0x18, "ChimeraDuelAttributeComparePredicate.ComparePredicate offset mismatch");
static_assert(offsetof(ChimeraDuelAttributeComparePredicate, AllMatch) == 0x20, "ChimeraDuelAttributeComparePredicate.AllMatch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
