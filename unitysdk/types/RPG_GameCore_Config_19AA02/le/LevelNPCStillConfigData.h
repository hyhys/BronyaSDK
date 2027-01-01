#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELNPCSTILLCONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A51A0)
#define RPG_GAMECORE_LEVELNPCSTILLCONFIGDATA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A4F10)

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCStillConfigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18054u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x10u;
    static constexpr ::std::size_t kField_AnimationClipPath = 0x18u;
    static constexpr ::std::size_t kField_Frame = 0x20u;
    static constexpr ::std::size_t kField_NormalizedTime = 0x24u;
    static constexpr ::std::size_t kField_ColliderConfig = 0x28u;
    static constexpr ::std::size_t kField_RibbonLayer = 0x30u;
    static constexpr ::std::size_t kField_EmotionLayer = 0x38u;
    static constexpr ::std::size_t kField_AnimatorControllerPath = 0x40u;
    static constexpr ::std::size_t kField_AttachPointConfig = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A51A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A4F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNPCStillConfigData_TypeDefinitionIndex = 18054u;
#pragma pack(push, 1)
class LevelNPCStillConfigData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* FreeStyleCharacterID; // 0x10
    ::System::String* AnimationClipPath; // 0x18
    ::System::Int32 Frame; // 0x20
    ::System::Single NormalizedTime; // 0x24
    ::RPG::GameCore::ColliderConfig* ColliderConfig; // 0x28
    ::RPG::GameCore::LevelNPCStillAnimationLayerConfig* RibbonLayer; // 0x30
    ::RPG::GameCore::LevelNPCStillAnimationLayerConfig* EmotionLayer; // 0x38
    ::System::String* AnimatorControllerPath; // 0x40
    ::RPG::GameCore::LevelNPCStillAttachPointConfig* AttachPointConfig; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCSTILLCONFIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCSTILLCONFIGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCStillConfigData**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCStillConfigData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCSTILLCONFIGDATA_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCStillConfigData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCSTILLCONFIGDATA_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNPCStillConfigData) == 0x50, "LevelNPCStillConfigData size mismatch");
static_assert(offsetof(LevelNPCStillConfigData, FreeStyleCharacterID) == 0x10, "LevelNPCStillConfigData.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(LevelNPCStillConfigData, AnimationClipPath) == 0x18, "LevelNPCStillConfigData.AnimationClipPath offset mismatch");
static_assert(offsetof(LevelNPCStillConfigData, Frame) == 0x20, "LevelNPCStillConfigData.Frame offset mismatch");
static_assert(offsetof(LevelNPCStillConfigData, NormalizedTime) == 0x24, "LevelNPCStillConfigData.NormalizedTime offset mismatch");
static_assert(offsetof(LevelNPCStillConfigData, ColliderConfig) == 0x28, "LevelNPCStillConfigData.ColliderConfig offset mismatch");
static_assert(offsetof(LevelNPCStillConfigData, RibbonLayer) == 0x30, "LevelNPCStillConfigData.RibbonLayer offset mismatch");
static_assert(offsetof(LevelNPCStillConfigData, EmotionLayer) == 0x38, "LevelNPCStillConfigData.EmotionLayer offset mismatch");
static_assert(offsetof(LevelNPCStillConfigData, AnimatorControllerPath) == 0x40, "LevelNPCStillConfigData.AnimatorControllerPath offset mismatch");
static_assert(offsetof(LevelNPCStillConfigData, AttachPointConfig) == 0x48, "LevelNPCStillConfigData.AttachPointConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
