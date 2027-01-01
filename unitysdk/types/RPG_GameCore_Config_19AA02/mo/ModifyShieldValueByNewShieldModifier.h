#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYSHIELDVALUEBYNEWSHIELDMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95E310)
#define RPG_GAMECORE_MODIFYSHIELDVALUEBYNEWSHIELDMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95E280)
#define RPG_GAMECORE_MODIFYSHIELDVALUEBYNEWSHIELDMODIFIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95E380)

namespace RPG::GameCore {
namespace offsets {
struct ModifyShieldValueByNewShieldModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24697u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetModifierName = 0x20u;
    static constexpr ::std::size_t kField_NewModifierName = 0x28u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x30u;
    static constexpr ::std::size_t kField_Percentage = 0x38u;
    static constexpr ::std::size_t kField_EnableSame = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95E310u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95E280u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95E380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyShieldValueByNewShieldModifier_TypeDefinitionIndex = 24697u;
#pragma pack(push, 1)
class ModifyShieldValueByNewShieldModifier : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* TargetModifierName; // 0x20
    ::System::String* NewModifierName; // 0x28
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* Percentage; // 0x38
    ::System::Boolean EnableSame; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSHIELDVALUEBYNEWSHIELDMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSHIELDVALUEBYNEWSHIELDMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShieldValueByNewShieldModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyShieldValueByNewShieldModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSHIELDVALUEBYNEWSHIELDMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShieldValueByNewShieldModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSHIELDVALUEBYNEWSHIELDMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShieldValueByNewShieldModifier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyShieldValueByNewShieldModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSHIELDVALUEBYNEWSHIELDMODIFIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShieldValueByNewShieldModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSHIELDVALUEBYNEWSHIELDMODIFIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyShieldValueByNewShieldModifier) == 0x48, "ModifyShieldValueByNewShieldModifier size mismatch");
static_assert(offsetof(ModifyShieldValueByNewShieldModifier, TargetType) == 0x18, "ModifyShieldValueByNewShieldModifier.TargetType offset mismatch");
static_assert(offsetof(ModifyShieldValueByNewShieldModifier, TargetModifierName) == 0x20, "ModifyShieldValueByNewShieldModifier.TargetModifierName offset mismatch");
static_assert(offsetof(ModifyShieldValueByNewShieldModifier, NewModifierName) == 0x28, "ModifyShieldValueByNewShieldModifier.NewModifierName offset mismatch");
static_assert(offsetof(ModifyShieldValueByNewShieldModifier, ModifyFunction) == 0x30, "ModifyShieldValueByNewShieldModifier.ModifyFunction offset mismatch");
static_assert(offsetof(ModifyShieldValueByNewShieldModifier, Percentage) == 0x38, "ModifyShieldValueByNewShieldModifier.Percentage offset mismatch");
static_assert(offsetof(ModifyShieldValueByNewShieldModifier, EnableSame) == 0x40, "ModifyShieldValueByNewShieldModifier.EnableSame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
