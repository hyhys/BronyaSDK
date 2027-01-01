#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0903F0)
#define SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E090590)
#define SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E090420)
#define SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E090600)
#define SYSTEM_COLLECTIONS_QUEUE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E090B70)
#define SYSTEM_COLLECTIONS_QUEUE_CLONE_OFFSET UNITYSDK_OFFSET(0x1E090B80)
#define SYSTEM_COLLECTIONS_QUEUE_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1E090C70)
#define SYSTEM_COLLECTIONS_QUEUE_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x1E090C80)
#define SYSTEM_COLLECTIONS_QUEUE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E090CC0)
#define SYSTEM_COLLECTIONS_QUEUE_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E090D20)
#define SYSTEM_COLLECTIONS_QUEUE_ENQUEUE_OFFSET UNITYSDK_OFFSET(0x1E090ED0)
#define SYSTEM_COLLECTIONS_QUEUE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E091090)
#define SYSTEM_COLLECTIONS_QUEUE_DEQUEUE_OFFSET UNITYSDK_OFFSET(0x1E091140)
#define SYSTEM_COLLECTIONS_QUEUE_PEEK_OFFSET UNITYSDK_OFFSET(0x1E091290)
#define SYSTEM_COLLECTIONS_QUEUE_GETELEMENT_OFFSET UNITYSDK_OFFSET(0x1E0913A0)
#define SYSTEM_COLLECTIONS_QUEUE_TOARRAY_OFFSET UNITYSDK_OFFSET(0x1E0913E0)
#define SYSTEM_COLLECTIONS_QUEUE_SETCAPACITY_OFFSET UNITYSDK_OFFSET(0x1E090FE0)

namespace System::Collections {
namespace offsets {
struct Queue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1495u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__syncRoot = 0x10u;
    static constexpr ::std::size_t kField__array = 0x18u;
    static constexpr ::std::size_t kField__version = 0x20u;
    static constexpr ::std::size_t kField__size = 0x24u;
    static constexpr ::std::size_t kField__head = 0x28u;
    static constexpr ::std::size_t kField__growFactor = 0x2Cu;
    static constexpr ::std::size_t kField__tail = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0903F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E090590u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E090420u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E090600u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E090B70u;
    static constexpr int kSlot_get_Count = 10;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E090B80u;
    static constexpr int kSlot_Clone = 11;
    static constexpr ::std::uintptr_t kRva_get_IsSynchronized = 0x1E090C70u;
    static constexpr int kSlot_get_IsSynchronized = 12;
    static constexpr ::std::uintptr_t kRva_get_SyncRoot = 0x1E090C80u;
    static constexpr int kSlot_get_SyncRoot = 13;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E090CC0u;
    static constexpr int kSlot_Clear = 14;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1E090D20u;
    static constexpr int kSlot_CopyTo = 15;
    static constexpr ::std::uintptr_t kRva_Enqueue = 0x1E090ED0u;
    static constexpr int kSlot_Enqueue = 16;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E091090u;
    static constexpr int kSlot_GetEnumerator = 17;
    static constexpr ::std::uintptr_t kRva_Dequeue = 0x1E091140u;
    static constexpr int kSlot_Dequeue = 18;
    static constexpr ::std::uintptr_t kRva_Peek = 0x1E091290u;
    static constexpr int kSlot_Peek = 19;
    static constexpr ::std::uintptr_t kRva_GetElement = 0x1E0913A0u;
    static constexpr ::std::uintptr_t kRva_ToArray = 0x1E0913E0u;
    static constexpr int kSlot_ToArray = 20;
    static constexpr ::std::uintptr_t kRva_SetCapacity = 0x1E090FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Queue_TypeDefinitionIndex = 1495u;
#pragma pack(push, 1)
class Queue : public ::Il2CppObject {
public:
    using QueueEnumerator = ::System::Collections::Queue__QueueEnumerator;
    ::Il2CppObject* _syncRoot; // 0x10
    ::Il2CppArray<::Il2CppObject*>* _array; // 0x18
    ::System::Int32 _version; // 0x20
    ::System::Int32 _size; // 0x24
    ::System::Int32 _head; // 0x28
    ::System::Int32 _growFactor; // 0x2C
    ::System::Int32 _tail; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0903F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E090590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E090420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Collections::ICollection*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E090600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Collections::ICollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::ICollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E090B70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E090B80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsSynchronized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSynchronized { static constexpr ::std::uintptr_t rva = 0x1E090C70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsSynchronized"; using Fn = Fn_get_IsSynchronized; };
    ::System::Boolean get_IsSynchronized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_GET_ISSYNCHRONIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_GET_ISSYNCHRONIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSynchronized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_SyncRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncRoot { static constexpr ::std::uintptr_t rva = 0x1E090C80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_SyncRoot"; using Fn = Fn_get_SyncRoot; };
    ::Il2CppObject* get_SyncRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_GET_SYNCROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_GET_SYNCROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SyncRoot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E090CC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E090D20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::System::Array* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_Enqueue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Enqueue { static constexpr ::std::uintptr_t rva = 0x1E090ED0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue; };
    ::System::Void Enqueue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_ENQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_ENQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enqueue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E091090u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Dequeue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Dequeue { static constexpr ::std::uintptr_t rva = 0x1E091140u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dequeue"; using Fn = Fn_Dequeue; };
    ::Il2CppObject* Dequeue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_DEQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_DEQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Dequeue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Peek = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x1E091290u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::Il2CppObject* Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_PEEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Peek() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetElement = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetElement { static constexpr ::std::uintptr_t rva = 0x1E0913A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElement"; using Fn = Fn_GetElement; };
    ::Il2CppObject* GetElement(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_GETELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_GETELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToArray = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ToArray { static constexpr ::std::uintptr_t rva = 0x1E0913E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ToArray"; using Fn = Fn_ToArray; };
    ::Il2CppArray<::Il2CppObject*>* ToArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_TOARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_TOARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_ToArray() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_SetCapacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCapacity { static constexpr ::std::uintptr_t rva = 0x1E090FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCapacity"; using Fn = Fn_SetCapacity; };
    ::System::Void SetCapacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_QUEUE_SETCAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_QUEUE_SETCAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Queue) == 0x38, "Queue size mismatch");
static_assert(offsetof(Queue, _syncRoot) == 0x10, "Queue._syncRoot offset mismatch");
static_assert(offsetof(Queue, _array) == 0x18, "Queue._array offset mismatch");
static_assert(offsetof(Queue, _version) == 0x20, "Queue._version offset mismatch");
static_assert(offsetof(Queue, _size) == 0x24, "Queue._size offset mismatch");
static_assert(offsetof(Queue, _head) == 0x28, "Queue._head offset mismatch");
static_assert(offsetof(Queue, _growFactor) == 0x2C, "Queue._growFactor offset mismatch");
static_assert(offsetof(Queue, _tail) == 0x30, "Queue._tail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
