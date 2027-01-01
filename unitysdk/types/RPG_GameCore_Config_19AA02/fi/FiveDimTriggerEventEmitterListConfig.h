#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERLISTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F781580)
#define RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERLISTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F781550)
#define RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERLISTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F781590)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimTriggerEventEmitterListConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19419u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsTriggerEventEmitterList = 0x10u;
    static constexpr ::std::size_t kField_TriggerList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F781580u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F781550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F781590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimTriggerEventEmitterListConfig_TypeDefinitionIndex = 19419u;
#pragma pack(push, 1)
class FiveDimTriggerEventEmitterListConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsTriggerEventEmitterList; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppArray<::RPG::GameCore::FiveDimSingleTriggerEventEmitterConfig*>* TriggerList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F781580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERLISTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERLISTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventEmitterListConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F781550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTriggerEventEmitterListConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERLISTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventEmitterListConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERLISTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventEmitterListConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F781590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTriggerEventEmitterListConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERLISTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventEmitterListConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERLISTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimTriggerEventEmitterListConfig) == 0x20, "FiveDimTriggerEventEmitterListConfig size mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterListConfig, IsTriggerEventEmitterList) == 0x10, "FiveDimTriggerEventEmitterListConfig.IsTriggerEventEmitterList offset mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterListConfig, TriggerList) == 0x18, "FiveDimTriggerEventEmitterListConfig.TriggerList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
