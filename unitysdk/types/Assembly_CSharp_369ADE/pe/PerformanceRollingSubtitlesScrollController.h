#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEB2CA0)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xEEB2840)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEEB28F0)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_STARTSCROLL_OFFSET UNITYSDK_OFFSET(0xEEB2B40)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_ONSCROLLFINISH_OFFSET UNITYSDK_OFFSET(0xEEB2A20)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_ONSCROLLFINISH_B_3_0_OFFSET UNITYSDK_OFFSET(0xEEB2CB0)

namespace RPG::Client {
namespace offsets {
struct PerformanceRollingSubtitlesScrollController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76159u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScrollRectTransform = 0x18u;
    static constexpr ::std::size_t kField_IntervalTime = 0x20u;
    static constexpr ::std::size_t kField_ScrollSpeed = 0x24u;
    static constexpr ::std::size_t kField_m_ScrollEndCallback = 0x28u;
    static constexpr ::std::size_t kField_m_IsScrolling = 0x30u;
    static constexpr ::std::size_t kField_m_TotalDistance = 0x34u;
    static constexpr ::std::size_t kField_m_IntervalTime = 0x38u;
    static constexpr ::std::size_t kField_m_ScrollSpeed = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEB2CA0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEEB2840u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEEB28F0u;
    static constexpr ::std::uintptr_t kRva_StartScroll = 0xEEB2B40u;
    static constexpr ::std::uintptr_t kRva_m_OnScrollFinish = 0xEEB2A20u;
    static constexpr ::std::uintptr_t kRva_u_u_OnScrollFinish_b_u_3_0 = 0xEEB2CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceRollingSubtitlesScrollController_TypeDefinitionIndex = 76159u;
#pragma pack(push, 1)
class PerformanceRollingSubtitlesScrollController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* ScrollRectTransform; // 0x18
    ::System::Single IntervalTime; // 0x20
    ::System::Single ScrollSpeed; // 0x24
    ::System::Action* m_ScrollEndCallback; // 0x28
    ::System::Boolean m_IsScrolling; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single m_TotalDistance; // 0x34
    ::System::Single m_IntervalTime; // 0x38
    ::System::Single m_ScrollSpeed; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEB2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEEB2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEEB28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartScroll = ::System::Void (*)(void*, ::System::Action*, ::RPG::GameCore::PerformanceRollingSubtitlesScrollEffectParam*, const ::MethodInfo*);
    struct Hook_StartScroll { static constexpr ::std::uintptr_t rva = 0xEEB2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartScroll"; using Fn = Fn_StartScroll; };
    ::System::Void StartScroll(::System::Action* a1, ::RPG::GameCore::PerformanceRollingSubtitlesScrollEffectParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_STARTSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::RPG::GameCore::PerformanceRollingSubtitlesScrollEffectParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_STARTSCROLL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnScrollFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnScrollFinish { static constexpr ::std::uintptr_t rva = 0xEEB2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScrollFinish"; using Fn = Fn_m_OnScrollFinish; };
    ::System::Void m_OnScrollFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_ONSCROLLFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_ONSCROLLFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnScrollFinish_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnScrollFinish_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xEEB2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnScrollFinish>b__3_0"; using Fn = Fn_u_u_OnScrollFinish_b_u_3_0; };
    ::System::Void u_u_OnScrollFinish_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_ONSCROLLFINISH_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESSCROLLCONTROLLER_ONSCROLLFINISH_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceRollingSubtitlesScrollController) == 0x40, "PerformanceRollingSubtitlesScrollController size mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesScrollController, ScrollRectTransform) == 0x18, "PerformanceRollingSubtitlesScrollController.ScrollRectTransform offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesScrollController, IntervalTime) == 0x20, "PerformanceRollingSubtitlesScrollController.IntervalTime offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesScrollController, ScrollSpeed) == 0x24, "PerformanceRollingSubtitlesScrollController.ScrollSpeed offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesScrollController, m_ScrollEndCallback) == 0x28, "PerformanceRollingSubtitlesScrollController.m_ScrollEndCallback offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesScrollController, m_IsScrolling) == 0x30, "PerformanceRollingSubtitlesScrollController.m_IsScrolling offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesScrollController, m_TotalDistance) == 0x34, "PerformanceRollingSubtitlesScrollController.m_TotalDistance offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesScrollController, m_IntervalTime) == 0x38, "PerformanceRollingSubtitlesScrollController.m_IntervalTime offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesScrollController, m_ScrollSpeed) == 0x3C, "PerformanceRollingSubtitlesScrollController.m_ScrollSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
