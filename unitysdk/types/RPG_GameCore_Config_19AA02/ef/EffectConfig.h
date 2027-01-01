#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ef/EffectScaleAdaptType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_EFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7019C0)
#define RPG_GAMECORE_EFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7015C0)
#define RPG_GAMECORE_EFFECTCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F7019E0)

namespace RPG::GameCore {
namespace offsets {
struct EffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21259u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x10u;
    static constexpr ::std::size_t kField_IsAttachToTargetEntity = 0x18u;
    static constexpr ::std::size_t kField_AttachPoint = 0x20u;
    static constexpr ::std::size_t kField_PositionOffset = 0x28u;
    static constexpr ::std::size_t kField_RotationOffset = 0x34u;
    static constexpr ::std::size_t kField_Scale = 0x40u;
    static constexpr ::std::size_t kField_ScaleAdaptType = 0x4Cu;
    static constexpr ::std::size_t kField_SyncPropState = 0x50u;
    static constexpr ::std::size_t kField_InitEffectState = 0x58u;
    static constexpr ::std::size_t kField_ForbidLod = 0x60u;
    static constexpr ::std::size_t kField_ForceSimulateImmediately = 0x61u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7019C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7015C0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F7019E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectConfig_TypeDefinitionIndex = 21259u;
#pragma pack(push, 1)
class EffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EffectPath; // 0x10
    ::System::Boolean IsAttachToTargetEntity; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* AttachPoint; // 0x20
    ::RPG::MVector3 PositionOffset; // 0x28
    ::RPG::MVector3 RotationOffset; // 0x34
    ::RPG::MVector3 Scale; // 0x40
    ::RPG::GameCore::EffectScaleAdaptType ScaleAdaptType; // 0x4C
    ::System::Boolean SyncPropState; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::GameCore::DynamicString* InitEffectState; // 0x58
    ::System::Boolean ForbidLod; // 0x60
    ::System::Boolean ForceSimulateImmediately; // 0x61
    ::std::uint8_t _tail_pad_0x62[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7019C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7015C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::EffectConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F7019E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::EffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::EffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectConfig) == 0x68, "EffectConfig size mismatch");
static_assert(offsetof(EffectConfig, EffectPath) == 0x10, "EffectConfig.EffectPath offset mismatch");
static_assert(offsetof(EffectConfig, IsAttachToTargetEntity) == 0x18, "EffectConfig.IsAttachToTargetEntity offset mismatch");
static_assert(offsetof(EffectConfig, AttachPoint) == 0x20, "EffectConfig.AttachPoint offset mismatch");
static_assert(offsetof(EffectConfig, PositionOffset) == 0x28, "EffectConfig.PositionOffset offset mismatch");
static_assert(offsetof(EffectConfig, RotationOffset) == 0x34, "EffectConfig.RotationOffset offset mismatch");
static_assert(offsetof(EffectConfig, Scale) == 0x40, "EffectConfig.Scale offset mismatch");
static_assert(offsetof(EffectConfig, ScaleAdaptType) == 0x4C, "EffectConfig.ScaleAdaptType offset mismatch");
static_assert(offsetof(EffectConfig, SyncPropState) == 0x50, "EffectConfig.SyncPropState offset mismatch");
static_assert(offsetof(EffectConfig, InitEffectState) == 0x58, "EffectConfig.InitEffectState offset mismatch");
static_assert(offsetof(EffectConfig, ForbidLod) == 0x60, "EffectConfig.ForbidLod offset mismatch");
static_assert(offsetof(EffectConfig, ForceSimulateImmediately) == 0x61, "EffectConfig.ForceSimulateImmediately offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
