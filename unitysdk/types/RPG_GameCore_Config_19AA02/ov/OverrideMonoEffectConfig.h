#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_OVERRIDEMONOEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AB650)
#define RPG_GAMECORE_OVERRIDEMONOEFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9AB4D0)
#define RPG_GAMECORE_OVERRIDEMONOEFFECTCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F9AB670)

namespace RPG::GameCore {
namespace offsets {
struct OverrideMonoEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21252u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowVisibleWithCaster = 0x10u;
    static constexpr ::std::size_t kField_DontDisableIfAttachedIsDisable = 0x14u;
    static constexpr ::std::size_t kField_OnlyFollowFirstFrame = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AB650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9AB4D0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F9AB670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideMonoEffectConfig_TypeDefinitionIndex = 21252u;
#pragma pack(push, 1)
class OverrideMonoEffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::BoolEx FollowVisibleWithCaster; // 0x10
    ::RPG::GameCore::BoolEx DontDisableIfAttachedIsDisable; // 0x14
    ::RPG::GameCore::BoolEx OnlyFollowFirstFrame; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDEMONOEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDEMONOEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideMonoEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9AB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideMonoEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDEMONOEFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideMonoEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDEMONOEFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::OverrideMonoEffectConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F9AB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::OverrideMonoEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDEMONOEFFECTCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::OverrideMonoEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDEMONOEFFECTCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideMonoEffectConfig) == 0x20, "OverrideMonoEffectConfig size mismatch");
static_assert(offsetof(OverrideMonoEffectConfig, FollowVisibleWithCaster) == 0x10, "OverrideMonoEffectConfig.FollowVisibleWithCaster offset mismatch");
static_assert(offsetof(OverrideMonoEffectConfig, DontDisableIfAttachedIsDisable) == 0x14, "OverrideMonoEffectConfig.DontDisableIfAttachedIsDisable offset mismatch");
static_assert(offsetof(OverrideMonoEffectConfig, OnlyFollowFirstFrame) == 0x18, "OverrideMonoEffectConfig.OnlyFollowFirstFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
