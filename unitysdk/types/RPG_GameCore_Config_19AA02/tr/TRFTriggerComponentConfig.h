#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_TRFTRIGGERCOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCACE80)
#define RPG_GAMECORE_TRFTRIGGERCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCACE30)
#define RPG_GAMECORE_TRFTRIGGERCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCACE90)

namespace RPG::GameCore {
namespace offsets {
struct TRFTriggerComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19692u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActiveEntities = 0x10u;
    static constexpr ::std::size_t kField_DeactiveEntities = 0x18u;
    static constexpr ::std::size_t kField_TriggerOnce = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCACE80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCACE30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCACE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TRFTriggerComponentConfig_TypeDefinitionIndex = 19692u;
#pragma pack(push, 1)
class TRFTriggerComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::Il2CppArray<::System::UInt32>* ActiveEntities; // 0x10
    ::Il2CppArray<::System::UInt32>* DeactiveEntities; // 0x18
    ::System::Boolean TriggerOnce; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCACE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFTRIGGERCOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFTRIGGERCOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFTriggerComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCACE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TRFTriggerComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFTRIGGERCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFTriggerComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFTRIGGERCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFTriggerComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCACE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TRFTriggerComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFTRIGGERCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFTriggerComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFTRIGGERCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TRFTriggerComponentConfig) == 0x28, "TRFTriggerComponentConfig size mismatch");
static_assert(offsetof(TRFTriggerComponentConfig, ActiveEntities) == 0x10, "TRFTriggerComponentConfig.ActiveEntities offset mismatch");
static_assert(offsetof(TRFTriggerComponentConfig, DeactiveEntities) == 0x18, "TRFTriggerComponentConfig.DeactiveEntities offset mismatch");
static_assert(offsetof(TRFTriggerComponentConfig, TriggerOnce) == 0x20, "TRFTriggerComponentConfig.TriggerOnce offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
