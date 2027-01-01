#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_TRFTELEPORTGATECOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCACD10)
#define RPG_GAMECORE_TRFTELEPORTGATECOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCACCC0)
#define RPG_GAMECORE_TRFTELEPORTGATECOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCACD20)

namespace RPG::GameCore {
namespace offsets {
struct TRFTeleportGateComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19695u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeleportGateId = 0x10u;
    static constexpr ::std::size_t kField_InitOn = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCACD10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCACCC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCACD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TRFTeleportGateComponentConfig_TypeDefinitionIndex = 19695u;
#pragma pack(push, 1)
class TRFTeleportGateComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::UInt32 TeleportGateId; // 0x10
    ::System::Boolean InitOn; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCACD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFTELEPORTGATECOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFTELEPORTGATECOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFTeleportGateComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCACCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TRFTeleportGateComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFTELEPORTGATECOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFTeleportGateComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFTELEPORTGATECOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFTeleportGateComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCACD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TRFTeleportGateComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFTELEPORTGATECOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFTeleportGateComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFTELEPORTGATECOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TRFTeleportGateComponentConfig) == 0x18, "TRFTeleportGateComponentConfig size mismatch");
static_assert(offsetof(TRFTeleportGateComponentConfig, TeleportGateId) == 0x10, "TRFTeleportGateComponentConfig.TeleportGateId offset mismatch");
static_assert(offsetof(TRFTeleportGateComponentConfig, InitOn) == 0x14, "TRFTeleportGateComponentConfig.InitOn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
