#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF78C80)
#define RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIREJUMPTEXT_OFFSET UNITYSDK_OFFSET(0xEF78480)
#define RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_GETLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xEF78700)
#define RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_GETRANDOMJUMPTEXTPOSITION_OFFSET UNITYSDK_OFFSET(0xEF788A0)
#define RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIREJUMPTEXT_OFFSET_2 UNITYSDK_OFFSET(0xEF78680)
#define RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIRESMALLJUMPTEXT_OFFSET UNITYSDK_OFFSET(0xEF78A40)
#define RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIRELARGEJUMPTEXT_OFFSET UNITYSDK_OFFSET(0xEF78AC0)
#define RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_INSTANTIATEJUMPTEXT_OFFSET UNITYSDK_OFFSET(0xEF78C20)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirRectTransformBoundsLimiter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84080u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SmallJumpTextRef = 0x18u;
    static constexpr ::std::size_t kField_m_LargeDamageJumpTextRef = 0x20u;
    static constexpr ::std::size_t kField_m_LargeHealJumpTextRef = 0x28u;
    static constexpr ::std::size_t kField_m_LargeBurnJumpTextRef = 0x30u;
    static constexpr ::std::size_t kField_m_LargeShieldJumpTextRef = 0x38u;
    static constexpr ::std::size_t kField_m_JumpTextExclusionArea = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF78C80u;
    static constexpr ::std::uintptr_t kRva_AcquireJumpText = 0xEF78480u;
    static constexpr ::std::uintptr_t kRva_m_GetLocalPosition = 0xEF78700u;
    static constexpr ::std::uintptr_t kRva_m_GetRandomJumpTextPosition = 0xEF788A0u;
    static constexpr ::std::uintptr_t kRva_m_AcquireJumpText = 0xEF78680u;
    static constexpr ::std::uintptr_t kRva_m_AcquireSmallJumpText = 0xEF78A40u;
    static constexpr ::std::uintptr_t kRva_m_AcquireLargeJumpText = 0xEF78AC0u;
    static constexpr ::std::uintptr_t kRva_m_InstantiateJumpText = 0xEF78C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirRectTransformBoundsLimiter_TypeDefinitionIndex = 84080u;
#pragma pack(push, 1)
class PixAirRectTransformBoundsLimiter : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* m_SmallJumpTextRef; // 0x18
    ::UnityEngine::GameObject* m_LargeDamageJumpTextRef; // 0x20
    ::UnityEngine::GameObject* m_LargeHealJumpTextRef; // 0x28
    ::UnityEngine::GameObject* m_LargeBurnJumpTextRef; // 0x30
    ::UnityEngine::GameObject* m_LargeShieldJumpTextRef; // 0x38
    ::UnityEngine::RectTransform* m_JumpTextExclusionArea; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF78C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AcquireJumpText = ::UnityEngine::GameObject* (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextSize, ::RPG::Client::PixAir::PixAirJumpTextType, const ::MethodInfo*);
    struct Hook_AcquireJumpText { static constexpr ::std::uintptr_t rva = 0xEF78480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireJumpText"; using Fn = Fn_AcquireJumpText; };
    ::UnityEngine::GameObject* AcquireJumpText(::RPG::Client::PixAir::PixAirJumpTextSize a1, ::RPG::Client::PixAir::PixAirJumpTextType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIREJUMPTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextSize, ::RPG::Client::PixAir::PixAirJumpTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIREJUMPTEXT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetLocalPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_m_GetLocalPosition { static constexpr ::std::uintptr_t rva = 0xEF78700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLocalPosition"; using Fn = Fn_m_GetLocalPosition; };
    ::UnityEngine::Vector3 m_GetLocalPosition(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_GETLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_GETLOCALPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRandomJumpTextPosition = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Rect, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_m_GetRandomJumpTextPosition { static constexpr ::std::uintptr_t rva = 0xEF788A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRandomJumpTextPosition"; using Fn = Fn_m_GetRandomJumpTextPosition; };
    ::UnityEngine::Vector2 m_GetRandomJumpTextPosition(::UnityEngine::Rect a1, ::UnityEngine::Rect a2, ::UnityEngine::Rect a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_GETRANDOMJUMPTEXTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Rect, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_GETRANDOMJUMPTEXTPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AcquireJumpText = ::UnityEngine::GameObject* (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextSize, ::RPG::Client::PixAir::PixAirJumpTextType, const ::MethodInfo*);
    struct Hook_m_AcquireJumpText { static constexpr ::std::uintptr_t rva = 0xEF78680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireJumpText"; using Fn = Fn_m_AcquireJumpText; };
    ::UnityEngine::GameObject* m_AcquireJumpText(::RPG::Client::PixAir::PixAirJumpTextSize a1, ::RPG::Client::PixAir::PixAirJumpTextType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIREJUMPTEXT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextSize, ::RPG::Client::PixAir::PixAirJumpTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIREJUMPTEXT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AcquireSmallJumpText = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_AcquireSmallJumpText { static constexpr ::std::uintptr_t rva = 0xEF78A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireSmallJumpText"; using Fn = Fn_m_AcquireSmallJumpText; };
    ::UnityEngine::GameObject* m_AcquireSmallJumpText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIRESMALLJUMPTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIRESMALLJUMPTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AcquireLargeJumpText = ::UnityEngine::GameObject* (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextType, const ::MethodInfo*);
    struct Hook_m_AcquireLargeJumpText { static constexpr ::std::uintptr_t rva = 0xEF78AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireLargeJumpText"; using Fn = Fn_m_AcquireLargeJumpText; };
    ::UnityEngine::GameObject* m_AcquireLargeJumpText(::RPG::Client::PixAir::PixAirJumpTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIRELARGEJUMPTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_ACQUIRELARGEJUMPTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InstantiateJumpText = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_InstantiateJumpText { static constexpr ::std::uintptr_t rva = 0xEF78C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InstantiateJumpText"; using Fn = Fn_m_InstantiateJumpText; };
    static ::UnityEngine::GameObject* m_InstantiateJumpText(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_INSTANTIATEJUMPTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECTTRANSFORMBOUNDSLIMITER_INSTANTIATEJUMPTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirRectTransformBoundsLimiter) == 0x48, "PixAirRectTransformBoundsLimiter size mismatch");
static_assert(offsetof(PixAirRectTransformBoundsLimiter, m_SmallJumpTextRef) == 0x18, "PixAirRectTransformBoundsLimiter.m_SmallJumpTextRef offset mismatch");
static_assert(offsetof(PixAirRectTransformBoundsLimiter, m_LargeDamageJumpTextRef) == 0x20, "PixAirRectTransformBoundsLimiter.m_LargeDamageJumpTextRef offset mismatch");
static_assert(offsetof(PixAirRectTransformBoundsLimiter, m_LargeHealJumpTextRef) == 0x28, "PixAirRectTransformBoundsLimiter.m_LargeHealJumpTextRef offset mismatch");
static_assert(offsetof(PixAirRectTransformBoundsLimiter, m_LargeBurnJumpTextRef) == 0x30, "PixAirRectTransformBoundsLimiter.m_LargeBurnJumpTextRef offset mismatch");
static_assert(offsetof(PixAirRectTransformBoundsLimiter, m_LargeShieldJumpTextRef) == 0x38, "PixAirRectTransformBoundsLimiter.m_LargeShieldJumpTextRef offset mismatch");
static_assert(offsetof(PixAirRectTransformBoundsLimiter, m_JumpTextExclusionArea) == 0x40, "PixAirRectTransformBoundsLimiter.m_JumpTextExclusionArea offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
