#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF70C8D0)
#define RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_GET_UPDATESYSTEMS_OFFSET UNITYSDK_OFFSET(0xF70C5F0)
#define RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_SET_UPDATESYSTEMS_OFFSET UNITYSDK_OFFSET(0xF70C600)
#define RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONACTIONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xF70C610)
#define RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONACTIONPROTECTTIMEOVER_OFFSET UNITYSDK_OFFSET(0xF70C6A0)
#define RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_GET_TIMELINELENGTH_OFFSET UNITYSDK_OFFSET(0xF70C6F0)
#define RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_SET_TIMELINELENGTH_OFFSET UNITYSDK_OFFSET(0xF70C700)
#define RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONTIMELINEPOINTCHANGE_OFFSET UNITYSDK_OFFSET(0xF70C710)
#define RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONRESTOREMOVEMENTFAILED_OFFSET UNITYSDK_OFFSET(0xF70C7A0)
#define RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONPLAYERFAIL_OFFSET UNITYSDK_OFFSET(0xF70C800)
#define RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONPLAYFINISH_OFFSET UNITYSDK_OFFSET(0xF70C880)

namespace RPG::Client {
namespace offsets {
struct TimelineControlGameController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62894u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpdateSystems_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TimelineLength_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF70C8D0u;
    static constexpr ::std::uintptr_t kRva_get_UpdateSystems = 0xF70C5F0u;
    static constexpr ::std::uintptr_t kRva_set_UpdateSystems = 0xF70C600u;
    static constexpr ::std::uintptr_t kRva_OnActionTriggered = 0xF70C610u;
    static constexpr int kSlot_OnActionTriggered = 4;
    static constexpr ::std::uintptr_t kRva_OnActionProtectTimeOver = 0xF70C6A0u;
    static constexpr int kSlot_OnActionProtectTimeOver = 5;
    static constexpr ::std::uintptr_t kRva_get_TimelineLength = 0xF70C6F0u;
    static constexpr ::std::uintptr_t kRva_set_TimelineLength = 0xF70C700u;
    static constexpr ::std::uintptr_t kRva_OnTimelinePointChange = 0xF70C710u;
    static constexpr int kSlot_OnTimelinePointChange = 6;
    static constexpr ::std::uintptr_t kRva_OnRestoreMovementFailed = 0xF70C7A0u;
    static constexpr int kSlot_OnRestoreMovementFailed = 7;
    static constexpr ::std::uintptr_t kRva_OnPlayerFail = 0xF70C800u;
    static constexpr int kSlot_OnPlayerFail = 8;
    static constexpr ::std::uintptr_t kRva_OnPlayFinish = 0xF70C880u;
    static constexpr int kSlot_OnPlayFinish = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameController_TypeDefinitionIndex = 62894u;
#pragma pack(push, 1)
class TimelineControlGameController : public ::UnityEngine::MonoBehaviour {
public:
    ::MGCHEABMOLP* m_UpdateSystems_k_u_BackingField; // 0x18
    ::System::Single m_TimelineLength_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF70C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpdateSystems = ::MGCHEABMOLP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateSystems { static constexpr ::std::uintptr_t rva = 0xF70C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateSystems"; using Fn = Fn_get_UpdateSystems; };
    ::MGCHEABMOLP* get_UpdateSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_GET_UPDATESYSTEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGCHEABMOLP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_GET_UPDATESYSTEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateSystems = ::System::Void (*)(void*, ::MGCHEABMOLP*, const ::MethodInfo*);
    struct Hook_set_UpdateSystems { static constexpr ::std::uintptr_t rva = 0xF70C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateSystems"; using Fn = Fn_set_UpdateSystems; };
    ::System::Void set_UpdateSystems(::MGCHEABMOLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_SET_UPDATESYSTEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGCHEABMOLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_SET_UPDATESYSTEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnActionTriggered = ::System::Void (*)(void*, ::HPCKCJDCNFM*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnActionTriggered { static constexpr ::std::uintptr_t rva = 0xF70C610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnActionTriggered"; using Fn = Fn_OnActionTriggered; };
    ::System::Void OnActionTriggered(::HPCKCJDCNFM* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONACTIONTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPCKCJDCNFM*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONACTIONTRIGGERED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnActionTriggered(::HPCKCJDCNFM* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OnActionProtectTimeOver = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnActionProtectTimeOver { static constexpr ::std::uintptr_t rva = 0xF70C6A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnActionProtectTimeOver"; using Fn = Fn_OnActionProtectTimeOver; };
    ::System::Void OnActionProtectTimeOver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONACTIONPROTECTTIMEOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONACTIONPROTECTTIMEOVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnActionProtectTimeOver() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TimelineLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimelineLength { static constexpr ::std::uintptr_t rva = 0xF70C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimelineLength"; using Fn = Fn_get_TimelineLength; };
    ::System::Single get_TimelineLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_GET_TIMELINELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_GET_TIMELINELENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimelineLength = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimelineLength { static constexpr ::std::uintptr_t rva = 0xF70C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimelineLength"; using Fn = Fn_set_TimelineLength; };
    ::System::Void set_TimelineLength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_SET_TIMELINELENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_SET_TIMELINELENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTimelinePointChange = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTimelinePointChange { static constexpr ::std::uintptr_t rva = 0xF70C710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTimelinePointChange"; using Fn = Fn_OnTimelinePointChange; };
    ::System::Void OnTimelinePointChange(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONTIMELINEPOINTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONTIMELINEPOINTCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTimelinePointChange(::System::Boolean a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnRestoreMovementFailed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRestoreMovementFailed { static constexpr ::std::uintptr_t rva = 0xF70C7A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnRestoreMovementFailed"; using Fn = Fn_OnRestoreMovementFailed; };
    ::System::Void OnRestoreMovementFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONRESTOREMOVEMENTFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONRESTOREMOVEMENTFAILED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRestoreMovementFailed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnPlayerFail = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnPlayerFail { static constexpr ::std::uintptr_t rva = 0xF70C800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnPlayerFail"; using Fn = Fn_OnPlayerFail; };
    ::System::Void OnPlayerFail(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONPLAYERFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONPLAYERFAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayerFail(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnPlayFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlayFinish { static constexpr ::std::uintptr_t rva = 0xF70C880u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnPlayFinish"; using Fn = Fn_OnPlayFinish; };
    ::System::Void OnPlayFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONPLAYFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMECONTROLLER_ONPLAYFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameController) == 0x28, "TimelineControlGameController size mismatch");
static_assert(offsetof(TimelineControlGameController, m_UpdateSystems_k_u_BackingField) == 0x18, "TimelineControlGameController.m_UpdateSystems_k_u_BackingField offset mismatch");
static_assert(offsetof(TimelineControlGameController, m_TimelineLength_k_u_BackingField) == 0x20, "TimelineControlGameController.m_TimelineLength_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
