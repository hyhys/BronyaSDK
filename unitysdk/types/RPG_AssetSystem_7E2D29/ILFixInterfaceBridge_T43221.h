#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/IFix_Core_9801F5/AnonymousStorey.h"

#define IFIX_ILFIXINTERFACEBRIDGE_T43221_CTOR_OFFSET UNITYSDK_OFFSET(0x1E466000)
#define IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E465270)
#define IFIX_ILFIXINTERFACEBRIDGE_T43221_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E465390)
#define IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBLOCKITEM_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E4654C0)
#define IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E465670)
#define IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E465790)
#define IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBLOCKITEM_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E465940)
#define IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E465AF0)
#define IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E465CA0)
#define IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E465E50)
#define IFIX_ILFIXINTERFACEBRIDGE_T43221_REFASYNCBUILDERSTARTMETHOD_OFFSET UNITYSDK_OFFSET(0x1E466130)

namespace IFix {
namespace offsets {
struct ILFixInterfaceBridge_T43221_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43221u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_methodId_1 = 0x40u;
    static constexpr ::std::size_t kField_methodId_7 = 0x44u;
    static constexpr ::std::size_t kField_methodId_5 = 0x48u;
    static constexpr ::std::size_t kField_methodId_2 = 0x4Cu;
    static constexpr ::std::size_t kField_methodId_3 = 0x50u;
    static constexpr ::std::size_t kField_methodId_0 = 0x54u;
    static constexpr ::std::size_t kField_methodId_6 = 0x58u;
    static constexpr ::std::size_t kField_methodId_4 = 0x5Cu;
    static constexpr ::std::size_t kField_methodId_8 = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E466000u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E465270u;
    static constexpr int kSlot_System_IDisposable_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E465390u;
    static constexpr int kSlot_MoveNext = 5;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_IBlockItem_u_get_Current = 0x1E4654C0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_IBlockItem_u_get_Current = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E465670u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 7;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E465790u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_IBlockItem_u_GetEnumerator = 0x1E465940u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_IBlockItem_u_GetEnumerator = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E465AF0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x1E465CA0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 11;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator = 0x1E465E50u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator = 12;
    static constexpr ::std::uintptr_t kRva_RefAsyncBuilderStartMethod = 0x1E466130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILFixInterfaceBridge_T43221_TypeDefinitionIndex = 43221u;
#pragma pack(push, 1)
class ILFixInterfaceBridge_T43221 : public ::IFix::Core::AnonymousStorey {
public:
    ::System::Int32 methodId_1; // 0x40
    ::System::Int32 methodId_7; // 0x44
    ::System::Int32 methodId_5; // 0x48
    ::System::Int32 methodId_2; // 0x4C
    ::System::Int32 methodId_3; // 0x50
    ::System::Int32 methodId_0; // 0x54
    ::System::Int32 methodId_6; // 0x58
    ::System::Int32 methodId_4; // 0x5C
    ::System::Int32 methodId_8; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E466000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Int32>* a4, ::Il2CppArray<::System::Int32>* a5, ::IFix::Core::VirtualMachine* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T43221_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T43221_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E465270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E465390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T43221_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T43221_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_IBlockItem_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_IBlockItem_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E4654C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.IBlockItem>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_IBlockItem_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_RPG_Client_IBlockItem_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBLOCKITEM_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBLOCKITEM_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_IBlockItem_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E465670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E465790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_IBlockItem_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_IBlockItem_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E465940u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.IBlockItem>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_IBlockItem_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_IBlockItem_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBLOCKITEM_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBLOCKITEM_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_IBlockItem_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E465AF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::Il2CppObject* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E465CA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E465E50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Object>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T43221_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RefAsyncBuilderStartMethod = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefAsyncBuilderStartMethod { static constexpr ::std::uintptr_t rva = 0x1E466130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefAsyncBuilderStartMethod"; using Fn = Fn_RefAsyncBuilderStartMethod; };
    ::System::Void RefAsyncBuilderStartMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T43221_REFASYNCBUILDERSTARTMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T43221_REFASYNCBUILDERSTARTMETHOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILFixInterfaceBridge_T43221) == 0x68, "ILFixInterfaceBridge_T43221 size mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T43221, methodId_1) == 0x40, "ILFixInterfaceBridge_T43221.methodId_1 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T43221, methodId_7) == 0x44, "ILFixInterfaceBridge_T43221.methodId_7 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T43221, methodId_5) == 0x48, "ILFixInterfaceBridge_T43221.methodId_5 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T43221, methodId_2) == 0x4C, "ILFixInterfaceBridge_T43221.methodId_2 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T43221, methodId_3) == 0x50, "ILFixInterfaceBridge_T43221.methodId_3 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T43221, methodId_0) == 0x54, "ILFixInterfaceBridge_T43221.methodId_0 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T43221, methodId_6) == 0x58, "ILFixInterfaceBridge_T43221.methodId_6 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T43221, methodId_4) == 0x5C, "ILFixInterfaceBridge_T43221.methodId_4 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T43221, methodId_8) == 0x60, "ILFixInterfaceBridge_T43221.methodId_8 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix
