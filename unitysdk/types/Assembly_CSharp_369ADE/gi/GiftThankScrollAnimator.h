#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD67A710)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_GET_ISSCROLLING_OFFSET UNITYSDK_OFFSET(0xD67A2F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_INIT_OFFSET UNITYSDK_OFFSET(0xD67A330)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_STARTSCROLL_OFFSET UNITYSDK_OFFSET(0xD67A3A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_APPENDSCROLL_OFFSET UNITYSDK_OFFSET(0xD67A420)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_STOPSCROLL_OFFSET UNITYSDK_OFFSET(0xD67A4A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xD67A4F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD67A6C0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct GiftThankScrollAnimator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78741u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content = 0x18u;
    static constexpr ::std::size_t kField_m_ScrollDuration = 0x20u;
    static constexpr ::std::size_t kField_m_ScrollElapsed = 0x24u;
    static constexpr ::std::size_t kField_m_ScrollTotalDistance = 0x28u;
    static constexpr ::std::size_t kField_m_ScrollStartY = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsScrolling = 0x30u;
    static constexpr ::std::size_t kField_m_OnScrollStepComplete = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD67A710u;
    static constexpr ::std::uintptr_t kRva_get_IsScrolling = 0xD67A2F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD67A330u;
    static constexpr ::std::uintptr_t kRva_StartScroll = 0xD67A3A0u;
    static constexpr ::std::uintptr_t kRva_AppendScroll = 0xD67A420u;
    static constexpr ::std::uintptr_t kRva_StopScroll = 0xD67A4A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD67A4F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD67A6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GiftThankScrollAnimator_TypeDefinitionIndex = 78741u;
#pragma pack(push, 1)
class GiftThankScrollAnimator : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_Content; // 0x18
    ::System::Single m_ScrollDuration; // 0x20
    ::System::Single m_ScrollElapsed; // 0x24
    ::System::Single m_ScrollTotalDistance; // 0x28
    ::System::Single m_ScrollStartY; // 0x2C
    ::System::Boolean m_IsScrolling; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::Action* m_OnScrollStepComplete; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD67A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsScrolling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsScrolling { static constexpr ::std::uintptr_t rva = 0xD67A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsScrolling"; using Fn = Fn_get_IsScrolling; };
    ::System::Boolean get_IsScrolling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_GET_ISSCROLLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_GET_ISSCROLLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD67A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::RectTransform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartScroll = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartScroll { static constexpr ::std::uintptr_t rva = 0xD67A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartScroll"; using Fn = Fn_StartScroll; };
    ::System::Void StartScroll(::System::Single a1, ::System::Single a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_STARTSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_STARTSCROLL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AppendScroll = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AppendScroll { static constexpr ::std::uintptr_t rva = 0xD67A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendScroll"; using Fn = Fn_AppendScroll; };
    ::System::Void AppendScroll(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_APPENDSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_APPENDSCROLL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopScroll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopScroll { static constexpr ::std::uintptr_t rva = 0xD67A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopScroll"; using Fn = Fn_StopScroll; };
    ::System::Void StopScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_STOPSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_STOPSCROLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD67A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD67A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GIFTTHANKSCROLLANIMATOR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GiftThankScrollAnimator) == 0x40, "GiftThankScrollAnimator size mismatch");
static_assert(offsetof(GiftThankScrollAnimator, m_Content) == 0x18, "GiftThankScrollAnimator.m_Content offset mismatch");
static_assert(offsetof(GiftThankScrollAnimator, m_ScrollDuration) == 0x20, "GiftThankScrollAnimator.m_ScrollDuration offset mismatch");
static_assert(offsetof(GiftThankScrollAnimator, m_ScrollElapsed) == 0x24, "GiftThankScrollAnimator.m_ScrollElapsed offset mismatch");
static_assert(offsetof(GiftThankScrollAnimator, m_ScrollTotalDistance) == 0x28, "GiftThankScrollAnimator.m_ScrollTotalDistance offset mismatch");
static_assert(offsetof(GiftThankScrollAnimator, m_ScrollStartY) == 0x2C, "GiftThankScrollAnimator.m_ScrollStartY offset mismatch");
static_assert(offsetof(GiftThankScrollAnimator, m_IsScrolling) == 0x30, "GiftThankScrollAnimator.m_IsScrolling offset mismatch");
static_assert(offsetof(GiftThankScrollAnimator, m_OnScrollStepComplete) == 0x38, "GiftThankScrollAnimator.m_OnScrollStepComplete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
