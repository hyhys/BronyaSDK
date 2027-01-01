#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMINTERACTEMITTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F765770)
#define RPG_GAMECORE_FIVEDIMINTERACTEMITTERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F765740)
#define RPG_GAMECORE_FIVEDIMINTERACTEMITTERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F765780)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimInteractEmitterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19341u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsInteractEmitter = 0x10u;
    static constexpr ::std::size_t kField_TriggerShape = 0x18u;
    static constexpr ::std::size_t kField_InteractButtonConfigList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F765770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F765740u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F765780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimInteractEmitterConfig_TypeDefinitionIndex = 19341u;
#pragma pack(push, 1)
class FiveDimInteractEmitterConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsInteractEmitter; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::FiveDimTriggerShape* TriggerShape; // 0x18
    ::Il2CppArray<::RPG::GameCore::PropButtonConfig*>* InteractButtonConfigList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F765770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMINTERACTEMITTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMINTERACTEMITTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimInteractEmitterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F765740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimInteractEmitterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMINTERACTEMITTERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimInteractEmitterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMINTERACTEMITTERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimInteractEmitterConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F765780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimInteractEmitterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMINTERACTEMITTERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimInteractEmitterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMINTERACTEMITTERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimInteractEmitterConfig) == 0x28, "FiveDimInteractEmitterConfig size mismatch");
static_assert(offsetof(FiveDimInteractEmitterConfig, IsInteractEmitter) == 0x10, "FiveDimInteractEmitterConfig.IsInteractEmitter offset mismatch");
static_assert(offsetof(FiveDimInteractEmitterConfig, TriggerShape) == 0x18, "FiveDimInteractEmitterConfig.TriggerShape offset mismatch");
static_assert(offsetof(FiveDimInteractEmitterConfig, InteractButtonConfigList) == 0x20, "FiveDimInteractEmitterConfig.InteractButtonConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
