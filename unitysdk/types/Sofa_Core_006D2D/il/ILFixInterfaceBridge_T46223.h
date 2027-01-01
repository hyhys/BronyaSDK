#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/IFix_Core_9801F5/AnonymousStorey.h"

#define IFIX_ILFIXINTERFACEBRIDGE_T46223_CTOR_OFFSET UNITYSDK_OFFSET(0x20E14480)
#define IFIX_ILFIXINTERFACEBRIDGE_T46223_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20E13B60)
#define IFIX_ILFIXINTERFACEBRIDGE_T46223_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x20E13C80)
#define IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E13DB0)
#define IFIX_ILFIXINTERFACEBRIDGE_T46223_MOVENEXT_OFFSET_2 UNITYSDK_OFFSET(0x20E13ED0)
#define IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20E14000)
#define IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x20E141B0)
#define IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20E142D0)
#define IFIX_ILFIXINTERFACEBRIDGE_T46223_REFAWAITUNSAFEONCOMPLETEMETHOD_OFFSET UNITYSDK_OFFSET(0x20E145A0)
#define IFIX_ILFIXINTERFACEBRIDGE_T46223_REFASYNCBUILDERSTARTMETHOD_OFFSET UNITYSDK_OFFSET(0x20E14630)

namespace IFix {
namespace offsets {
struct ILFixInterfaceBridge_T46223_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46223u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_methodId_1 = 0x40u;
    static constexpr ::std::size_t kField_methodId_4 = 0x44u;
    static constexpr ::std::size_t kField_methodId_3 = 0x48u;
    static constexpr ::std::size_t kField_methodId_2 = 0x4Cu;
    static constexpr ::std::size_t kField_methodId_5 = 0x50u;
    static constexpr ::std::size_t kField_methodId_0 = 0x54u;
    static constexpr ::std::size_t kField_methodId_6 = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E14480u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x20E13B60u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x20E13C80u;
    static constexpr int kSlot_SetStateMachine = 5;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x20E13DB0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_MoveNext_2 = 0x20E13ED0u;
    static constexpr int kSlot_MoveNext_2 = 7;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x20E14000u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x20E141B0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x20E142D0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 8;
    static constexpr ::std::uintptr_t kRva_RefAwaitUnsafeOnCompleteMethod = 0x20E145A0u;
    static constexpr ::std::uintptr_t kRva_RefAsyncBuilderStartMethod = 0x20E14630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILFixInterfaceBridge_T46223_TypeDefinitionIndex = 46223u;
#pragma pack(push, 1)
class ILFixInterfaceBridge_T46223 : public ::IFix::Core::AnonymousStorey {
public:
    ::System::Int32 methodId_1; // 0x40
    ::System::Int32 methodId_4; // 0x44
    ::System::Int32 methodId_3; // 0x48
    ::System::Int32 methodId_2; // 0x4C
    ::System::Int32 methodId_5; // 0x50
    ::System::Int32 methodId_0; // 0x54
    ::System::Int32 methodId_6; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E14480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Int32>* a4, ::Il2CppArray<::System::Int32>* a5, ::IFix::Core::VirtualMachine* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T46223_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T46223_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x20E13B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T46223_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T46223_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x20E13C80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T46223_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T46223_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x20E13DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MoveNext_2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext_2 { static constexpr ::std::uintptr_t rva = 0x20E13ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext_2; };
    ::System::Boolean MoveNext_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T46223_MOVENEXT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T46223_MOVENEXT_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext_2() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x20E14000u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x20E141B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x20E142D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T46223_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RefAwaitUnsafeOnCompleteMethod = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefAwaitUnsafeOnCompleteMethod { static constexpr ::std::uintptr_t rva = 0x20E145A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefAwaitUnsafeOnCompleteMethod"; using Fn = Fn_RefAwaitUnsafeOnCompleteMethod; };
    ::System::Void RefAwaitUnsafeOnCompleteMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T46223_REFAWAITUNSAFEONCOMPLETEMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T46223_REFAWAITUNSAFEONCOMPLETEMETHOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefAsyncBuilderStartMethod = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefAsyncBuilderStartMethod { static constexpr ::std::uintptr_t rva = 0x20E14630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefAsyncBuilderStartMethod"; using Fn = Fn_RefAsyncBuilderStartMethod; };
    ::System::Void RefAsyncBuilderStartMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T46223_REFASYNCBUILDERSTARTMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T46223_REFASYNCBUILDERSTARTMETHOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILFixInterfaceBridge_T46223) == 0x60, "ILFixInterfaceBridge_T46223 size mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T46223, methodId_1) == 0x40, "ILFixInterfaceBridge_T46223.methodId_1 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T46223, methodId_4) == 0x44, "ILFixInterfaceBridge_T46223.methodId_4 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T46223, methodId_3) == 0x48, "ILFixInterfaceBridge_T46223.methodId_3 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T46223, methodId_2) == 0x4C, "ILFixInterfaceBridge_T46223.methodId_2 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T46223, methodId_5) == 0x50, "ILFixInterfaceBridge_T46223.methodId_5 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T46223, methodId_0) == 0x54, "ILFixInterfaceBridge_T46223.methodId_0 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T46223, methodId_6) == 0x58, "ILFixInterfaceBridge_T46223.methodId_6 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix
