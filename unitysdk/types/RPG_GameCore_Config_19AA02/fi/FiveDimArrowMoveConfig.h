#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropMoveConfig.h"

#define RPG_GAMECORE_FIVEDIMARROWMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7505B0)
#define RPG_GAMECORE_FIVEDIMARROWMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F750560)
#define RPG_GAMECORE_FIVEDIMARROWMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7505C0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimArrowMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17469u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveHitEvent = 0x40u;
    static constexpr ::std::size_t kField_OnHitEvent = 0x48u;
    static constexpr ::std::size_t kField_OnAttachEvent = 0x50u;
    static constexpr ::std::size_t kField_OnDetachEvent = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7505B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F750560u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7505C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimArrowMoveConfig_TypeDefinitionIndex = 17469u;
#pragma pack(push, 1)
class FiveDimArrowMoveConfig : public ::RPG::GameCore::FiveDimPropMoveConfig {
public:
    ::System::String* MoveHitEvent; // 0x40
    ::System::String* OnHitEvent; // 0x48
    ::System::String* OnAttachEvent; // 0x50
    ::System::String* OnDetachEvent; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7505B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMARROWMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMARROWMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimArrowMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F750560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimArrowMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMARROWMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimArrowMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMARROWMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimArrowMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7505C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimArrowMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMARROWMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimArrowMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMARROWMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimArrowMoveConfig) == 0x60, "FiveDimArrowMoveConfig size mismatch");
static_assert(offsetof(FiveDimArrowMoveConfig, MoveHitEvent) == 0x40, "FiveDimArrowMoveConfig.MoveHitEvent offset mismatch");
static_assert(offsetof(FiveDimArrowMoveConfig, OnHitEvent) == 0x48, "FiveDimArrowMoveConfig.OnHitEvent offset mismatch");
static_assert(offsetof(FiveDimArrowMoveConfig, OnAttachEvent) == 0x50, "FiveDimArrowMoveConfig.OnAttachEvent offset mismatch");
static_assert(offsetof(FiveDimArrowMoveConfig, OnDetachEvent) == 0x58, "FiveDimArrowMoveConfig.OnDetachEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
