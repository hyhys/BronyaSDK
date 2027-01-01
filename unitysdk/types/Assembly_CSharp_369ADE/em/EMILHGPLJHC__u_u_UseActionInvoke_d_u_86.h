#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_CTOR_OFFSET UNITYSDK_OFFSET(0x16F4DF00)
#define EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F551E0)
#define EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x16F551F0)
#define EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16F55DE0)
#define EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x16F55DF0)
#define EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16F55E40)
#define EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x16F55E50)
#define EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x16F55EE0)

namespace offsets {
struct EMILHGPLJHC__u_u_UseActionInvoke_d_u_86_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61973u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actionEvent = 0x10u;
    static constexpr ::std::size_t kField__lastMethodName_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField_action = 0x20u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x28u;
    static constexpr ::std::size_t kField_u_u_3_u_actionEvent = 0x30u;
    static constexpr ::std::size_t kField_u_u_3_u_action = 0x38u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::size_t kField__isLog_5_u_3 = 0x4Cu;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F4DF00u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x16F551E0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x16F551F0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x16F55DE0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x16F55DF0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x16F55E40u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator = 0x16F55E50u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x16F55EE0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMILHGPLJHC__u_u_UseActionInvoke_d_u_86_TypeDefinitionIndex = 61973u;
#pragma pack(push, 1)
class EMILHGPLJHC__u_u_UseActionInvoke_d_u_86 : public ::Il2CppObject {
public:
    ::KBFAONGCPGI* actionEvent; // 0x10
    ::System::String* _lastMethodName_5_u_2; // 0x18
    ::System::Delegate* action; // 0x20
    ::Il2CppObject* u_u_2_u_current; // 0x28
    ::KBFAONGCPGI* u_u_3_u_actionEvent; // 0x30
    ::System::Delegate* u_u_3_u_action; // 0x38
    ::EMILHGPLJHC* u_u_4_u_this; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x48
    ::System::Boolean _isLog_5_u_3; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Int32 u_u_l_u_initialThreadId; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F4DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x16F551E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x16F551F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x16F55DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x16F55DF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x16F55E40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x16F55E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Object>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x16F55EE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_USEACTIONINVOKE_D_U_86_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMILHGPLJHC__u_u_UseActionInvoke_d_u_86) == 0x58, "EMILHGPLJHC__u_u_UseActionInvoke_d_u_86 size mismatch");
static_assert(offsetof(EMILHGPLJHC__u_u_UseActionInvoke_d_u_86, actionEvent) == 0x10, "EMILHGPLJHC__u_u_UseActionInvoke_d_u_86.actionEvent offset mismatch");
static_assert(offsetof(EMILHGPLJHC__u_u_UseActionInvoke_d_u_86, _lastMethodName_5_u_2) == 0x18, "EMILHGPLJHC__u_u_UseActionInvoke_d_u_86._lastMethodName_5_u_2 offset mismatch");
static_assert(offsetof(EMILHGPLJHC__u_u_UseActionInvoke_d_u_86, action) == 0x20, "EMILHGPLJHC__u_u_UseActionInvoke_d_u_86.action offset mismatch");
static_assert(offsetof(EMILHGPLJHC__u_u_UseActionInvoke_d_u_86, u_u_2_u_current) == 0x28, "EMILHGPLJHC__u_u_UseActionInvoke_d_u_86.u_u_2_u_current offset mismatch");
static_assert(offsetof(EMILHGPLJHC__u_u_UseActionInvoke_d_u_86, u_u_3_u_actionEvent) == 0x30, "EMILHGPLJHC__u_u_UseActionInvoke_d_u_86.u_u_3_u_actionEvent offset mismatch");
static_assert(offsetof(EMILHGPLJHC__u_u_UseActionInvoke_d_u_86, u_u_3_u_action) == 0x38, "EMILHGPLJHC__u_u_UseActionInvoke_d_u_86.u_u_3_u_action offset mismatch");
static_assert(offsetof(EMILHGPLJHC__u_u_UseActionInvoke_d_u_86, u_u_4_u_this) == 0x40, "EMILHGPLJHC__u_u_UseActionInvoke_d_u_86.u_u_4_u_this offset mismatch");
static_assert(offsetof(EMILHGPLJHC__u_u_UseActionInvoke_d_u_86, u_u_1_u_state) == 0x48, "EMILHGPLJHC__u_u_UseActionInvoke_d_u_86.u_u_1_u_state offset mismatch");
static_assert(offsetof(EMILHGPLJHC__u_u_UseActionInvoke_d_u_86, _isLog_5_u_3) == 0x4C, "EMILHGPLJHC__u_u_UseActionInvoke_d_u_86._isLog_5_u_3 offset mismatch");
static_assert(offsetof(EMILHGPLJHC__u_u_UseActionInvoke_d_u_86, u_u_l_u_initialThreadId) == 0x50, "EMILHGPLJHC__u_u_UseActionInvoke_d_u_86.u_u_l_u_initialThreadId offset mismatch");
UNITYSDK_DIAG_POP
