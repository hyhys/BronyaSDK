#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiParameterConfigBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/ParamExprType.h"

#define RPG_GAMECORE_PARAMEXPRCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B18C0)
#define RPG_GAMECORE_PARAMEXPRCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B1870)
#define RPG_GAMECORE_PARAMEXPRCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9B18D0)

namespace RPG::GameCore {
namespace offsets {
struct ParamExprConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17863u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExprType = 0x10u;
    static constexpr ::std::size_t kField_Value1 = 0x18u;
    static constexpr ::std::size_t kField_Value2 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B18C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B1870u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9B18D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParamExprConfig_TypeDefinitionIndex = 17863u;
#pragma pack(push, 1)
class ParamExprConfig : public ::RPG::GameCore::MiParameterConfigBase {
public:
    ::RPG::GameCore::ParamExprType ExprType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::MiParameterConfigBase* Value1; // 0x18
    ::RPG::GameCore::MiParameterConfigBase* Value2; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMEXPRCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMEXPRCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamExprConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParamExprConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMEXPRCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamExprConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMEXPRCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamExprConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9B18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParamExprConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMEXPRCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamExprConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMEXPRCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParamExprConfig) == 0x28, "ParamExprConfig size mismatch");
static_assert(offsetof(ParamExprConfig, ExprType) == 0x10, "ParamExprConfig.ExprType offset mismatch");
static_assert(offsetof(ParamExprConfig, Value1) == 0x18, "ParamExprConfig.Value1 offset mismatch");
static_assert(offsetof(ParamExprConfig, Value2) == 0x20, "ParamExprConfig.Value2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
