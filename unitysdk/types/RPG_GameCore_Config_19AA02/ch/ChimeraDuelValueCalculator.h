#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelValueGetter.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelValueCalculateType.h"

#define RPG_GAMECORE_CHIMERADUELVALUECALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66AC50)
#define RPG_GAMECORE_CHIMERADUELVALUECALCULATOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66AC00)
#define RPG_GAMECORE_CHIMERADUELVALUECALCULATOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F66AC60)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelValueCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16523u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CalculateType = 0x10u;
    static constexpr ::std::size_t kField_ValueGetters = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66AC50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66AC00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F66AC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelValueCalculator_TypeDefinitionIndex = 16523u;
#pragma pack(push, 1)
class ChimeraDuelValueCalculator : public ::RPG::GameCore::BaseChimeraDuelValueGetter {
public:
    ::RPG::GameCore::ChimeraDuelValueCalculateType CalculateType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelValueGetter*>* ValueGetters; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELVALUECALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELVALUECALCULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelValueCalculator**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelValueCalculator** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELVALUECALCULATOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelValueCalculator**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELVALUECALCULATOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelValueCalculator*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F66AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelValueCalculator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELVALUECALCULATOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelValueCalculator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELVALUECALCULATOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelValueCalculator) == 0x20, "ChimeraDuelValueCalculator size mismatch");
static_assert(offsetof(ChimeraDuelValueCalculator, CalculateType) == 0x10, "ChimeraDuelValueCalculator.CalculateType offset mismatch");
static_assert(offsetof(ChimeraDuelValueCalculator, ValueGetters) == 0x18, "ChimeraDuelValueCalculator.ValueGetters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
