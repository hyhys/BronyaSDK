#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropBuildinBehavior.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PROPSTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA49070)
#define RPG_GAMECORE_PROPSTATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA48C50)

namespace RPG::GameCore {
namespace offsets {
struct PropStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18344u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x10u;
    static constexpr ::std::size_t kField_AnimName = 0x18u;
    static constexpr ::std::size_t kField_EffectAnimName = 0x20u;
    static constexpr ::std::size_t kField_Behavior = 0x28u;
    static constexpr ::std::size_t kField_ButtonIcon = 0x30u;
    static constexpr ::std::size_t kField_ButtonText = 0x38u;
    static constexpr ::std::size_t kField_EnableHintEffect = 0x48u;
    static constexpr ::std::size_t kField_CanPlayerLock = 0x49u;
    static constexpr ::std::size_t kField_UnlockableAnimStates = 0x50u;
    static constexpr ::std::size_t kField_EnableBillboard = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA49070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA48C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropStateConfig_TypeDefinitionIndex = 18344u;
#pragma pack(push, 1)
class PropStateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PropState State; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* AnimName; // 0x18
    ::System::String* EffectAnimName; // 0x20
    ::RPG::GameCore::PropBuildinBehavior Behavior; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* ButtonIcon; // 0x30
    ::RPG::Client::TextID ButtonText; // 0x38
    ::System::Boolean EnableHintEffect; // 0x48
    ::System::Boolean CanPlayerLock; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::Il2CppArray<::System::String*>* UnlockableAnimStates; // 0x50
    ::System::Boolean EnableBillboard; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA49070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA48C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropStateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropStateConfig) == 0x60, "PropStateConfig size mismatch");
static_assert(offsetof(PropStateConfig, State) == 0x10, "PropStateConfig.State offset mismatch");
static_assert(offsetof(PropStateConfig, AnimName) == 0x18, "PropStateConfig.AnimName offset mismatch");
static_assert(offsetof(PropStateConfig, EffectAnimName) == 0x20, "PropStateConfig.EffectAnimName offset mismatch");
static_assert(offsetof(PropStateConfig, Behavior) == 0x28, "PropStateConfig.Behavior offset mismatch");
static_assert(offsetof(PropStateConfig, ButtonIcon) == 0x30, "PropStateConfig.ButtonIcon offset mismatch");
static_assert(offsetof(PropStateConfig, ButtonText) == 0x38, "PropStateConfig.ButtonText offset mismatch");
static_assert(offsetof(PropStateConfig, EnableHintEffect) == 0x48, "PropStateConfig.EnableHintEffect offset mismatch");
static_assert(offsetof(PropStateConfig, CanPlayerLock) == 0x49, "PropStateConfig.CanPlayerLock offset mismatch");
static_assert(offsetof(PropStateConfig, UnlockableAnimStates) == 0x50, "PropStateConfig.UnlockableAnimStates offset mismatch");
static_assert(offsetof(PropStateConfig, EnableBillboard) == 0x58, "PropStateConfig.EnableBillboard offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
