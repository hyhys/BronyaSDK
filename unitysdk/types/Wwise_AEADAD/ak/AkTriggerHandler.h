#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AKTRIGGERHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x217BFB50)
#define AKTRIGGERHANDLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x217BFBE0)
#define AKTRIGGERHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x217BEB30)
#define AKTRIGGERHANDLER_START_OFFSET UNITYSDK_OFFSET(0x217BF140)
#define AKTRIGGERHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x217BF2A0)
#define AKTRIGGERHANDLER_DODESTROY_OFFSET UNITYSDK_OFFSET(0x217BF2F0)
#define AKTRIGGERHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x217BF890)
#define AKTRIGGERHANDLER_REGISTERTRIGGERS_OFFSET UNITYSDK_OFFSET(0x217BED30)
#define AKTRIGGERHANDLER_UNREGISTERTRIGGERS_OFFSET UNITYSDK_OFFSET(0x217BF4F0)

namespace offsets {
struct AkTriggerHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46870u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_didDestroy = 0x18u;
    static constexpr ::std::size_t kField_triggerList = 0x20u;
    static constexpr ::std::size_t kField_useOtherObject = 0x28u;
    static constexpr ::std::uint32_t kStatic_triggerTypes = 0x599B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217BFB50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217BFBE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x217BEB30u;
    static constexpr int kSlot_Awake = 5;
    static constexpr ::std::uintptr_t kRva_Start = 0x217BF140u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x217BF2A0u;
    static constexpr int kSlot_OnDestroy = 7;
    static constexpr ::std::uintptr_t kRva_DoDestroy = 0x217BF2F0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x217BF890u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_RegisterTriggers = 0x217BED30u;
    static constexpr ::std::uintptr_t kRva_UnregisterTriggers = 0x217BF4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkTriggerHandler_TypeDefinitionIndex = 46870u;
#pragma pack(push, 1)
class AkTriggerHandler : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean didDestroy; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::System::Int32>* triggerList; // 0x20
    ::System::Boolean useOtherObject; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::String*>** StaticGet_triggerTypes() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(AkTriggerHandler_TypeDefinitionIndex, 0x599B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217BFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217BFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERHANDLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERHANDLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x217BEB30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERHANDLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERHANDLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x217BF140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERHANDLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERHANDLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x217BF2A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERHANDLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERHANDLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DoDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoDestroy { static constexpr ::std::uintptr_t rva = 0x217BF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoDestroy"; using Fn = Fn_DoDestroy; };
    ::System::Void DoDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERHANDLER_DODESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERHANDLER_DODESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x217BF890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERHANDLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERHANDLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RegisterTriggers = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::AkTriggerBase__Trigger*, const ::MethodInfo*);
    struct Hook_RegisterTriggers { static constexpr ::std::uintptr_t rva = 0x217BED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTriggers"; using Fn = Fn_RegisterTriggers; };
    ::System::Void RegisterTriggers(::Il2CppList<::System::Int32>* a1, ::AkTriggerBase__Trigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERHANDLER_REGISTERTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::AkTriggerBase__Trigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERHANDLER_REGISTERTRIGGERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnregisterTriggers = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::AkTriggerBase__Trigger*, const ::MethodInfo*);
    struct Hook_UnregisterTriggers { static constexpr ::std::uintptr_t rva = 0x217BF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterTriggers"; using Fn = Fn_UnregisterTriggers; };
    ::System::Void UnregisterTriggers(::Il2CppList<::System::Int32>* a1, ::AkTriggerBase__Trigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERHANDLER_UNREGISTERTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::AkTriggerBase__Trigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERHANDLER_UNREGISTERTRIGGERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkTriggerHandler) == 0x30, "AkTriggerHandler size mismatch");
static_assert(offsetof(AkTriggerHandler, didDestroy) == 0x18, "AkTriggerHandler.didDestroy offset mismatch");
static_assert(offsetof(AkTriggerHandler, triggerList) == 0x20, "AkTriggerHandler.triggerList offset mismatch");
static_assert(offsetof(AkTriggerHandler, useOtherObject) == 0x28, "AkTriggerHandler.useOtherObject offset mismatch");
UNITYSDK_DIAG_POP
