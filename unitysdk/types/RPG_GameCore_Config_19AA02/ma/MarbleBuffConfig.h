#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleBuffEffect.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleBuffType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleLifeTime.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleValue.h"

#define RPG_GAMECORE_MARBLEBUFFCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FC900)
#define RPG_GAMECORE_MARBLEBUFFCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8FC4E0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleBuffConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17686u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffType = 0x10u;
    static constexpr ::std::size_t kField_MaxStackCount = 0x14u;
    static constexpr ::std::size_t kField_LifeTime = 0x18u;
    static constexpr ::std::size_t kField_RoundCount = 0x1Cu;
    static constexpr ::std::size_t kField_ActionCount = 0x20u;
    static constexpr ::std::size_t kField_BuffEffect = 0x24u;
    static constexpr ::std::size_t kField_ValueType = 0x28u;
    static constexpr ::std::size_t kField_Operation = 0x2Cu;
    static constexpr ::std::size_t kField_Value = 0x30u;
    static constexpr ::std::size_t kField_ValueDynamic = 0x38u;
    static constexpr ::std::size_t kField_RemoveOnSourceDeath = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FC900u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8FC4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBuffConfig_TypeDefinitionIndex = 17686u;
#pragma pack(push, 1)
class MarbleBuffConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MarbleBuffType BuffType; // 0x10
    ::System::UInt32 MaxStackCount; // 0x14
    ::RPG::GameCore::MarbleLifeTime LifeTime; // 0x18
    ::System::Int32 RoundCount; // 0x1C
    ::System::Int32 ActionCount; // 0x20
    ::RPG::GameCore::MarbleBuffEffect BuffEffect; // 0x24
    ::RPG::GameCore::MarbleValue ValueType; // 0x28
    ::RPG::GameCore::MarbleOperation Operation; // 0x2C
    ::System::Single Value; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* ValueDynamic; // 0x38
    ::System::Boolean RemoveOnSourceDeath; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBUFFCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBUFFCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleBuffConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8FC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleBuffConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBUFFCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleBuffConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBUFFCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBuffConfig) == 0x48, "MarbleBuffConfig size mismatch");
static_assert(offsetof(MarbleBuffConfig, BuffType) == 0x10, "MarbleBuffConfig.BuffType offset mismatch");
static_assert(offsetof(MarbleBuffConfig, MaxStackCount) == 0x14, "MarbleBuffConfig.MaxStackCount offset mismatch");
static_assert(offsetof(MarbleBuffConfig, LifeTime) == 0x18, "MarbleBuffConfig.LifeTime offset mismatch");
static_assert(offsetof(MarbleBuffConfig, RoundCount) == 0x1C, "MarbleBuffConfig.RoundCount offset mismatch");
static_assert(offsetof(MarbleBuffConfig, ActionCount) == 0x20, "MarbleBuffConfig.ActionCount offset mismatch");
static_assert(offsetof(MarbleBuffConfig, BuffEffect) == 0x24, "MarbleBuffConfig.BuffEffect offset mismatch");
static_assert(offsetof(MarbleBuffConfig, ValueType) == 0x28, "MarbleBuffConfig.ValueType offset mismatch");
static_assert(offsetof(MarbleBuffConfig, Operation) == 0x2C, "MarbleBuffConfig.Operation offset mismatch");
static_assert(offsetof(MarbleBuffConfig, Value) == 0x30, "MarbleBuffConfig.Value offset mismatch");
static_assert(offsetof(MarbleBuffConfig, ValueDynamic) == 0x38, "MarbleBuffConfig.ValueDynamic offset mismatch");
static_assert(offsetof(MarbleBuffConfig, RemoveOnSourceDeath) == 0x40, "MarbleBuffConfig.RemoveOnSourceDeath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
