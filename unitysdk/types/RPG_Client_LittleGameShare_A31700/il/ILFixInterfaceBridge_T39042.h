#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/IFix_Core_9801F5/AnonymousStorey.h"

#define IFIX_ILFIXINTERFACEBRIDGE_T39042_CTOR_OFFSET UNITYSDK_OFFSET(0x1E699730)
#define IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E698B50)
#define IFIX_ILFIXINTERFACEBRIDGE_T39042_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E698C70)
#define IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_LITTLEGAMESHARE_DICECOMBATCORE_AISYSTEMSERVER_DICECOMBINATION_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E698DA0)
#define IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E698F50)
#define IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E699070)
#define IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_LITTLEGAMESHARE_DICECOMBATCORE_AISYSTEMSERVER_DICECOMBINATION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E699220)
#define IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E6993D0)
#define IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_LITTLEGAMESHARE_HOYOPHYSICS_IHOYOPHYSICS2DCOLLIDER_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E699580)
#define IFIX_ILFIXINTERFACEBRIDGE_T39042_REFASYNCBUILDERSTARTMETHOD_OFFSET UNITYSDK_OFFSET(0x1E699860)

namespace IFix {
namespace offsets {
struct ILFixInterfaceBridge_T39042_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39042u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_methodId_5 = 0x40u;
    static constexpr ::std::size_t kField_methodId_4 = 0x44u;
    static constexpr ::std::size_t kField_methodId_7 = 0x48u;
    static constexpr ::std::size_t kField_methodId_3 = 0x4Cu;
    static constexpr ::std::size_t kField_methodId_2 = 0x50u;
    static constexpr ::std::size_t kField_methodId_0 = 0x54u;
    static constexpr ::std::size_t kField_methodId_6 = 0x58u;
    static constexpr ::std::size_t kField_methodId_1 = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E699730u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E698B50u;
    static constexpr int kSlot_System_IDisposable_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E698C70u;
    static constexpr int kSlot_MoveNext = 5;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_get_Current = 0x1E698DA0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_get_Current = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E698F50u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 7;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E699070u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_GetEnumerator = 0x1E699220u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_GetEnumerator = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E6993D0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_HoyoPhysics_IHoyoPhysics2DCollider_u_get_Current = 0x1E699580u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_HoyoPhysics_IHoyoPhysics2DCollider_u_get_Current = 11;
    static constexpr ::std::uintptr_t kRva_RefAsyncBuilderStartMethod = 0x1E699860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILFixInterfaceBridge_T39042_TypeDefinitionIndex = 39042u;
#pragma pack(push, 1)
class ILFixInterfaceBridge_T39042 : public ::IFix::Core::AnonymousStorey {
public:
    ::System::Int32 methodId_5; // 0x40
    ::System::Int32 methodId_4; // 0x44
    ::System::Int32 methodId_7; // 0x48
    ::System::Int32 methodId_3; // 0x4C
    ::System::Int32 methodId_2; // 0x50
    ::System::Int32 methodId_0; // 0x54
    ::System::Int32 methodId_6; // 0x58
    ::System::Int32 methodId_1; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E699730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Int32>* a4, ::Il2CppArray<::System::Int32>* a5, ::IFix::Core::VirtualMachine* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T39042_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T39042_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E698B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E698C70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T39042_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T39042_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E698DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.LittleGameShare.DiceCombatCore.AISystemServer.DiceCombination>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_LITTLEGAMESHARE_DICECOMBATCORE_AISYSTEMSERVER_DICECOMBINATION_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_LITTLEGAMESHARE_DICECOMBATCORE_AISYSTEMSERVER_DICECOMBINATION_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E698F50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E699070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E699220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.LittleGameShare.DiceCombatCore.AISystemServer.DiceCombination>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_LITTLEGAMESHARE_DICECOMBATCORE_AISYSTEMSERVER_DICECOMBINATION_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_LITTLEGAMESHARE_DICECOMBATCORE_AISYSTEMSERVER_DICECOMBINATION_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_LittleGameShare_DiceCombatCore_AISystemServer_DiceCombination_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E6993D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::Il2CppObject* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_HoyoPhysics_IHoyoPhysics2DCollider_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_HoyoPhysics_IHoyoPhysics2DCollider_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E699580u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.LittleGameShare.HoyoPhysics.IHoyoPhysics2DCollider>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_HoyoPhysics_IHoyoPhysics2DCollider_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_RPG_LittleGameShare_HoyoPhysics_IHoyoPhysics2DCollider_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_LITTLEGAMESHARE_HOYOPHYSICS_IHOYOPHYSICS2DCOLLIDER_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T39042_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_LITTLEGAMESHARE_HOYOPHYSICS_IHOYOPHYSICS2DCOLLIDER_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_RPG_LittleGameShare_HoyoPhysics_IHoyoPhysics2DCollider_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_RefAsyncBuilderStartMethod = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefAsyncBuilderStartMethod { static constexpr ::std::uintptr_t rva = 0x1E699860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefAsyncBuilderStartMethod"; using Fn = Fn_RefAsyncBuilderStartMethod; };
    ::System::Void RefAsyncBuilderStartMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_ILFIXINTERFACEBRIDGE_T39042_REFASYNCBUILDERSTARTMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_ILFIXINTERFACEBRIDGE_T39042_REFASYNCBUILDERSTARTMETHOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILFixInterfaceBridge_T39042) == 0x60, "ILFixInterfaceBridge_T39042 size mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T39042, methodId_5) == 0x40, "ILFixInterfaceBridge_T39042.methodId_5 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T39042, methodId_4) == 0x44, "ILFixInterfaceBridge_T39042.methodId_4 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T39042, methodId_7) == 0x48, "ILFixInterfaceBridge_T39042.methodId_7 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T39042, methodId_3) == 0x4C, "ILFixInterfaceBridge_T39042.methodId_3 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T39042, methodId_2) == 0x50, "ILFixInterfaceBridge_T39042.methodId_2 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T39042, methodId_0) == 0x54, "ILFixInterfaceBridge_T39042.methodId_0 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T39042, methodId_6) == 0x58, "ILFixInterfaceBridge_T39042.methodId_6 offset mismatch");
static_assert(offsetof(ILFixInterfaceBridge_T39042, methodId_1) == 0x5C, "ILFixInterfaceBridge_T39042.methodId_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix
