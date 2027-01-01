#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_CTOR_OFFSET UNITYSDK_OFFSET(0xFD09D40)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFD09D50)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xFD0A1B0)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONSKIP_OFFSET UNITYSDK_OFFSET(0xFD0A1C0)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xFD0A340)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xFD0A3A0)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_TICK_OFFSET UNITYSDK_OFFSET(0xFD0A3F0)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFD0A450)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_WAITMISSIONTALKFINISH_OFFSET UNITYSDK_OFFSET(0xFD0A110)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONMISSIONTALKFINISH_OFFSET UNITYSDK_OFFSET(0xFD0A4A0)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_WAITBACKGROUNDTALKFINISH_OFFSET UNITYSDK_OFFSET(0xFD0A070)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONBACKGROUNDTALKFINISH_OFFSET UNITYSDK_OFFSET(0xFD0A500)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_WAITMISSIONTALKVOICEFINISH_OFFSET UNITYSDK_OFFSET(0xFD09FD0)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONMISSIONTALKVOICEFINISH_OFFSET UNITYSDK_OFFSET(0xFD0A560)
#define RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_REMOVENOTIFY_OFFSET UNITYSDK_OFFSET(0xFD0A210)

namespace RPG::GameCore {
namespace offsets {
struct WaitMissionTalkFinishTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61312u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD09D40u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFD09D50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xFD0A1B0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xFD0A1C0u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xFD0A340u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 12;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xFD0A3A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFD0A3F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFD0A450u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_WaitMissionTalkFinish = 0xFD0A110u;
    static constexpr ::std::uintptr_t kRva_m_OnMissionTalkFinish = 0xFD0A4A0u;
    static constexpr ::std::uintptr_t kRva_m_WaitBackgroundTalkFinish = 0xFD0A070u;
    static constexpr ::std::uintptr_t kRva_m_OnBackgroundTalkFinish = 0xFD0A500u;
    static constexpr ::std::uintptr_t kRva_m_WaitMissionTalkVoiceFinish = 0xFD09FD0u;
    static constexpr ::std::uintptr_t kRva_m_OnMissionTalkVoiceFinish = 0xFD0A560u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotify = 0xFD0A210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitMissionTalkFinishTask_TypeDefinitionIndex = 61312u;
#pragma pack(push, 1)
class WaitMissionTalkFinishTask : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitMissionTalkFinish* m_Config; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitMissionTalkFinish*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD09D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitMissionTalkFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitMissionTalkFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFD09D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xFD0A1B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xFD0A1C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xFD0A340u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xFD0A3A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFD0A3F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFD0A450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_WaitMissionTalkFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_WaitMissionTalkFinish { static constexpr ::std::uintptr_t rva = 0xFD0A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitMissionTalkFinish"; using Fn = Fn_m_WaitMissionTalkFinish; };
    ::System::Void m_WaitMissionTalkFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_WAITMISSIONTALKFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_WAITMISSIONTALKFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMissionTalkFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMissionTalkFinish { static constexpr ::std::uintptr_t rva = 0xFD0A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMissionTalkFinish"; using Fn = Fn_m_OnMissionTalkFinish; };
    ::System::Void m_OnMissionTalkFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONMISSIONTALKFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONMISSIONTALKFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WaitBackgroundTalkFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_WaitBackgroundTalkFinish { static constexpr ::std::uintptr_t rva = 0xFD0A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitBackgroundTalkFinish"; using Fn = Fn_m_WaitBackgroundTalkFinish; };
    ::System::Void m_WaitBackgroundTalkFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_WAITBACKGROUNDTALKFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_WAITBACKGROUNDTALKFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBackgroundTalkFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBackgroundTalkFinish { static constexpr ::std::uintptr_t rva = 0xFD0A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackgroundTalkFinish"; using Fn = Fn_m_OnBackgroundTalkFinish; };
    ::System::Void m_OnBackgroundTalkFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONBACKGROUNDTALKFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONBACKGROUNDTALKFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WaitMissionTalkVoiceFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_WaitMissionTalkVoiceFinish { static constexpr ::std::uintptr_t rva = 0xFD09FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitMissionTalkVoiceFinish"; using Fn = Fn_m_WaitMissionTalkVoiceFinish; };
    ::System::Void m_WaitMissionTalkVoiceFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_WAITMISSIONTALKVOICEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_WAITMISSIONTALKVOICEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMissionTalkVoiceFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMissionTalkVoiceFinish { static constexpr ::std::uintptr_t rva = 0xFD0A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMissionTalkVoiceFinish"; using Fn = Fn_m_OnMissionTalkVoiceFinish; };
    ::System::Void m_OnMissionTalkVoiceFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONMISSIONTALKVOICEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_ONMISSIONTALKVOICEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotify { static constexpr ::std::uintptr_t rva = 0xFD0A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotify"; using Fn = Fn_m_RemoveNotify; };
    ::System::Void m_RemoveNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_REMOVENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITMISSIONTALKFINISHTASK_REMOVENOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitMissionTalkFinishTask) == 0x20, "WaitMissionTalkFinishTask size mismatch");
static_assert(offsetof(WaitMissionTalkFinishTask, m_Config) == 0x18, "WaitMissionTalkFinishTask.m_Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
