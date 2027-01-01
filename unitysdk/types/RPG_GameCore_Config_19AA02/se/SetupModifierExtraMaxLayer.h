#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETUPMODIFIEREXTRAMAXLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB86E50)
#define RPG_GAMECORE_SETUPMODIFIEREXTRAMAXLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB86E20)
#define RPG_GAMECORE_SETUPMODIFIEREXTRAMAXLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB86E60)

namespace RPG::GameCore {
namespace offsets {
struct SetupModifierExtraMaxLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24349u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsCancel = 0x18u;
    static constexpr ::std::size_t kField_ModifierName = 0x20u;
    static constexpr ::std::size_t kField_FromTargetType = 0x28u;
    static constexpr ::std::size_t kField_ToTargetType = 0x30u;
    static constexpr ::std::size_t kField_SpecifiedModifierSource = 0x38u;
    static constexpr ::std::size_t kField_ExtraMaxLayer = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB86E50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB86E20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB86E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetupModifierExtraMaxLayer_TypeDefinitionIndex = 24349u;
#pragma pack(push, 1)
class SetupModifierExtraMaxLayer : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsCancel; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* ModifierName; // 0x20
    ::RPG::GameCore::TargetEvaluator* FromTargetType; // 0x28
    ::RPG::GameCore::TargetEvaluator* ToTargetType; // 0x30
    ::RPG::GameCore::TargetEvaluator* SpecifiedModifierSource; // 0x38
    ::RPG::GameCore::DynamicFloat* ExtraMaxLayer; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB86E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPMODIFIEREXTRAMAXLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPMODIFIEREXTRAMAXLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupModifierExtraMaxLayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB86E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupModifierExtraMaxLayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPMODIFIEREXTRAMAXLAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupModifierExtraMaxLayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPMODIFIEREXTRAMAXLAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupModifierExtraMaxLayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB86E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupModifierExtraMaxLayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPMODIFIEREXTRAMAXLAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupModifierExtraMaxLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPMODIFIEREXTRAMAXLAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetupModifierExtraMaxLayer) == 0x48, "SetupModifierExtraMaxLayer size mismatch");
static_assert(offsetof(SetupModifierExtraMaxLayer, IsCancel) == 0x18, "SetupModifierExtraMaxLayer.IsCancel offset mismatch");
static_assert(offsetof(SetupModifierExtraMaxLayer, ModifierName) == 0x20, "SetupModifierExtraMaxLayer.ModifierName offset mismatch");
static_assert(offsetof(SetupModifierExtraMaxLayer, FromTargetType) == 0x28, "SetupModifierExtraMaxLayer.FromTargetType offset mismatch");
static_assert(offsetof(SetupModifierExtraMaxLayer, ToTargetType) == 0x30, "SetupModifierExtraMaxLayer.ToTargetType offset mismatch");
static_assert(offsetof(SetupModifierExtraMaxLayer, SpecifiedModifierSource) == 0x38, "SetupModifierExtraMaxLayer.SpecifiedModifierSource offset mismatch");
static_assert(offsetof(SetupModifierExtraMaxLayer, ExtraMaxLayer) == 0x40, "SetupModifierExtraMaxLayer.ExtraMaxLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
