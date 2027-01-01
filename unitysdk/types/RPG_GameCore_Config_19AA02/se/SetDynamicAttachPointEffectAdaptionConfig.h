#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB58A60)
#define RPG_GAMECORE_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB58A00)
#define RPG_GAMECORE_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB58AA0)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicAttachPointEffectAdaptionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21255u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ScaleAdaptTypes = 0x20u;
    static constexpr ::std::size_t kField_EffectPathRule = 0x28u;
    static constexpr ::std::size_t kField_AttachPointEffectAdaptionList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB58A60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB58A00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB58AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicAttachPointEffectAdaptionConfig_TypeDefinitionIndex = 21255u;
#pragma pack(push, 1)
class SetDynamicAttachPointEffectAdaptionConfig : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::RPG::GameCore::EffectScaleAdaptType>* ScaleAdaptTypes; // 0x20
    ::System::String* EffectPathRule; // 0x28
    ::Il2CppArray<::RPG::GameCore::AttachPointEffectAdaptionConfig*>* AttachPointEffectAdaptionList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB58A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicAttachPointEffectAdaptionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB58A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicAttachPointEffectAdaptionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicAttachPointEffectAdaptionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicAttachPointEffectAdaptionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB58AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicAttachPointEffectAdaptionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicAttachPointEffectAdaptionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicAttachPointEffectAdaptionConfig) == 0x38, "SetDynamicAttachPointEffectAdaptionConfig size mismatch");
static_assert(offsetof(SetDynamicAttachPointEffectAdaptionConfig, TargetType) == 0x18, "SetDynamicAttachPointEffectAdaptionConfig.TargetType offset mismatch");
static_assert(offsetof(SetDynamicAttachPointEffectAdaptionConfig, ScaleAdaptTypes) == 0x20, "SetDynamicAttachPointEffectAdaptionConfig.ScaleAdaptTypes offset mismatch");
static_assert(offsetof(SetDynamicAttachPointEffectAdaptionConfig, EffectPathRule) == 0x28, "SetDynamicAttachPointEffectAdaptionConfig.EffectPathRule offset mismatch");
static_assert(offsetof(SetDynamicAttachPointEffectAdaptionConfig, AttachPointEffectAdaptionList) == 0x30, "SetDynamicAttachPointEffectAdaptionConfig.AttachPointEffectAdaptionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
