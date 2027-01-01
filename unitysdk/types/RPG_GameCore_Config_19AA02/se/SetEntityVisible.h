#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityVisibleReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETENTITYVISIBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6B3F0)
#define RPG_GAMECORE_SETENTITYVISIBLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6B3B0)
#define RPG_GAMECORE_SETENTITYVISIBLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6B400)

namespace RPG::GameCore {
namespace offsets {
struct SetEntityVisible_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21584u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Visible = 0x20u;
    static constexpr ::std::size_t kField_MuteColliderWhenInvisible = 0x21u;
    static constexpr ::std::size_t kField_MuteTriggerWhenInvisible = 0x22u;
    static constexpr ::std::size_t kField_SetAudio = 0x23u;
    static constexpr ::std::size_t kField_Reason = 0x24u;
    static constexpr ::std::size_t kField_UniqueKey = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6B3F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6B3B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6B400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetEntityVisible_TypeDefinitionIndex = 21584u;
#pragma pack(push, 1)
class SetEntityVisible : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean Visible; // 0x20
    ::System::Boolean MuteColliderWhenInvisible; // 0x21
    ::System::Boolean MuteTriggerWhenInvisible; // 0x22
    ::System::Boolean SetAudio; // 0x23
    ::RPG::GameCore::EntityVisibleReason Reason; // 0x24
    ::System::String* UniqueKey; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYVISIBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYVISIBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityVisible**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityVisible** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYVISIBLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityVisible**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYVISIBLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityVisible*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityVisible* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYVISIBLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityVisible*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYVISIBLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetEntityVisible) == 0x30, "SetEntityVisible size mismatch");
static_assert(offsetof(SetEntityVisible, TargetType) == 0x18, "SetEntityVisible.TargetType offset mismatch");
static_assert(offsetof(SetEntityVisible, Visible) == 0x20, "SetEntityVisible.Visible offset mismatch");
static_assert(offsetof(SetEntityVisible, MuteColliderWhenInvisible) == 0x21, "SetEntityVisible.MuteColliderWhenInvisible offset mismatch");
static_assert(offsetof(SetEntityVisible, MuteTriggerWhenInvisible) == 0x22, "SetEntityVisible.MuteTriggerWhenInvisible offset mismatch");
static_assert(offsetof(SetEntityVisible, SetAudio) == 0x23, "SetEntityVisible.SetAudio offset mismatch");
static_assert(offsetof(SetEntityVisible, Reason) == 0x24, "SetEntityVisible.Reason offset mismatch");
static_assert(offsetof(SetEntityVisible, UniqueKey) == 0x28, "SetEntityVisible.UniqueKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
