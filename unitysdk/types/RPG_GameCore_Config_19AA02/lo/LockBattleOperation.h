#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOCKBATTLEOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DD120)
#define RPG_GAMECORE_LOCKBATTLEOPERATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DD0E0)
#define RPG_GAMECORE_LOCKBATTLEOPERATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8DD130)

namespace RPG::GameCore {
namespace offsets {
struct LockBattleOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24364u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLock = 0x18u;
    static constexpr ::std::size_t kField_OperationWhiteList = 0x20u;
    static constexpr ::std::size_t kField_OnClickLockButton = 0x28u;
    static constexpr ::std::size_t kField_ParamInt = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DD120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DD0E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8DD130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LockBattleOperation_TypeDefinitionIndex = 24364u;
#pragma pack(push, 1)
class LockBattleOperation : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsLock; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::BattleOperationType>* OperationWhiteList; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnClickLockButton; // 0x28
    ::RPG::GameCore::DynamicFloat* ParamInt; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKBATTLEOPERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKBATTLEOPERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockBattleOperation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockBattleOperation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKBATTLEOPERATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockBattleOperation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKBATTLEOPERATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockBattleOperation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8DD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockBattleOperation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKBATTLEOPERATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockBattleOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKBATTLEOPERATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LockBattleOperation) == 0x38, "LockBattleOperation size mismatch");
static_assert(offsetof(LockBattleOperation, IsLock) == 0x18, "LockBattleOperation.IsLock offset mismatch");
static_assert(offsetof(LockBattleOperation, OperationWhiteList) == 0x20, "LockBattleOperation.OperationWhiteList offset mismatch");
static_assert(offsetof(LockBattleOperation, OnClickLockButton) == 0x28, "LockBattleOperation.OnClickLockButton offset mismatch");
static_assert(offsetof(LockBattleOperation, ParamInt) == 0x30, "LockBattleOperation.ParamInt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
