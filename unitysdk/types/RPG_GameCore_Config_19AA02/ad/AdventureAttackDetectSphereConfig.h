#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAttackDetectShapeConfig.h"

#define RPG_GAMECORE_ADVENTUREATTACKDETECTSPHERECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4721C0)
#define RPG_GAMECORE_ADVENTUREATTACKDETECTSPHERECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F472310)
#define RPG_GAMECORE_ADVENTUREATTACKDETECTSPHERECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4721D0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureAttackDetectSphereConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16869u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Radius = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4721C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F472310u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4721D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAttackDetectSphereConfig_TypeDefinitionIndex = 16869u;
#pragma pack(push, 1)
class AdventureAttackDetectSphereConfig : public ::RPG::GameCore::AdventureAttackDetectShapeConfig {
public:
    ::System::Single Radius; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4721C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREATTACKDETECTSPHERECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREATTACKDETECTSPHERECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAttackDetectSphereConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F472310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureAttackDetectSphereConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREATTACKDETECTSPHERECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAttackDetectSphereConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREATTACKDETECTSPHERECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAttackDetectSphereConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4721D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureAttackDetectSphereConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREATTACKDETECTSPHERECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAttackDetectSphereConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREATTACKDETECTSPHERECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAttackDetectSphereConfig) == 0x28, "AdventureAttackDetectSphereConfig size mismatch");
static_assert(offsetof(AdventureAttackDetectSphereConfig, Radius) == 0x20, "AdventureAttackDetectSphereConfig.Radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
