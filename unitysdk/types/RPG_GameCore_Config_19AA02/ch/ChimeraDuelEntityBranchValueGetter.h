#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelEntityValueGetterBase.h"

#define RPG_GAMECORE_CHIMERADUELENTITYBRANCHVALUEGETTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65F2C0)
#define RPG_GAMECORE_CHIMERADUELENTITYBRANCHVALUEGETTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65F270)
#define RPG_GAMECORE_CHIMERADUELENTITYBRANCHVALUEGETTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65F2D0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelEntityBranchValueGetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16450u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Condition = 0x10u;
    static constexpr ::std::size_t kField_True = 0x18u;
    static constexpr ::std::size_t kField_False = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65F2C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65F270u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65F2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelEntityBranchValueGetter_TypeDefinitionIndex = 16450u;
#pragma pack(push, 1)
class ChimeraDuelEntityBranchValueGetter : public ::RPG::GameCore::ChimeraDuelEntityValueGetterBase {
public:
    ::RPG::GameCore::ChimeraDuelEntityPredicateBase* Condition; // 0x10
    ::RPG::GameCore::BaseChimeraDuelValueGetter* True; // 0x18
    ::RPG::GameCore::BaseChimeraDuelValueGetter* False; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYBRANCHVALUEGETTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYBRANCHVALUEGETTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityBranchValueGetter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEntityBranchValueGetter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYBRANCHVALUEGETTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityBranchValueGetter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYBRANCHVALUEGETTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityBranchValueGetter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEntityBranchValueGetter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYBRANCHVALUEGETTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityBranchValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYBRANCHVALUEGETTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelEntityBranchValueGetter) == 0x28, "ChimeraDuelEntityBranchValueGetter size mismatch");
static_assert(offsetof(ChimeraDuelEntityBranchValueGetter, Condition) == 0x10, "ChimeraDuelEntityBranchValueGetter.Condition offset mismatch");
static_assert(offsetof(ChimeraDuelEntityBranchValueGetter, True) == 0x18, "ChimeraDuelEntityBranchValueGetter.True offset mismatch");
static_assert(offsetof(ChimeraDuelEntityBranchValueGetter, False) == 0x20, "ChimeraDuelEntityBranchValueGetter.False offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
