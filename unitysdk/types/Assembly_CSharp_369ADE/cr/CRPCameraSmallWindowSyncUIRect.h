#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD6EF60)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_GET_CENTERPOINT_OFFSET UNITYSDK_OFFSET(0xFD6D3E0)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_GET_WINDOWSIZE_OFFSET UNITYSDK_OFFSET(0xFD6D700)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_GET_ACTIVECRP_OFFSET UNITYSDK_OFFSET(0xFD6D930)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_PNLHNKDCEOA_OFFSET UNITYSDK_OFFSET(0xFD6CB90)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_BLJLIHCPEAK_OFFSET UNITYSDK_OFFSET(0xFD6DAD0)

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraSmallWindowSyncUIRect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49777u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIControllerName = 0x10u;
    static constexpr ::std::size_t kField_m_UIController = 0x18u;
    static constexpr ::std::size_t kField_m_RectTransform = 0x20u;
    static constexpr ::std::size_t kField_m_Rect = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD6EF60u;
    static constexpr ::std::uintptr_t kRva_get_CenterPoint = 0xFD6D3E0u;
    static constexpr ::std::uintptr_t kRva_get_WindowSize = 0xFD6D700u;
    static constexpr ::std::uintptr_t kRva_get_ActiveCRP = 0xFD6D930u;
    static constexpr ::std::uintptr_t kRva_PNLHNKDCEOA = 0xFD6CB90u;
    static constexpr ::std::uintptr_t kRva_BLJLIHCPEAK = 0xFD6DAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraSmallWindowSyncUIRect_TypeDefinitionIndex = 49777u;
#pragma pack(push, 1)
class CRPCameraSmallWindowSyncUIRect : public ::Il2CppObject {
public:
    ::System::String* UIControllerName; // 0x10
    ::RPG::Client::UIController* m_UIController; // 0x18
    ::UnityEngine::RectTransform* m_RectTransform; // 0x20
    ::UnityEngine::Rect m_Rect; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD6EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CenterPoint = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CenterPoint { static constexpr ::std::uintptr_t rva = 0xFD6D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CenterPoint"; using Fn = Fn_get_CenterPoint; };
    ::UnityEngine::Vector2 get_CenterPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_GET_CENTERPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_GET_CENTERPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WindowSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WindowSize { static constexpr ::std::uintptr_t rva = 0xFD6D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WindowSize"; using Fn = Fn_get_WindowSize; };
    ::UnityEngine::Vector2 get_WindowSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_GET_WINDOWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_GET_WINDOWSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveCRP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveCRP { static constexpr ::std::uintptr_t rva = 0xFD6D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveCRP"; using Fn = Fn_get_ActiveCRP; };
    ::System::Boolean get_ActiveCRP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_GET_ACTIVECRP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_GET_ACTIVECRP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNLHNKDCEOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNLHNKDCEOA { static constexpr ::std::uintptr_t rva = 0xFD6CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLHNKDCEOA"; using Fn = Fn_PNLHNKDCEOA; };
    ::System::Boolean PNLHNKDCEOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_PNLHNKDCEOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_PNLHNKDCEOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLJLIHCPEAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLJLIHCPEAK { static constexpr ::std::uintptr_t rva = 0xFD6DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJLIHCPEAK"; using Fn = Fn_BLJLIHCPEAK; };
    ::System::Void BLJLIHCPEAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_BLJLIHCPEAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWSYNCUIRECT_BLJLIHCPEAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraSmallWindowSyncUIRect) == 0x38, "CRPCameraSmallWindowSyncUIRect size mismatch");
static_assert(offsetof(CRPCameraSmallWindowSyncUIRect, UIControllerName) == 0x10, "CRPCameraSmallWindowSyncUIRect.UIControllerName offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowSyncUIRect, m_UIController) == 0x18, "CRPCameraSmallWindowSyncUIRect.m_UIController offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowSyncUIRect, m_RectTransform) == 0x20, "CRPCameraSmallWindowSyncUIRect.m_RectTransform offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowSyncUIRect, m_Rect) == 0x28, "CRPCameraSmallWindowSyncUIRect.m_Rect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
