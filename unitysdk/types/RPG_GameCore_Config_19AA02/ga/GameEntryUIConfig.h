#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GAMEENTRYUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B13C0)
#define RPG_GAMECORE_GAMEENTRYUICONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7A06A0)

namespace RPG::GameCore {
namespace offsets {
struct GameEntryUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17059u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameEntryMenuList = 0x10u;
    static constexpr ::std::size_t kField_GameEntryStageList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B13C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7A06A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntryUIConfig_TypeDefinitionIndex = 17059u;
#pragma pack(push, 1)
class GameEntryUIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::GameEntryMenu*>* GameEntryMenuList; // 0x10
    ::Il2CppArray<::RPG::GameCore::GameEntryStage*>* GameEntryStageList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTRYUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTRYUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameEntryUIConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7A06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameEntryUIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTRYUICONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameEntryUIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTRYUICONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntryUIConfig) == 0x20, "GameEntryUIConfig size mismatch");
static_assert(offsetof(GameEntryUIConfig, GameEntryMenuList) == 0x10, "GameEntryUIConfig.GameEntryMenuList offset mismatch");
static_assert(offsetof(GameEntryUIConfig, GameEntryStageList) == 0x18, "GameEntryUIConfig.GameEntryStageList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
