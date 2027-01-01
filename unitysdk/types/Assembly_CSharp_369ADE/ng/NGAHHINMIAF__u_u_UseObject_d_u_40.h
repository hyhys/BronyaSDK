#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGAHHINMIAF_U_U_USEOBJECT_D_U_40_CTOR_OFFSET UNITYSDK_OFFSET(0xCC215B0)
#define NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC22460)
#define NGAHHINMIAF_U_U_USEOBJECT_D_U_40_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCC22470)
#define NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCC22650)
#define NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCC22660)
#define NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCC226B0)
#define NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCC226C0)
#define NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCC22740)

namespace offsets {
struct NGAHHINMIAF__u_u_UseObject_d_u_40_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62044u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_argFunc = 0x10u;
    static constexpr ::std::size_t kField_u_u_3_u_argFunc = 0x18u;
    static constexpr ::std::size_t kField_item = 0x20u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x28u;
    static constexpr ::std::size_t kField_u_u_3_u_item = 0x30u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x38u;
    static constexpr ::std::size_t kField__timeStart_5_u_2 = 0x3Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC215B0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xCC22460u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xCC22470u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xCC22650u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xCC22660u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xCC226B0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator = 0xCC226C0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xCC22740u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGAHHINMIAF__u_u_UseObject_d_u_40_TypeDefinitionIndex = 62044u;
#pragma pack(push, 1)
class NGAHHINMIAF__u_u_UseObject_d_u_40 : public ::Il2CppObject {
public:
    ::Il2CppObject* argFunc; // 0x10
    ::Il2CppObject* u_u_3_u_argFunc; // 0x18
    ::Il2CppObject* item; // 0x20
    ::Il2CppObject* u_u_2_u_current; // 0x28
    ::Il2CppObject* u_u_3_u_item; // 0x30
    ::System::Int32 u_u_l_u_initialThreadId; // 0x38
    ::System::Int32 _timeStart_5_u_2; // 0x3C
    ::System::Int32 u_u_1_u_state; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC215B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAHHINMIAF_U_U_USEOBJECT_D_U_40_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAHHINMIAF_U_U_USEOBJECT_D_U_40_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xCC22460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xCC22470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAHHINMIAF_U_U_USEOBJECT_D_U_40_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAHHINMIAF_U_U_USEOBJECT_D_U_40_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xCC22650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xCC22660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xCC226B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCC226C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Object>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Object_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCC22740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAHHINMIAF_U_U_USEOBJECT_D_U_40_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGAHHINMIAF__u_u_UseObject_d_u_40) == 0x48, "NGAHHINMIAF__u_u_UseObject_d_u_40 size mismatch");
static_assert(offsetof(NGAHHINMIAF__u_u_UseObject_d_u_40, argFunc) == 0x10, "NGAHHINMIAF__u_u_UseObject_d_u_40.argFunc offset mismatch");
static_assert(offsetof(NGAHHINMIAF__u_u_UseObject_d_u_40, u_u_3_u_argFunc) == 0x18, "NGAHHINMIAF__u_u_UseObject_d_u_40.u_u_3_u_argFunc offset mismatch");
static_assert(offsetof(NGAHHINMIAF__u_u_UseObject_d_u_40, item) == 0x20, "NGAHHINMIAF__u_u_UseObject_d_u_40.item offset mismatch");
static_assert(offsetof(NGAHHINMIAF__u_u_UseObject_d_u_40, u_u_2_u_current) == 0x28, "NGAHHINMIAF__u_u_UseObject_d_u_40.u_u_2_u_current offset mismatch");
static_assert(offsetof(NGAHHINMIAF__u_u_UseObject_d_u_40, u_u_3_u_item) == 0x30, "NGAHHINMIAF__u_u_UseObject_d_u_40.u_u_3_u_item offset mismatch");
static_assert(offsetof(NGAHHINMIAF__u_u_UseObject_d_u_40, u_u_l_u_initialThreadId) == 0x38, "NGAHHINMIAF__u_u_UseObject_d_u_40.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(NGAHHINMIAF__u_u_UseObject_d_u_40, _timeStart_5_u_2) == 0x3C, "NGAHHINMIAF__u_u_UseObject_d_u_40._timeStart_5_u_2 offset mismatch");
static_assert(offsetof(NGAHHINMIAF__u_u_UseObject_d_u_40, u_u_1_u_state) == 0x40, "NGAHHINMIAF__u_u_UseObject_d_u_40.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
