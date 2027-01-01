#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_MARBLEFIELDCOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9020E0)
#define RPG_GAMECORE_MARBLEFIELDCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F902090)
#define RPG_GAMECORE_MARBLEFIELDCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9020F0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleFieldComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19696u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Length = 0x10u;
    static constexpr ::std::size_t kField_Width = 0x14u;
    static constexpr ::std::size_t kField_BornPositionA = 0x18u;
    static constexpr ::std::size_t kField_BornPositionB = 0x20u;
    static constexpr ::std::size_t kField_BornPositionACoopBoss = 0x28u;
    static constexpr ::std::size_t kField_BornPositionBCoopBoss = 0x30u;
    static constexpr ::std::size_t kField_IsIce = 0x38u;
    static constexpr ::std::size_t kField_OverrideSpeed = 0x39u;
    static constexpr ::std::size_t kField_DivideSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_LessDeceleration = 0x40u;
    static constexpr ::std::size_t kField_Deceleration = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9020E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F902090u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9020F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleFieldComponentConfig_TypeDefinitionIndex = 19696u;
#pragma pack(push, 1)
class MarbleFieldComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Single Length; // 0x10
    ::System::Single Width; // 0x14
    ::Il2CppArray<::System::UInt32>* BornPositionA; // 0x18
    ::Il2CppArray<::System::UInt32>* BornPositionB; // 0x20
    ::Il2CppArray<::System::UInt32>* BornPositionACoopBoss; // 0x28
    ::Il2CppArray<::RPG::GameCore::MarbleCoopBossBornPosition*>* BornPositionBCoopBoss; // 0x30
    ::System::Boolean IsIce; // 0x38
    ::System::Boolean OverrideSpeed; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single DivideSpeed; // 0x3C
    ::System::Single LessDeceleration; // 0x40
    ::System::Single Deceleration; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9020E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEFIELDCOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEFIELDCOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleFieldComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F902090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleFieldComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEFIELDCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleFieldComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEFIELDCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleFieldComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9020F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleFieldComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEFIELDCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleFieldComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEFIELDCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleFieldComponentConfig) == 0x48, "MarbleFieldComponentConfig size mismatch");
static_assert(offsetof(MarbleFieldComponentConfig, Length) == 0x10, "MarbleFieldComponentConfig.Length offset mismatch");
static_assert(offsetof(MarbleFieldComponentConfig, Width) == 0x14, "MarbleFieldComponentConfig.Width offset mismatch");
static_assert(offsetof(MarbleFieldComponentConfig, BornPositionA) == 0x18, "MarbleFieldComponentConfig.BornPositionA offset mismatch");
static_assert(offsetof(MarbleFieldComponentConfig, BornPositionB) == 0x20, "MarbleFieldComponentConfig.BornPositionB offset mismatch");
static_assert(offsetof(MarbleFieldComponentConfig, BornPositionACoopBoss) == 0x28, "MarbleFieldComponentConfig.BornPositionACoopBoss offset mismatch");
static_assert(offsetof(MarbleFieldComponentConfig, BornPositionBCoopBoss) == 0x30, "MarbleFieldComponentConfig.BornPositionBCoopBoss offset mismatch");
static_assert(offsetof(MarbleFieldComponentConfig, IsIce) == 0x38, "MarbleFieldComponentConfig.IsIce offset mismatch");
static_assert(offsetof(MarbleFieldComponentConfig, OverrideSpeed) == 0x39, "MarbleFieldComponentConfig.OverrideSpeed offset mismatch");
static_assert(offsetof(MarbleFieldComponentConfig, DivideSpeed) == 0x3C, "MarbleFieldComponentConfig.DivideSpeed offset mismatch");
static_assert(offsetof(MarbleFieldComponentConfig, LessDeceleration) == 0x40, "MarbleFieldComponentConfig.LessDeceleration offset mismatch");
static_assert(offsetof(MarbleFieldComponentConfig, Deceleration) == 0x44, "MarbleFieldComponentConfig.Deceleration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
