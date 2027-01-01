#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MENUSTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F938280)
#define RPG_GAMECORE_MENUSTATECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F938080)

namespace RPG::GameCore {
namespace offsets {
struct MenuStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16977u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateGachaNormal = 0x10u;
    static constexpr ::std::size_t kField_StateGachaGold = 0x18u;
    static constexpr ::std::size_t kField_StateGachaResultNormal = 0x20u;
    static constexpr ::std::size_t kField_StateGachaResultGold = 0x28u;
    static constexpr ::std::size_t kField_StateChallenge = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F938280u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F938080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MenuStateConfig_TypeDefinitionIndex = 16977u;
#pragma pack(push, 1)
class MenuStateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* StateGachaNormal; // 0x10
    ::System::String* StateGachaGold; // 0x18
    ::System::String* StateGachaResultNormal; // 0x20
    ::System::String* StateGachaResultGold; // 0x28
    ::System::String* StateChallenge; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F938280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MENUSTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MENUSTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MenuStateConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F938080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MenuStateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MENUSTATECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MenuStateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MENUSTATECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MenuStateConfig) == 0x38, "MenuStateConfig size mismatch");
static_assert(offsetof(MenuStateConfig, StateGachaNormal) == 0x10, "MenuStateConfig.StateGachaNormal offset mismatch");
static_assert(offsetof(MenuStateConfig, StateGachaGold) == 0x18, "MenuStateConfig.StateGachaGold offset mismatch");
static_assert(offsetof(MenuStateConfig, StateGachaResultNormal) == 0x20, "MenuStateConfig.StateGachaResultNormal offset mismatch");
static_assert(offsetof(MenuStateConfig, StateGachaResultGold) == 0x28, "MenuStateConfig.StateGachaResultGold offset mismatch");
static_assert(offsetof(MenuStateConfig, StateChallenge) == 0x30, "MenuStateConfig.StateChallenge offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
