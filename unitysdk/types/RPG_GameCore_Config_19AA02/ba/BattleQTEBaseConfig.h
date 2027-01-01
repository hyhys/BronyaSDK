#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLEQTEBASECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F514220)
#define RPG_GAMECORE_BATTLEQTEBASECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F524B30)
#define RPG_GAMECORE_BATTLEQTEBASECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F525500)

namespace RPG::GameCore {
namespace offsets {
struct BattleQTEBaseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24433u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Delay = 0x10u;
    static constexpr ::std::size_t kField_OnInit = 0x18u;
    static constexpr ::std::size_t kField_OnStart = 0x20u;
    static constexpr ::std::size_t kField_OnTick = 0x28u;
    static constexpr ::std::size_t kField_OnUIClick = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F514220u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F524B30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F525500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleQTEBaseConfig_TypeDefinitionIndex = 24433u;
#pragma pack(push, 1)
class BattleQTEBaseConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* Delay; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInit; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStart; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTick; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUIClick; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F514220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEQTEBASECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEQTEBASECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleQTEBaseConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F524B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleQTEBaseConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEQTEBASECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleQTEBaseConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEQTEBASECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleQTEBaseConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F525500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleQTEBaseConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEQTEBASECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleQTEBaseConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEQTEBASECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleQTEBaseConfig) == 0x38, "BattleQTEBaseConfig size mismatch");
static_assert(offsetof(BattleQTEBaseConfig, Delay) == 0x10, "BattleQTEBaseConfig.Delay offset mismatch");
static_assert(offsetof(BattleQTEBaseConfig, OnInit) == 0x18, "BattleQTEBaseConfig.OnInit offset mismatch");
static_assert(offsetof(BattleQTEBaseConfig, OnStart) == 0x20, "BattleQTEBaseConfig.OnStart offset mismatch");
static_assert(offsetof(BattleQTEBaseConfig, OnTick) == 0x28, "BattleQTEBaseConfig.OnTick offset mismatch");
static_assert(offsetof(BattleQTEBaseConfig, OnUIClick) == 0x30, "BattleQTEBaseConfig.OnUIClick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
