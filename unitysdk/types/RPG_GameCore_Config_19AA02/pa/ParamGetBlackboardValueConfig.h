#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiParameterConfigBase.h"

#define RPG_GAMECORE_PARAMGETBLACKBOARDVALUECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B1DE0)
#define RPG_GAMECORE_PARAMGETBLACKBOARDVALUECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B1D10)
#define RPG_GAMECORE_PARAMGETBLACKBOARDVALUECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9B1DF0)

namespace RPG::GameCore {
namespace offsets {
struct ParamGetBlackboardValueConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17870u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B1DE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B1D10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9B1DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParamGetBlackboardValueConfig_TypeDefinitionIndex = 17870u;
#pragma pack(push, 1)
class ParamGetBlackboardValueConfig : public ::RPG::GameCore::MiParameterConfigBase {
public:
    ::System::String* Key; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMGETBLACKBOARDVALUECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMGETBLACKBOARDVALUECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamGetBlackboardValueConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParamGetBlackboardValueConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMGETBLACKBOARDVALUECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamGetBlackboardValueConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMGETBLACKBOARDVALUECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamGetBlackboardValueConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9B1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParamGetBlackboardValueConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMGETBLACKBOARDVALUECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamGetBlackboardValueConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMGETBLACKBOARDVALUECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParamGetBlackboardValueConfig) == 0x18, "ParamGetBlackboardValueConfig size mismatch");
static_assert(offsetof(ParamGetBlackboardValueConfig, Key) == 0x10, "ParamGetBlackboardValueConfig.Key offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
