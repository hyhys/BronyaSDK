#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_COMPOSITEDISPOSABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E9A50)
#define R3_COMPOSITEDISPOSABLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E3E9AB0)
#define R3_COMPOSITEDISPOSABLE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E3E9B30)
#define R3_COMPOSITEDISPOSABLE_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1E3E9BE0)
#define R3_COMPOSITEDISPOSABLE_ADD_OFFSET UNITYSDK_OFFSET(0x1E3E9BF0)
#define R3_COMPOSITEDISPOSABLE_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E3E9E80)
#define R3_COMPOSITEDISPOSABLE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E3EA2A0)
#define R3_COMPOSITEDISPOSABLE_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1E3EA930)
#define R3_COMPOSITEDISPOSABLE_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E3EAA40)
#define R3_COMPOSITEDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3EAD60)
#define R3_COMPOSITEDISPOSABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E3EB0E0)
#define R3_COMPOSITEDISPOSABLE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E3EB360)
#define R3_COMPOSITEDISPOSABLE_ENUMERATEANDCLEAR_OFFSET UNITYSDK_OFFSET(0x1E3EB300)

namespace R3 {
namespace offsets {
struct CompositeDisposable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10345u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gate = 0x10u;
    static constexpr ::std::size_t kField_list = 0x18u;
    static constexpr ::std::size_t kField_isDisposed = 0x20u;
    static constexpr ::std::size_t kField_count = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E9A50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E3E9AB0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E3E9B30u;
    static constexpr int kSlot_get_Count = 4;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x1E3E9BE0u;
    static constexpr int kSlot_get_IsReadOnly = 5;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E3E9BF0u;
    static constexpr int kSlot_Add = 6;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E3E9E80u;
    static constexpr int kSlot_Remove = 10;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E3EA2A0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1E3EA930u;
    static constexpr int kSlot_Contains = 8;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1E3EAA40u;
    static constexpr int kSlot_CopyTo = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E3EAD60u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E3EB0E0u;
    static constexpr int kSlot_GetEnumerator = 11;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E3EB360u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 12;
    static constexpr ::std::uintptr_t kRva_EnumerateAndClear = 0x1E3EB300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompositeDisposable_TypeDefinitionIndex = 10345u;
#pragma pack(push, 1)
class CompositeDisposable : public ::Il2CppObject {
public:
    using m_EnumerateAndClear_d_u_23 = ::R3::CompositeDisposable__m_EnumerateAndClear_d_u_23;
    ::Il2CppObject* gate; // 0x10
    ::Il2CppList<::System::IDisposable*>* list; // 0x18
    ::System::Boolean isDisposed; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 count; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::IDisposable*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E3E9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::IDisposable*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::IDisposable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E3E9B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1E3E9BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReadOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E3E9BF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::System::IDisposable* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E3E9E80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Remove(::System::IDisposable* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E3EA2A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1E3EA930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Contains(::System::IDisposable* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::Il2CppArray<::System::IDisposable*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E3EAA40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::Il2CppArray<::System::IDisposable*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::IDisposable*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::Il2CppArray<::System::IDisposable*>* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E3EAD60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E3EB0E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E3EB360u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EnumerateAndClear = ::Il2CppObject* (*)(::Il2CppArray<::System::IDisposable*>*, const ::MethodInfo*);
    struct Hook_EnumerateAndClear { static constexpr ::std::uintptr_t rva = 0x1E3EB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateAndClear"; using Fn = Fn_EnumerateAndClear; };
    static ::Il2CppObject* EnumerateAndClear(::Il2CppArray<::System::IDisposable*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPOSITEDISPOSABLE_ENUMERATEANDCLEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::IDisposable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPOSITEDISPOSABLE_ENUMERATEANDCLEAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompositeDisposable) == 0x28, "CompositeDisposable size mismatch");
static_assert(offsetof(CompositeDisposable, gate) == 0x10, "CompositeDisposable.gate offset mismatch");
static_assert(offsetof(CompositeDisposable, list) == 0x18, "CompositeDisposable.list offset mismatch");
static_assert(offsetof(CompositeDisposable, isDisposed) == 0x20, "CompositeDisposable.isDisposed offset mismatch");
static_assert(offsetof(CompositeDisposable, count) == 0x24, "CompositeDisposable.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
