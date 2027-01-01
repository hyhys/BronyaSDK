#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_QTECATCHGHOSTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF220190)
#define RPG_CLIENT_QTECATCHGHOSTMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF21FE50)
#define RPG_CLIENT_QTECATCHGHOSTMODULE_ONADVENTUREPHASEEND_OFFSET UNITYSDK_OFFSET(0xF21FEF0)
#define RPG_CLIENT_QTECATCHGHOSTMODULE_REGISTERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF21FF90)
#define RPG_CLIENT_QTECATCHGHOSTMODULE_UNREGISTERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF220050)
#define RPG_CLIENT_QTECATCHGHOSTMODULE_AUTOFINISH_OFFSET UNITYSDK_OFFSET(0xF2200E0)
#define RPG_CLIENT_QTECATCHGHOSTMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF220130)

namespace RPG::Client {
namespace offsets {
struct QteCatchGhostModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62708u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InstanceMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF220190u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF21FE50u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnd = 0xF21FEF0u;
    static constexpr ::std::uintptr_t kRva_RegisterInstance = 0xF21FF90u;
    static constexpr ::std::uintptr_t kRva_UnRegisterInstance = 0xF220050u;
    static constexpr ::std::uintptr_t kRva_AutoFinish = 0xF2200E0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF220130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QteCatchGhostModule_TypeDefinitionIndex = 62708u;
#pragma pack(push, 1)
class QteCatchGhostModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::QteCatchGhostRewindInstance*>* m_InstanceMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF220190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QTECATCHGHOSTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QTECATCHGHOSTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF21FE50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QTECATCHGHOSTMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QTECATCHGHOSTMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnAdventurePhaseEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnd { static constexpr ::std::uintptr_t rva = 0xF21FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnd"; using Fn = Fn_m_OnAdventurePhaseEnd; };
    ::System::Void m_OnAdventurePhaseEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QTECATCHGHOSTMODULE_ONADVENTUREPHASEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QTECATCHGHOSTMODULE_ONADVENTUREPHASEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterInstance = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::QteCatchGhostRewindInstance*, const ::MethodInfo*);
    struct Hook_RegisterInstance { static constexpr ::std::uintptr_t rva = 0xF21FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInstance"; using Fn = Fn_RegisterInstance; };
    ::System::Void RegisterInstance(::System::UInt32 a1, ::RPG::Client::QteCatchGhostRewindInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QTECATCHGHOSTMODULE_REGISTERINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::QteCatchGhostRewindInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QTECATCHGHOSTMODULE_REGISTERINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterInstance = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnRegisterInstance { static constexpr ::std::uintptr_t rva = 0xF220050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterInstance"; using Fn = Fn_UnRegisterInstance; };
    ::System::Void UnRegisterInstance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QTECATCHGHOSTMODULE_UNREGISTERINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QTECATCHGHOSTMODULE_UNREGISTERINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoFinish = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AutoFinish { static constexpr ::std::uintptr_t rva = 0xF2200E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoFinish"; using Fn = Fn_AutoFinish; };
    ::System::Void AutoFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QTECATCHGHOSTMODULE_AUTOFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QTECATCHGHOSTMODULE_AUTOFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::QteCatchGhostModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF220130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::QteCatchGhostModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QTECATCHGHOSTMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QteCatchGhostModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QTECATCHGHOSTMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QteCatchGhostModule) == 0x18, "QteCatchGhostModule size mismatch");
static_assert(offsetof(QteCatchGhostModule, m_InstanceMap) == 0x10, "QteCatchGhostModule.m_InstanceMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
