#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVENTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFAF6A10)
#define RPG_GAMECORE_EVENTMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFAF66E0)
#define RPG_GAMECORE_EVENTMANAGER_FIREEVENT_OFFSET UNITYSDK_OFFSET(0xFAD0130)
#define RPG_GAMECORE_EVENTMANAGER_REGISTEREVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xFAEA030)
#define RPG_GAMECORE_EVENTMANAGER_UNREGISTEREVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xFAEA1D0)
#define RPG_GAMECORE_EVENTMANAGER_GETEXECUTELIST_OFFSET UNITYSDK_OFFSET(0xFAF6900)
#define RPG_GAMECORE_EVENTMANAGER_RELEASEEXECUTELIST_OFFSET UNITYSDK_OFFSET(0xFAF6990)

namespace RPG::GameCore {
namespace offsets {
struct EventManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59045u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExecuteListPool = 0x10u;
    static constexpr ::std::size_t kField_m_EntityEventHandleMap = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAF6A10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFAF66E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FireEvent = 0xFAD0130u;
    static constexpr ::std::uintptr_t kRva_RegisterEventListener = 0xFAEA030u;
    static constexpr ::std::uintptr_t kRva_UnRegisterEventListener = 0xFAEA1D0u;
    static constexpr ::std::uintptr_t kRva_GetExecuteList = 0xFAF6900u;
    static constexpr ::std::uintptr_t kRva_ReleaseExecuteList = 0xFAF6990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventManager_TypeDefinitionIndex = 59045u;
#pragma pack(push, 1)
class EventManager : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ExecuteListPool; // 0x10
    ::Il2CppDictionary<::LGGGGGJFKMI, ::Il2CppObject*>* m_EntityEventHandleMap; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAF6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFAF66E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FireEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FireEvent { static constexpr ::std::uintptr_t rva = 0xFAD0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEvent"; using Fn = Fn_FireEvent; };
    ::System::Void FireEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTMANAGER_FIREEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTMANAGER_FIREEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterEventListener = ::System::Void (*)(void*, ::RPG::GameCore::EventType, ::System::UInt32, ::RPG::GameCore::OnEventCallBack*, const ::MethodInfo*);
    struct Hook_RegisterEventListener { static constexpr ::std::uintptr_t rva = 0xFAEA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEventListener"; using Fn = Fn_RegisterEventListener; };
    ::System::Void RegisterEventListener(::RPG::GameCore::EventType a1, ::System::UInt32 a2, ::RPG::GameCore::OnEventCallBack* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTMANAGER_REGISTEREVENTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventType, ::System::UInt32, ::RPG::GameCore::OnEventCallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTMANAGER_REGISTEREVENTLISTENER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UnRegisterEventListener = ::System::Void (*)(void*, ::RPG::GameCore::EventType, ::System::UInt32, ::RPG::GameCore::OnEventCallBack*, const ::MethodInfo*);
    struct Hook_UnRegisterEventListener { static constexpr ::std::uintptr_t rva = 0xFAEA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterEventListener"; using Fn = Fn_UnRegisterEventListener; };
    ::System::Void UnRegisterEventListener(::RPG::GameCore::EventType a1, ::System::UInt32 a2, ::RPG::GameCore::OnEventCallBack* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTMANAGER_UNREGISTEREVENTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventType, ::System::UInt32, ::RPG::GameCore::OnEventCallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTMANAGER_UNREGISTEREVENTLISTENER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetExecuteList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExecuteList { static constexpr ::std::uintptr_t rva = 0xFAF6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExecuteList"; using Fn = Fn_GetExecuteList; };
    ::Il2CppObject* GetExecuteList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTMANAGER_GETEXECUTELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTMANAGER_GETEXECUTELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseExecuteList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReleaseExecuteList { static constexpr ::std::uintptr_t rva = 0xFAF6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseExecuteList"; using Fn = Fn_ReleaseExecuteList; };
    ::System::Void ReleaseExecuteList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTMANAGER_RELEASEEXECUTELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTMANAGER_RELEASEEXECUTELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventManager) == 0x20, "EventManager size mismatch");
static_assert(offsetof(EventManager, m_ExecuteListPool) == 0x10, "EventManager.m_ExecuteListPool offset mismatch");
static_assert(offsetof(EventManager, m_EntityEventHandleMap) == 0x18, "EventManager.m_EntityEventHandleMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
