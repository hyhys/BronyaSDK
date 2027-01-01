#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETSWITCHMASCOTLOCKDISTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7D570)
#define RPG_GAMECORE_SETSWITCHMASCOTLOCKDISTANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7D540)
#define RPG_GAMECORE_SETSWITCHMASCOTLOCKDISTANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7D580)

namespace RPG::GameCore {
namespace offsets {
struct SetSwitchMascotLockDistance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23040u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPushValue = 0x18u;
    static constexpr ::std::size_t kField_LockDistance = 0x20u;
    static constexpr ::std::size_t kField_LockHeightLimit = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7D570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7D540u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7D580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetSwitchMascotLockDistance_TypeDefinitionIndex = 23040u;
#pragma pack(push, 1)
class SetSwitchMascotLockDistance : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsPushValue; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicFloat* LockDistance; // 0x20
    ::RPG::GameCore::DynamicFloat* LockHeightLimit; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSWITCHMASCOTLOCKDISTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSWITCHMASCOTLOCKDISTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSwitchMascotLockDistance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSwitchMascotLockDistance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSWITCHMASCOTLOCKDISTANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSwitchMascotLockDistance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSWITCHMASCOTLOCKDISTANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSwitchMascotLockDistance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSwitchMascotLockDistance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSWITCHMASCOTLOCKDISTANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSwitchMascotLockDistance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSWITCHMASCOTLOCKDISTANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetSwitchMascotLockDistance) == 0x30, "SetSwitchMascotLockDistance size mismatch");
static_assert(offsetof(SetSwitchMascotLockDistance, IsPushValue) == 0x18, "SetSwitchMascotLockDistance.IsPushValue offset mismatch");
static_assert(offsetof(SetSwitchMascotLockDistance, LockDistance) == 0x20, "SetSwitchMascotLockDistance.LockDistance offset mismatch");
static_assert(offsetof(SetSwitchMascotLockDistance, LockHeightLimit) == 0x28, "SetSwitchMascotLockDistance.LockHeightLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
