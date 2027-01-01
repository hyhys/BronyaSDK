#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionDelayChangeReasonMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionDelayChangeTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOCKACTIONDELAYCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DCB10)
#define RPG_GAMECORE_LOCKACTIONDELAYCHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DCAD0)
#define RPG_GAMECORE_LOCKACTIONDELAYCHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8DCB20)

namespace RPG::GameCore {
namespace offsets {
struct LockActionDelayChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24365u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LockTargetType = 0x18u;
    static constexpr ::std::size_t kField_IsLock = 0x20u;
    static constexpr ::std::size_t kField_LockKey = 0x28u;
    static constexpr ::std::size_t kField_WhitelistSourceEntity = 0x30u;
    static constexpr ::std::size_t kField_WhitelistChangeReason = 0x38u;
    static constexpr ::std::size_t kField_WhitelistChangeType = 0x3Au;
    static constexpr ::std::size_t kField_IsDynamicCalculateWhitelistChangeType = 0x3Cu;
    static constexpr ::std::size_t kField_WhitelistRedirectChangeType = 0x3Eu;
    static constexpr ::std::size_t kField_Preshow_UnlockOnBreak = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DCB10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DCAD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8DCB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LockActionDelayChange_TypeDefinitionIndex = 24365u;
#pragma pack(push, 1)
class LockActionDelayChange : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* LockTargetType; // 0x18
    ::System::Boolean IsLock; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* LockKey; // 0x28
    ::RPG::GameCore::TargetEvaluator* WhitelistSourceEntity; // 0x30
    ::RPG::GameCore::ActionDelayChangeReasonMask WhitelistChangeReason; // 0x38
    ::RPG::GameCore::ActionDelayChangeTypeMask WhitelistChangeType; // 0x3A
    ::System::Boolean IsDynamicCalculateWhitelistChangeType; // 0x3C
    ::std::uint8_t _pad_0x3D[0x1];
    ::RPG::GameCore::ActionDelayChangeTypeMask WhitelistRedirectChangeType; // 0x3E
    ::System::Boolean Preshow_UnlockOnBreak; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DCB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKACTIONDELAYCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKACTIONDELAYCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockActionDelayChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DCAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockActionDelayChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKACTIONDELAYCHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockActionDelayChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKACTIONDELAYCHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockActionDelayChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8DCB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockActionDelayChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKACTIONDELAYCHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockActionDelayChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKACTIONDELAYCHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LockActionDelayChange) == 0x48, "LockActionDelayChange size mismatch");
static_assert(offsetof(LockActionDelayChange, LockTargetType) == 0x18, "LockActionDelayChange.LockTargetType offset mismatch");
static_assert(offsetof(LockActionDelayChange, IsLock) == 0x20, "LockActionDelayChange.IsLock offset mismatch");
static_assert(offsetof(LockActionDelayChange, LockKey) == 0x28, "LockActionDelayChange.LockKey offset mismatch");
static_assert(offsetof(LockActionDelayChange, WhitelistSourceEntity) == 0x30, "LockActionDelayChange.WhitelistSourceEntity offset mismatch");
static_assert(offsetof(LockActionDelayChange, WhitelistChangeReason) == 0x38, "LockActionDelayChange.WhitelistChangeReason offset mismatch");
static_assert(offsetof(LockActionDelayChange, WhitelistChangeType) == 0x3A, "LockActionDelayChange.WhitelistChangeType offset mismatch");
static_assert(offsetof(LockActionDelayChange, IsDynamicCalculateWhitelistChangeType) == 0x3C, "LockActionDelayChange.IsDynamicCalculateWhitelistChangeType offset mismatch");
static_assert(offsetof(LockActionDelayChange, WhitelistRedirectChangeType) == 0x3E, "LockActionDelayChange.WhitelistRedirectChangeType offset mismatch");
static_assert(offsetof(LockActionDelayChange, Preshow_UnlockOnBreak) == 0x40, "LockActionDelayChange.Preshow_UnlockOnBreak offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
