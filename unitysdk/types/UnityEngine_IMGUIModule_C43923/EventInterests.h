#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EVENTINTERESTS_GET_WANTSMOUSEMOVE_OFFSET UNITYSDK_OFFSET(0xC800)
#define UNITYENGINE_EVENTINTERESTS_GET_WANTSMOUSEENTERLEAVEWINDOW_OFFSET UNITYSDK_OFFSET(0x2A030)
#define UNITYENGINE_EVENTINTERESTS_WANTSEVENT_OFFSET UNITYSDK_OFFSET(0x3F1AA00)

namespace UnityEngine {
namespace offsets {
struct EventInterests_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5181u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__wantsMouseMove_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__wantsMouseEnterLeaveWindow_k_u_BackingField = 0x1u;
    static constexpr ::std::uintptr_t kRva_get_wantsMouseMove = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_wantsMouseEnterLeaveWindow = 0x2A030u;
    static constexpr ::std::uintptr_t kRva_WantsEvent = 0x3F1AA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventInterests_TypeDefinitionIndex = 5181u;
#pragma pack(push, 1)
struct EventInterests {
    ::System::Boolean _wantsMouseMove_k_u_BackingField; // 0x0
    ::System::Boolean _wantsMouseEnterLeaveWindow_k_u_BackingField; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_wantsMouseMove = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_wantsMouseMove { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wantsMouseMove"; using Fn = Fn_get_wantsMouseMove; };
    ::System::Boolean get_wantsMouseMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTINTERESTS_GET_WANTSMOUSEMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTINTERESTS_GET_WANTSMOUSEMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_wantsMouseEnterLeaveWindow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_wantsMouseEnterLeaveWindow { static constexpr ::std::uintptr_t rva = 0x2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wantsMouseEnterLeaveWindow"; using Fn = Fn_get_wantsMouseEnterLeaveWindow; };
    ::System::Boolean get_wantsMouseEnterLeaveWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTINTERESTS_GET_WANTSMOUSEENTERLEAVEWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTINTERESTS_GET_WANTSMOUSEENTERLEAVEWINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WantsEvent = ::System::Boolean (*)(void*, ::UnityEngine::EventType, const ::MethodInfo*);
    struct Hook_WantsEvent { static constexpr ::std::uintptr_t rva = 0x3F1AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WantsEvent"; using Fn = Fn_WantsEvent; };
    ::System::Boolean WantsEvent(::UnityEngine::EventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTINTERESTS_WANTSEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTINTERESTS_WANTSEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventInterests) == 0x2, "EventInterests size mismatch");
static_assert(offsetof(EventInterests, _wantsMouseMove_k_u_BackingField) == 0x0, "EventInterests._wantsMouseMove_k_u_BackingField offset mismatch");
static_assert(offsetof(EventInterests, _wantsMouseEnterLeaveWindow_k_u_BackingField) == 0x1, "EventInterests._wantsMouseEnterLeaveWindow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
