#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_UNITHINTTRIGGERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD30A10)
#define RPG_GAMECORE_UNITHINTTRIGGERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD30840)

namespace RPG::GameCore {
namespace offsets {
struct UnitHintTriggerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18390u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerHintRadius = 0x10u;
    static constexpr ::std::size_t kField_HintEffectPath = 0x18u;
    static constexpr ::std::size_t kField_HintEffectAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_HintEffectScale = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD30A10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD30840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnitHintTriggerConfig_TypeDefinitionIndex = 18390u;
#pragma pack(push, 1)
class UnitHintTriggerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single TriggerHintRadius; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* HintEffectPath; // 0x18
    ::System::String* HintEffectAttachPoint; // 0x20
    ::System::Single HintEffectScale; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD30A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UNITHINTTRIGGERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UNITHINTTRIGGERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UnitHintTriggerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD30840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::UnitHintTriggerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UNITHINTTRIGGERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UnitHintTriggerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UNITHINTTRIGGERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnitHintTriggerConfig) == 0x30, "UnitHintTriggerConfig size mismatch");
static_assert(offsetof(UnitHintTriggerConfig, TriggerHintRadius) == 0x10, "UnitHintTriggerConfig.TriggerHintRadius offset mismatch");
static_assert(offsetof(UnitHintTriggerConfig, HintEffectPath) == 0x18, "UnitHintTriggerConfig.HintEffectPath offset mismatch");
static_assert(offsetof(UnitHintTriggerConfig, HintEffectAttachPoint) == 0x20, "UnitHintTriggerConfig.HintEffectAttachPoint offset mismatch");
static_assert(offsetof(UnitHintTriggerConfig, HintEffectScale) == 0x28, "UnitHintTriggerConfig.HintEffectScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
