#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingModifierConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F500290)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F500240)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5002A0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingLoopModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17342u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoolDown = 0x18u;
    static constexpr ::std::size_t kField_Action = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F500290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F500240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5002A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingLoopModifierConfig_TypeDefinitionIndex = 17342u;
#pragma pack(push, 1)
class BangbooVsChenlingLoopModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* CoolDown; // 0x18
    ::RPG::GameCore::BangbooVsChenlingActionConfig* Action; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F500290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F500240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5002A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingLoopModifierConfig) == 0x28, "BangbooVsChenlingLoopModifierConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingLoopModifierConfig, CoolDown) == 0x18, "BangbooVsChenlingLoopModifierConfig.CoolDown offset mismatch");
static_assert(offsetof(BangbooVsChenlingLoopModifierConfig, Action) == 0x20, "BangbooVsChenlingLoopModifierConfig.Action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
