#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYCOOLDOWN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F955D90)
#define RPG_GAMECORE_MODIFYCOOLDOWN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F955D60)
#define RPG_GAMECORE_MODIFYCOOLDOWN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F955DA0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyCoolDown_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23664u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SkillIndex = 0x20u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x24u;
    static constexpr ::std::size_t kField_ModifyValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F955D90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F955D60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F955DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyCoolDown_TypeDefinitionIndex = 23664u;
#pragma pack(push, 1)
class ModifyCoolDown : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Int32 SkillIndex; // 0x20
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x24
    ::System::Int32 ModifyValue; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F955D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCOOLDOWN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCOOLDOWN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCoolDown**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F955D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyCoolDown** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCOOLDOWN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCoolDown**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCOOLDOWN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCoolDown*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F955DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyCoolDown* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCOOLDOWN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCoolDown*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCOOLDOWN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyCoolDown) == 0x30, "ModifyCoolDown size mismatch");
static_assert(offsetof(ModifyCoolDown, TargetType) == 0x18, "ModifyCoolDown.TargetType offset mismatch");
static_assert(offsetof(ModifyCoolDown, SkillIndex) == 0x20, "ModifyCoolDown.SkillIndex offset mismatch");
static_assert(offsetof(ModifyCoolDown, ModifyFunction) == 0x24, "ModifyCoolDown.ModifyFunction offset mismatch");
static_assert(offsetof(ModifyCoolDown, ModifyValue) == 0x28, "ModifyCoolDown.ModifyValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
