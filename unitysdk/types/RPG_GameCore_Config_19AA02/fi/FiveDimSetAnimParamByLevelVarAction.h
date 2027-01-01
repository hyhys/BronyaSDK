#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSETANIMPARAMBYLEVELVARACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7773E0)
#define RPG_GAMECORE_FIVEDIMSETANIMPARAMBYLEVELVARACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7773B0)
#define RPG_GAMECORE_FIVEDIMSETANIMPARAMBYLEVELVARACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7773F0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSetAnimParamByLevelVarAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19426u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SyncToEffects = 0x10u;
    static constexpr ::std::size_t kField_ParameterName = 0x18u;
    static constexpr ::std::size_t kField_ParameterType = 0x20u;
    static constexpr ::std::size_t kField_Value = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7773E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7773B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7773F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSetAnimParamByLevelVarAction_TypeDefinitionIndex = 19426u;
#pragma pack(push, 1)
class FiveDimSetAnimParamByLevelVarAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean SyncToEffects; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* ParameterName; // 0x18
    ::RPG::GameCore::AnimatorParameterType ParameterType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* Value; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7773E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETANIMPARAMBYLEVELVARACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETANIMPARAMBYLEVELVARACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetAnimParamByLevelVarAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7773B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetAnimParamByLevelVarAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETANIMPARAMBYLEVELVARACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetAnimParamByLevelVarAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETANIMPARAMBYLEVELVARACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetAnimParamByLevelVarAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7773F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetAnimParamByLevelVarAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETANIMPARAMBYLEVELVARACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetAnimParamByLevelVarAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETANIMPARAMBYLEVELVARACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSetAnimParamByLevelVarAction) == 0x30, "FiveDimSetAnimParamByLevelVarAction size mismatch");
static_assert(offsetof(FiveDimSetAnimParamByLevelVarAction, SyncToEffects) == 0x10, "FiveDimSetAnimParamByLevelVarAction.SyncToEffects offset mismatch");
static_assert(offsetof(FiveDimSetAnimParamByLevelVarAction, ParameterName) == 0x18, "FiveDimSetAnimParamByLevelVarAction.ParameterName offset mismatch");
static_assert(offsetof(FiveDimSetAnimParamByLevelVarAction, ParameterType) == 0x20, "FiveDimSetAnimParamByLevelVarAction.ParameterType offset mismatch");
static_assert(offsetof(FiveDimSetAnimParamByLevelVarAction, Value) == 0x28, "FiveDimSetAnimParamByLevelVarAction.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
