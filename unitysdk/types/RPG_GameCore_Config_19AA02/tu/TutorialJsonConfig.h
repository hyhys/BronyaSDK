#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TUTORIALJSONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD298D0)
#define RPG_GAMECORE_TUTORIALJSONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD294D0)

namespace RPG::GameCore {
namespace offsets {
struct TutorialJsonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25508u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuideHintAdaptionConfigList = 0x10u;
    static constexpr ::std::size_t kField_GuideTextAdaptionConfigList = 0x18u;
    static constexpr ::std::size_t kField_GuideTalkAdaptionConfigList = 0x20u;
    static constexpr ::std::size_t kField_DefaultTextPath = 0x28u;
    static constexpr ::std::size_t kField_DefaultKeyMapPath = 0x30u;
    static constexpr ::std::size_t kField_DefaultContentPath = 0x38u;
    static constexpr ::std::size_t kField_TutorialUIMaskPath = 0x40u;
    static constexpr ::std::size_t kField_TutorialBlockMaskPath = 0x48u;
    static constexpr ::std::size_t kField_GuideTalkUIName = 0x50u;
    static constexpr ::std::size_t kField_WidthHeightEqualCheckThreshold = 0x58u;
    static constexpr ::std::size_t kField_ExtraOffsetDelta = 0x5Cu;
    static constexpr ::std::size_t kField_NodeMoveCheckThreshold = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD298D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD294D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialJsonConfig_TypeDefinitionIndex = 25508u;
#pragma pack(push, 1)
class TutorialJsonConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TutorialGuideHintAdaptConfig*>* GuideHintAdaptionConfigList; // 0x10
    ::Il2CppArray<::RPG::GameCore::TutorialGuideTextAdaptConfig*>* GuideTextAdaptionConfigList; // 0x18
    ::Il2CppArray<::RPG::GameCore::TutorialGuideTalkListAdaptConfig*>* GuideTalkAdaptionConfigList; // 0x20
    ::System::String* DefaultTextPath; // 0x28
    ::System::String* DefaultKeyMapPath; // 0x30
    ::System::String* DefaultContentPath; // 0x38
    ::System::String* TutorialUIMaskPath; // 0x40
    ::System::String* TutorialBlockMaskPath; // 0x48
    ::System::String* GuideTalkUIName; // 0x50
    ::System::Single WidthHeightEqualCheckThreshold; // 0x58
    ::System::Single ExtraOffsetDelta; // 0x5C
    ::System::Single NodeMoveCheckThreshold; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD298D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALJSONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALJSONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialJsonConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD294D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialJsonConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALJSONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialJsonConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALJSONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialJsonConfig) == 0x68, "TutorialJsonConfig size mismatch");
static_assert(offsetof(TutorialJsonConfig, GuideHintAdaptionConfigList) == 0x10, "TutorialJsonConfig.GuideHintAdaptionConfigList offset mismatch");
static_assert(offsetof(TutorialJsonConfig, GuideTextAdaptionConfigList) == 0x18, "TutorialJsonConfig.GuideTextAdaptionConfigList offset mismatch");
static_assert(offsetof(TutorialJsonConfig, GuideTalkAdaptionConfigList) == 0x20, "TutorialJsonConfig.GuideTalkAdaptionConfigList offset mismatch");
static_assert(offsetof(TutorialJsonConfig, DefaultTextPath) == 0x28, "TutorialJsonConfig.DefaultTextPath offset mismatch");
static_assert(offsetof(TutorialJsonConfig, DefaultKeyMapPath) == 0x30, "TutorialJsonConfig.DefaultKeyMapPath offset mismatch");
static_assert(offsetof(TutorialJsonConfig, DefaultContentPath) == 0x38, "TutorialJsonConfig.DefaultContentPath offset mismatch");
static_assert(offsetof(TutorialJsonConfig, TutorialUIMaskPath) == 0x40, "TutorialJsonConfig.TutorialUIMaskPath offset mismatch");
static_assert(offsetof(TutorialJsonConfig, TutorialBlockMaskPath) == 0x48, "TutorialJsonConfig.TutorialBlockMaskPath offset mismatch");
static_assert(offsetof(TutorialJsonConfig, GuideTalkUIName) == 0x50, "TutorialJsonConfig.GuideTalkUIName offset mismatch");
static_assert(offsetof(TutorialJsonConfig, WidthHeightEqualCheckThreshold) == 0x58, "TutorialJsonConfig.WidthHeightEqualCheckThreshold offset mismatch");
static_assert(offsetof(TutorialJsonConfig, ExtraOffsetDelta) == 0x5C, "TutorialJsonConfig.ExtraOffsetDelta offset mismatch");
static_assert(offsetof(TutorialJsonConfig, NodeMoveCheckThreshold) == 0x60, "TutorialJsonConfig.NodeMoveCheckThreshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
