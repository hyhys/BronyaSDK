#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F557C10)
#define RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F557BE0)
#define RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F557C20)
#define RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F557E40)
#define RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F557E70)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareAIVariableInt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21021u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VarName = 0x20u;
    static constexpr ::std::size_t kField_EquationType = 0x28u;
    static constexpr ::std::size_t kField_TargetValue = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F557C10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F557BE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F557C20u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F557E40u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F557E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareAIVariableInt_TypeDefinitionIndex = 21021u;
#pragma pack(push, 1)
class ByCompareAIVariableInt : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* VarName; // 0x20
    ::RPG::GameCore::CompareType EquationType; // 0x28
    ::System::Int32 TargetValue; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F557C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareAIVariableInt**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F557BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareAIVariableInt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareAIVariableInt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareAIVariableInt*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F557C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareAIVariableInt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareAIVariableInt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareAIVariableInt**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F557E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareAIVariableInt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareAIVariableInt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareAIVariableInt*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F557E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareAIVariableInt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareAIVariableInt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREAIVARIABLEINT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareAIVariableInt) == 0x30, "ByCompareAIVariableInt size mismatch");
static_assert(offsetof(ByCompareAIVariableInt, VarName) == 0x20, "ByCompareAIVariableInt.VarName offset mismatch");
static_assert(offsetof(ByCompareAIVariableInt, EquationType) == 0x28, "ByCompareAIVariableInt.EquationType offset mismatch");
static_assert(offsetof(ByCompareAIVariableInt, TargetValue) == 0x2C, "ByCompareAIVariableInt.TargetValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
