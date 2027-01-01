#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAttackDetectShapeConfig.h"

#define RPG_GAMECORE_ADVENTUREATTACKDETECTCIRCLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F471CD0)
#define RPG_GAMECORE_ADVENTUREATTACKDETECTCIRCLECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F471C90)
#define RPG_GAMECORE_ADVENTUREATTACKDETECTCIRCLECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F471CE0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureAttackDetectCircleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16870u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinRadius = 0x20u;
    static constexpr ::std::size_t kField_MaxRadius = 0x24u;
    static constexpr ::std::size_t kField_FanAngle = 0x28u;
    static constexpr ::std::size_t kField_Hight = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F471CD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F471C90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F471CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAttackDetectCircleConfig_TypeDefinitionIndex = 16870u;
#pragma pack(push, 1)
class AdventureAttackDetectCircleConfig : public ::RPG::GameCore::AdventureAttackDetectShapeConfig {
public:
    ::System::Single MinRadius; // 0x20
    ::System::Single MaxRadius; // 0x24
    ::System::Single FanAngle; // 0x28
    ::System::Single Hight; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F471CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREATTACKDETECTCIRCLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREATTACKDETECTCIRCLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAttackDetectCircleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F471C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureAttackDetectCircleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREATTACKDETECTCIRCLECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAttackDetectCircleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREATTACKDETECTCIRCLECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAttackDetectCircleConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F471CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureAttackDetectCircleConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREATTACKDETECTCIRCLECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAttackDetectCircleConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREATTACKDETECTCIRCLECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAttackDetectCircleConfig) == 0x30, "AdventureAttackDetectCircleConfig size mismatch");
static_assert(offsetof(AdventureAttackDetectCircleConfig, MinRadius) == 0x20, "AdventureAttackDetectCircleConfig.MinRadius offset mismatch");
static_assert(offsetof(AdventureAttackDetectCircleConfig, MaxRadius) == 0x24, "AdventureAttackDetectCircleConfig.MaxRadius offset mismatch");
static_assert(offsetof(AdventureAttackDetectCircleConfig, FanAngle) == 0x28, "AdventureAttackDetectCircleConfig.FanAngle offset mismatch");
static_assert(offsetof(AdventureAttackDetectCircleConfig, Hight) == 0x2C, "AdventureAttackDetectCircleConfig.Hight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
