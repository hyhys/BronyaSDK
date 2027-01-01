#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiParameterConfigBase.h"

#define RPG_GAMECORE_PARAMFORMULAEXPRCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B1B10)
#define RPG_GAMECORE_PARAMFORMULAEXPRCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B1AC0)
#define RPG_GAMECORE_PARAMFORMULAEXPRCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9B1B20)

namespace RPG::GameCore {
namespace offsets {
struct ParamFormulaExprConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17871u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Expr = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_NamedParamMap = 0x20u;
    static constexpr ::std::size_t kField_DefaultValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B1B10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B1AC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9B1B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParamFormulaExprConfig_TypeDefinitionIndex = 17871u;
#pragma pack(push, 1)
class ParamFormulaExprConfig : public ::RPG::GameCore::MiParameterConfigBase {
public:
    ::System::String* Expr; // 0x10
    ::Il2CppArray<::RPG::GameCore::MiParameterConfigBase*>* ParamList; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::MiParameterConfigBase*>* NamedParamMap; // 0x20
    ::System::Double DefaultValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMFORMULAEXPRCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMFORMULAEXPRCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamFormulaExprConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParamFormulaExprConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMFORMULAEXPRCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamFormulaExprConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMFORMULAEXPRCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamFormulaExprConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9B1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParamFormulaExprConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMFORMULAEXPRCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamFormulaExprConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMFORMULAEXPRCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParamFormulaExprConfig) == 0x30, "ParamFormulaExprConfig size mismatch");
static_assert(offsetof(ParamFormulaExprConfig, Expr) == 0x10, "ParamFormulaExprConfig.Expr offset mismatch");
static_assert(offsetof(ParamFormulaExprConfig, ParamList) == 0x18, "ParamFormulaExprConfig.ParamList offset mismatch");
static_assert(offsetof(ParamFormulaExprConfig, NamedParamMap) == 0x20, "ParamFormulaExprConfig.NamedParamMap offset mismatch");
static_assert(offsetof(ParamFormulaExprConfig, DefaultValue) == 0x28, "ParamFormulaExprConfig.DefaultValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
