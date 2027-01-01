#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3D4F0)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_SETUP_OFFSET UNITYSDK_OFFSET(0xFE3D1D0)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_GETFADESPEED_OFFSET UNITYSDK_OFFSET(0xFE3D420)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_GETPANELCONFIG_OFFSET UNITYSDK_OFFSET(0xFE3D250)

namespace RPGTools::Timeline {
namespace offsets {
struct TalkImageV2HideData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50291u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PanelType = 0x10u;
    static constexpr ::std::size_t kField_FadeSpeed = 0x18u;
    static constexpr ::std::size_t kField_PanelIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3D4F0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xFE3D1D0u;
    static constexpr ::std::uintptr_t kRva_m_GetFadeSpeed = 0xFE3D420u;
    static constexpr ::std::uintptr_t kRva_m_GetPanelConfig = 0xFE3D250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkImageV2HideData_TypeDefinitionIndex = 50291u;
#pragma pack(push, 1)
class TalkImageV2HideData : public ::Il2CppObject {
public:
    ::System::String* PanelType; // 0x10
    ::System::Single FadeSpeed; // 0x18
    ::System::UInt32 PanelIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::RPGTools::Timeline::TalkImageV2HideClip*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xFE3D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::RPGTools::Timeline::TalkImageV2HideClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::TalkImageV2HideClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFadeSpeed = ::System::Single (*)(void*, ::RPGTools::Timeline::TalkImageV2HideClip*, const ::MethodInfo*);
    struct Hook_m_GetFadeSpeed { static constexpr ::std::uintptr_t rva = 0xFE3D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFadeSpeed"; using Fn = Fn_m_GetFadeSpeed; };
    ::System::Single m_GetFadeSpeed(::RPGTools::Timeline::TalkImageV2HideClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_GETFADESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPGTools::Timeline::TalkImageV2HideClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_GETFADESPEED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPanelConfig = ::RPG::GameCore::PerformanceBgImagePanelConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetPanelConfig { static constexpr ::std::uintptr_t rva = 0xFE3D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPanelConfig"; using Fn = Fn_m_GetPanelConfig; };
    ::RPG::GameCore::PerformanceBgImagePanelConfig* m_GetPanelConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_GETPANELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerformanceBgImagePanelConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2HIDEDATA_GETPANELCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkImageV2HideData) == 0x20, "TalkImageV2HideData size mismatch");
static_assert(offsetof(TalkImageV2HideData, PanelType) == 0x10, "TalkImageV2HideData.PanelType offset mismatch");
static_assert(offsetof(TalkImageV2HideData, FadeSpeed) == 0x18, "TalkImageV2HideData.FadeSpeed offset mismatch");
static_assert(offsetof(TalkImageV2HideData, PanelIndex) == 0x1C, "TalkImageV2HideData.PanelIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
