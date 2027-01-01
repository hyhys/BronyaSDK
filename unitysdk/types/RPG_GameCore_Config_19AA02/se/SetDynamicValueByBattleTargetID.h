#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB5B700)
#define RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB5B6D0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB5B710)
#define RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FB5B8C0)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByBattleTargetID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24259u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityName = 0x18u;
    static constexpr ::std::size_t kField_BattleTargetIDKey = 0x20u;
    static constexpr ::std::size_t kField_ContextScope = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB5B700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB5B6D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB5B710u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FB5B8C0u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByBattleTargetID_TypeDefinitionIndex = 24259u;
#pragma pack(push, 1)
class SetDynamicValueByBattleTargetID : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::System::String* AbilityName; // 0x18
    ::System::String* BattleTargetIDKey; // 0x20
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB5B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByBattleTargetID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB5B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByBattleTargetID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByBattleTargetID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByBattleTargetID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB5B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByBattleTargetID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByBattleTargetID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FB5B8C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYBATTLETARGETID_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByBattleTargetID) == 0x30, "SetDynamicValueByBattleTargetID size mismatch");
static_assert(offsetof(SetDynamicValueByBattleTargetID, AbilityName) == 0x18, "SetDynamicValueByBattleTargetID.AbilityName offset mismatch");
static_assert(offsetof(SetDynamicValueByBattleTargetID, BattleTargetIDKey) == 0x20, "SetDynamicValueByBattleTargetID.BattleTargetIDKey offset mismatch");
static_assert(offsetof(SetDynamicValueByBattleTargetID, ContextScope) == 0x28, "SetDynamicValueByBattleTargetID.ContextScope offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
