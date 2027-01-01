#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERAENTRANCEANCHORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C8290)
#define RPG_CLIENT_PROP_CHIMERAENTRANCEANCHORCONFIG_TRYGETCHIMERATALKINFO_OFFSET UNITYSDK_OFFSET(0xF0C81B0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraEntranceAnchorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83122u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraID = 0x18u;
    static constexpr ::std::size_t kField_ChimeraAnimatorParamName = 0x20u;
    static constexpr ::std::size_t kField_ParamType = 0x28u;
    static constexpr ::std::size_t kField_ParamValue = 0x2Cu;
    static constexpr ::std::size_t kField_EyeLayerWeight = 0x30u;
    static constexpr ::std::size_t kField_ChimeraEyeAnimatorParamName = 0x38u;
    static constexpr ::std::size_t kField_EyeParamType = 0x40u;
    static constexpr ::std::size_t kField_EyeParamValue = 0x44u;
    static constexpr ::std::size_t kField_IsTalk = 0x48u;
    static constexpr ::std::size_t kField_TalkInfo = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C8290u;
    static constexpr ::std::uintptr_t kRva_TryGetChimeraTalkInfo = 0xF0C81B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEntranceAnchorConfig_TypeDefinitionIndex = 83122u;
#pragma pack(push, 1)
class ChimeraEntranceAnchorConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 ChimeraID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* ChimeraAnimatorParamName; // 0x20
    ::RPG::GameCore::AnimatorParameterType ParamType; // 0x28
    ::System::Single ParamValue; // 0x2C
    ::System::Single EyeLayerWeight; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* ChimeraEyeAnimatorParamName; // 0x38
    ::RPG::GameCore::AnimatorParameterType EyeParamType; // 0x40
    ::System::Single EyeParamValue; // 0x44
    ::System::Boolean IsTalk; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::RPG::Client::Prop::ChimeraMainEnvTalkInfo* TalkInfo; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCEANCHORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCEANCHORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetChimeraTalkInfo = ::RPG::Client::Prop::ChimeraBubbleTalkParam* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetChimeraTalkInfo { static constexpr ::std::uintptr_t rva = 0xF0C81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetChimeraTalkInfo"; using Fn = Fn_TryGetChimeraTalkInfo; };
    ::RPG::Client::Prop::ChimeraBubbleTalkParam* TryGetChimeraTalkInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCEANCHORCONFIG_TRYGETCHIMERATALKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraBubbleTalkParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCEANCHORCONFIG_TRYGETCHIMERATALKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEntranceAnchorConfig) == 0x58, "ChimeraEntranceAnchorConfig size mismatch");
static_assert(offsetof(ChimeraEntranceAnchorConfig, ChimeraID) == 0x18, "ChimeraEntranceAnchorConfig.ChimeraID offset mismatch");
static_assert(offsetof(ChimeraEntranceAnchorConfig, ChimeraAnimatorParamName) == 0x20, "ChimeraEntranceAnchorConfig.ChimeraAnimatorParamName offset mismatch");
static_assert(offsetof(ChimeraEntranceAnchorConfig, ParamType) == 0x28, "ChimeraEntranceAnchorConfig.ParamType offset mismatch");
static_assert(offsetof(ChimeraEntranceAnchorConfig, ParamValue) == 0x2C, "ChimeraEntranceAnchorConfig.ParamValue offset mismatch");
static_assert(offsetof(ChimeraEntranceAnchorConfig, EyeLayerWeight) == 0x30, "ChimeraEntranceAnchorConfig.EyeLayerWeight offset mismatch");
static_assert(offsetof(ChimeraEntranceAnchorConfig, ChimeraEyeAnimatorParamName) == 0x38, "ChimeraEntranceAnchorConfig.ChimeraEyeAnimatorParamName offset mismatch");
static_assert(offsetof(ChimeraEntranceAnchorConfig, EyeParamType) == 0x40, "ChimeraEntranceAnchorConfig.EyeParamType offset mismatch");
static_assert(offsetof(ChimeraEntranceAnchorConfig, EyeParamValue) == 0x44, "ChimeraEntranceAnchorConfig.EyeParamValue offset mismatch");
static_assert(offsetof(ChimeraEntranceAnchorConfig, IsTalk) == 0x48, "ChimeraEntranceAnchorConfig.IsTalk offset mismatch");
static_assert(offsetof(ChimeraEntranceAnchorConfig, TalkInfo) == 0x50, "ChimeraEntranceAnchorConfig.TalkInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
