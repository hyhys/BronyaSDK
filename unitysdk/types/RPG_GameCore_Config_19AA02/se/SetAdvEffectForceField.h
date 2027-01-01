#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETADVEFFECTFORCEFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB4CE40)
#define RPG_GAMECORE_SETADVEFFECTFORCEFIELD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB4CE10)
#define RPG_GAMECORE_SETADVEFFECTFORCEFIELD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB4CE50)

namespace RPG::GameCore {
namespace offsets {
struct SetAdvEffectForceField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23374u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmitterTargetType = 0x18u;
    static constexpr ::std::size_t kField_EmitterConfigName = 0x20u;
    static constexpr ::std::size_t kField_ForceFieldTargetType = 0x28u;
    static constexpr ::std::size_t kField_ForceFieldConfigName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB4CE40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB4CE10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB4CE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetAdvEffectForceField_TypeDefinitionIndex = 23374u;
#pragma pack(push, 1)
class SetAdvEffectForceField : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* EmitterTargetType; // 0x18
    ::System::String* EmitterConfigName; // 0x20
    ::RPG::GameCore::TargetEvaluator* ForceFieldTargetType; // 0x28
    ::System::String* ForceFieldConfigName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB4CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETADVEFFECTFORCEFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETADVEFFECTFORCEFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAdvEffectForceField**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB4CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetAdvEffectForceField** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETADVEFFECTFORCEFIELD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAdvEffectForceField**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETADVEFFECTFORCEFIELD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAdvEffectForceField*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB4CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetAdvEffectForceField* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETADVEFFECTFORCEFIELD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAdvEffectForceField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETADVEFFECTFORCEFIELD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetAdvEffectForceField) == 0x38, "SetAdvEffectForceField size mismatch");
static_assert(offsetof(SetAdvEffectForceField, EmitterTargetType) == 0x18, "SetAdvEffectForceField.EmitterTargetType offset mismatch");
static_assert(offsetof(SetAdvEffectForceField, EmitterConfigName) == 0x20, "SetAdvEffectForceField.EmitterConfigName offset mismatch");
static_assert(offsetof(SetAdvEffectForceField, ForceFieldTargetType) == 0x28, "SetAdvEffectForceField.ForceFieldTargetType offset mismatch");
static_assert(offsetof(SetAdvEffectForceField, ForceFieldConfigName) == 0x30, "SetAdvEffectForceField.ForceFieldConfigName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
