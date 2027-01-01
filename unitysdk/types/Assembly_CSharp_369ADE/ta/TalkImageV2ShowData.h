#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3D5E0)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_SETUP_OFFSET UNITYSDK_OFFSET(0xFE3D5F0)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_GETFADESPEED_OFFSET UNITYSDK_OFFSET(0xFE3DE80)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_GETPANELCONFIG_OFFSET UNITYSDK_OFFSET(0xFE3DCB0)

namespace RPGTools::Timeline {
namespace offsets {
struct TalkImageV2ShowData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50295u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_MaterialPath = 0x18u;
    static constexpr ::std::size_t kField_PanelType = 0x20u;
    static constexpr ::std::size_t kField_CustomAspectRatio = 0x28u;
    static constexpr ::std::size_t kField_FadeSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_PanelIndex = 0x30u;
    static constexpr ::std::size_t kField_IsCustomAspectRatio = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3D5E0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xFE3D5F0u;
    static constexpr ::std::uintptr_t kRva_m_GetFadeSpeed = 0xFE3DE80u;
    static constexpr ::std::uintptr_t kRva_m_GetPanelConfig = 0xFE3DCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkImageV2ShowData_TypeDefinitionIndex = 50295u;
#pragma pack(push, 1)
class TalkImageV2ShowData : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::String* MaterialPath; // 0x18
    ::System::String* PanelType; // 0x20
    ::System::Single CustomAspectRatio; // 0x28
    ::System::Single FadeSpeed; // 0x2C
    ::System::UInt32 PanelIndex; // 0x30
    ::System::Boolean IsCustomAspectRatio; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::RPGTools::Timeline::TalkImageV2ShowClip*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xFE3D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::RPGTools::Timeline::TalkImageV2ShowClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::TalkImageV2ShowClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFadeSpeed = ::System::Single (*)(void*, ::RPGTools::Timeline::TalkImageV2ShowClip*, const ::MethodInfo*);
    struct Hook_m_GetFadeSpeed { static constexpr ::std::uintptr_t rva = 0xFE3DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFadeSpeed"; using Fn = Fn_m_GetFadeSpeed; };
    ::System::Single m_GetFadeSpeed(::RPGTools::Timeline::TalkImageV2ShowClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_GETFADESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPGTools::Timeline::TalkImageV2ShowClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_GETFADESPEED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPanelConfig = ::RPG::GameCore::PerformanceBgImagePanelConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetPanelConfig { static constexpr ::std::uintptr_t rva = 0xFE3DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPanelConfig"; using Fn = Fn_m_GetPanelConfig; };
    ::RPG::GameCore::PerformanceBgImagePanelConfig* m_GetPanelConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_GETPANELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerformanceBgImagePanelConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWDATA_GETPANELCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkImageV2ShowData) == 0x38, "TalkImageV2ShowData size mismatch");
static_assert(offsetof(TalkImageV2ShowData, ImagePath) == 0x10, "TalkImageV2ShowData.ImagePath offset mismatch");
static_assert(offsetof(TalkImageV2ShowData, MaterialPath) == 0x18, "TalkImageV2ShowData.MaterialPath offset mismatch");
static_assert(offsetof(TalkImageV2ShowData, PanelType) == 0x20, "TalkImageV2ShowData.PanelType offset mismatch");
static_assert(offsetof(TalkImageV2ShowData, CustomAspectRatio) == 0x28, "TalkImageV2ShowData.CustomAspectRatio offset mismatch");
static_assert(offsetof(TalkImageV2ShowData, FadeSpeed) == 0x2C, "TalkImageV2ShowData.FadeSpeed offset mismatch");
static_assert(offsetof(TalkImageV2ShowData, PanelIndex) == 0x30, "TalkImageV2ShowData.PanelIndex offset mismatch");
static_assert(offsetof(TalkImageV2ShowData, IsCustomAspectRatio) == 0x34, "TalkImageV2ShowData.IsCustomAspectRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
