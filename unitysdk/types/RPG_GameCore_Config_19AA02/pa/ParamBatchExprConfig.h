#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiParameterConfigBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/ParamExprType.h"

#define RPG_GAMECORE_PARAMBATCHEXPRCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B1100)
#define RPG_GAMECORE_PARAMBATCHEXPRCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B10B0)
#define RPG_GAMECORE_PARAMBATCHEXPRCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9B1110)

namespace RPG::GameCore {
namespace offsets {
struct ParamBatchExprConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17866u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExprType = 0x10u;
    static constexpr ::std::size_t kField_ValueList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B1100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B10B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9B1110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParamBatchExprConfig_TypeDefinitionIndex = 17866u;
#pragma pack(push, 1)
class ParamBatchExprConfig : public ::RPG::GameCore::MiParameterConfigBase {
public:
    ::RPG::GameCore::ParamExprType ExprType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::MiParameterConfigBase*>* ValueList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMBATCHEXPRCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMBATCHEXPRCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamBatchExprConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParamBatchExprConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMBATCHEXPRCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamBatchExprConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMBATCHEXPRCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamBatchExprConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9B1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParamBatchExprConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMBATCHEXPRCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamBatchExprConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMBATCHEXPRCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParamBatchExprConfig) == 0x20, "ParamBatchExprConfig size mismatch");
static_assert(offsetof(ParamBatchExprConfig, ExprType) == 0x10, "ParamBatchExprConfig.ExprType offset mismatch");
static_assert(offsetof(ParamBatchExprConfig, ValueList) == 0x18, "ParamBatchExprConfig.ValueList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
