#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameLevelVarBindingType.h"

#define RPG_GAMECORE_LITTLEGAMELEVELVARBINDING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CEE30)
#define RPG_GAMECORE_LITTLEGAMELEVELVARBINDING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CEC00)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameLevelVarBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19676u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelVarName = 0x10u;
    static constexpr ::std::size_t kField_BindingType = 0x18u;
    static constexpr ::std::size_t kField_ShortValue = 0x1Cu;
    static constexpr ::std::size_t kField_EntityRefValue = 0x20u;
    static constexpr ::std::size_t kField_LevelEntityRefValue = 0x28u;
    static constexpr ::std::size_t kField_GroupPropertyName = 0x30u;
    static constexpr ::std::size_t kField_ExtraInfo = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CEE30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CEC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameLevelVarBinding_TypeDefinitionIndex = 19676u;
#pragma pack(push, 1)
class LittleGameLevelVarBinding : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* LevelVarName; // 0x10
    ::RPG::GameCore::LittleGameLevelVarBindingType BindingType; // 0x18
    ::System::Int16 ShortValue; // 0x1C
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::GameCore::LGameEntityRef* EntityRefValue; // 0x20
    ::RPG::GameCore::LevelEntityRef* LevelEntityRefValue; // 0x28
    ::System::String* GroupPropertyName; // 0x30
    ::RPG::GameCore::LittleGameLevelVarBindingExtraInfo* ExtraInfo; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMELEVELVARBINDING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMELEVELVARBINDING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelVarBinding**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameLevelVarBinding** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMELEVELVARBINDING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelVarBinding**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMELEVELVARBINDING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameLevelVarBinding) == 0x40, "LittleGameLevelVarBinding size mismatch");
static_assert(offsetof(LittleGameLevelVarBinding, LevelVarName) == 0x10, "LittleGameLevelVarBinding.LevelVarName offset mismatch");
static_assert(offsetof(LittleGameLevelVarBinding, BindingType) == 0x18, "LittleGameLevelVarBinding.BindingType offset mismatch");
static_assert(offsetof(LittleGameLevelVarBinding, ShortValue) == 0x1C, "LittleGameLevelVarBinding.ShortValue offset mismatch");
static_assert(offsetof(LittleGameLevelVarBinding, EntityRefValue) == 0x20, "LittleGameLevelVarBinding.EntityRefValue offset mismatch");
static_assert(offsetof(LittleGameLevelVarBinding, LevelEntityRefValue) == 0x28, "LittleGameLevelVarBinding.LevelEntityRefValue offset mismatch");
static_assert(offsetof(LittleGameLevelVarBinding, GroupPropertyName) == 0x30, "LittleGameLevelVarBinding.GroupPropertyName offset mismatch");
static_assert(offsetof(LittleGameLevelVarBinding, ExtraInfo) == 0x38, "LittleGameLevelVarBinding.ExtraInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
