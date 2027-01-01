#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropMoveConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMMISSILEMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76A470)
#define RPG_GAMECORE_FIVEDIMMISSILEMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76A420)
#define RPG_GAMECORE_FIVEDIMMISSILEMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F76A480)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMissileMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17474u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColliderCenter = 0x40u;
    static constexpr ::std::size_t kField_OverrideJumpParams = 0x4Cu;
    static constexpr ::std::size_t kField_TrampolineJumpHeight = 0x50u;
    static constexpr ::std::size_t kField_OnBurstEvent = 0x58u;
    static constexpr ::std::size_t kField_GlobalMoveHitEvent = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76A470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76A420u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F76A480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMissileMoveConfig_TypeDefinitionIndex = 17474u;
#pragma pack(push, 1)
class FiveDimMissileMoveConfig : public ::RPG::GameCore::FiveDimPropMoveConfig {
public:
    ::RPG::MVector3 ColliderCenter; // 0x40
    ::System::Boolean OverrideJumpParams; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single TrampolineJumpHeight; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* OnBurstEvent; // 0x58
    ::System::String* GlobalMoveHitEvent; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMISSILEMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMISSILEMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMissileMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMissileMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMISSILEMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMissileMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMISSILEMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMissileMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F76A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMissileMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMISSILEMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMissileMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMISSILEMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMissileMoveConfig) == 0x68, "FiveDimMissileMoveConfig size mismatch");
static_assert(offsetof(FiveDimMissileMoveConfig, ColliderCenter) == 0x40, "FiveDimMissileMoveConfig.ColliderCenter offset mismatch");
static_assert(offsetof(FiveDimMissileMoveConfig, OverrideJumpParams) == 0x4C, "FiveDimMissileMoveConfig.OverrideJumpParams offset mismatch");
static_assert(offsetof(FiveDimMissileMoveConfig, TrampolineJumpHeight) == 0x50, "FiveDimMissileMoveConfig.TrampolineJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMissileMoveConfig, OnBurstEvent) == 0x58, "FiveDimMissileMoveConfig.OnBurstEvent offset mismatch");
static_assert(offsetof(FiveDimMissileMoveConfig, GlobalMoveHitEvent) == 0x60, "FiveDimMissileMoveConfig.GlobalMoveHitEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
