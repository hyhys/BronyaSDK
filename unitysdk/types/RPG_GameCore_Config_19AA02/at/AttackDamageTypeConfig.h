#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageTypeSource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BD790)
#define RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4BD070)
#define RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_ICOKOCPAMND_OFFSET UNITYSDK_OFFSET(0x1F4BD7A0)
#define RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4BDAC0)

namespace RPG::GameCore {
namespace offsets {
struct AttackDamageTypeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24147u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x10u;
    static constexpr ::std::size_t kField_DamageType = 0x14u;
    static constexpr ::std::size_t kField_ReadTargetType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4BD790u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4BD070u;
    static constexpr ::std::uintptr_t kRva_ICOKOCPAMND = 0x1F4BD7A0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4BDAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttackDamageTypeConfig_TypeDefinitionIndex = 24147u;
#pragma pack(push, 1)
class AttackDamageTypeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AttackDamageTypeSource SourceType; // 0x10
    ::RPG::GameCore::AttackDamageType DamageType; // 0x14
    ::RPG::GameCore::TargetEvaluator* ReadTargetType; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4BD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttackDamageTypeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4BD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttackDamageTypeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttackDamageTypeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ICOKOCPAMND = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AttackDamageTypeConfig**, const ::MethodInfo*);
    struct Hook_ICOKOCPAMND { static constexpr ::std::uintptr_t rva = 0x1F4BD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICOKOCPAMND"; using Fn = Fn_ICOKOCPAMND; };
    static ::System::Void ICOKOCPAMND(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AttackDamageTypeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_ICOKOCPAMND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AttackDamageTypeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_ICOKOCPAMND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AttackDamageTypeConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4BDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AttackDamageTypeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AttackDamageTypeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACKDAMAGETYPECONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttackDamageTypeConfig) == 0x20, "AttackDamageTypeConfig size mismatch");
static_assert(offsetof(AttackDamageTypeConfig, SourceType) == 0x10, "AttackDamageTypeConfig.SourceType offset mismatch");
static_assert(offsetof(AttackDamageTypeConfig, DamageType) == 0x14, "AttackDamageTypeConfig.DamageType offset mismatch");
static_assert(offsetof(AttackDamageTypeConfig, ReadTargetType) == 0x18, "AttackDamageTypeConfig.ReadTargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
