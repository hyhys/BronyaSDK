#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1668E100)
#define XLUA_OBJECTPOOL_GET_SLOTSIZE_OFFSET UNITYSDK_OFFSET(0x1668DD80)
#define XLUA_OBJECTPOOL_GET_ALLOCEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1668DDA0)
#define XLUA_OBJECTPOOL_SET_ALLOCEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1668DDB0)
#define XLUA_OBJECTPOOL_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1668DDC0)
#define XLUA_OBJECTPOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1668DE00)
#define XLUA_OBJECTPOOL_EXTEND_CAPACITY_OFFSET UNITYSDK_OFFSET(0x1668DE40)
#define XLUA_OBJECTPOOL_ADD_OFFSET UNITYSDK_OFFSET(0x1668DEE0)
#define XLUA_OBJECTPOOL_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x1668DFA0)
#define XLUA_OBJECTPOOL_GET_OFFSET UNITYSDK_OFFSET(0x1668E000)
#define XLUA_OBJECTPOOL_REMOVE_OFFSET UNITYSDK_OFFSET(0x1668E040)
#define XLUA_OBJECTPOOL_REPLACE_OFFSET UNITYSDK_OFFSET(0x1668E0B0)
#define XLUA_OBJECTPOOL_CHECK_OFFSET UNITYSDK_OFFSET(0x1667C360)

namespace XLua {
namespace offsets {
struct ObjectPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52372u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_list = 0x10u;
    static constexpr ::std::size_t kField__allocedCount = 0x18u;
    static constexpr ::std::size_t kField_count = 0x1Cu;
    static constexpr ::std::size_t kField_freelist = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1668E100u;
    static constexpr ::std::uintptr_t kRva_get_SlotSize = 0x1668DD80u;
    static constexpr ::std::uintptr_t kRva_get_AllocedCount = 0x1668DDA0u;
    static constexpr ::std::uintptr_t kRva_set_AllocedCount = 0x1668DDB0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1668DDC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1668DE00u;
    static constexpr ::std::uintptr_t kRva_extend_capacity = 0x1668DE40u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1668DEE0u;
    static constexpr ::std::uintptr_t kRva_TryGetValue = 0x1668DFA0u;
    static constexpr ::std::uintptr_t kRva_Get = 0x1668E000u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1668E040u;
    static constexpr ::std::uintptr_t kRva_Replace = 0x1668E0B0u;
    static constexpr ::std::uintptr_t kRva_Check = 0x1667C360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectPool_TypeDefinitionIndex = 52372u;
#pragma pack(push, 1)
class ObjectPool : public ::Il2CppObject {
public:
    using Slot = ::XLua::ObjectPool__Slot;
    ::Il2CppArray<::XLua::ObjectPool__Slot>* list; // 0x10
    ::System::Int32 _allocedCount; // 0x18
    ::System::Int32 count; // 0x1C
    ::System::Int32 freelist; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1668E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotSize { static constexpr ::std::uintptr_t rva = 0x1668DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotSize"; using Fn = Fn_get_SlotSize; };
    ::System::Int32 get_SlotSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_GET_SLOTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_GET_SLOTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllocedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllocedCount { static constexpr ::std::uintptr_t rva = 0x1668DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllocedCount"; using Fn = Fn_get_AllocedCount; };
    ::System::Int32 get_AllocedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_GET_ALLOCEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_GET_ALLOCEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllocedCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AllocedCount { static constexpr ::std::uintptr_t rva = 0x1668DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllocedCount"; using Fn = Fn_set_AllocedCount; };
    ::System::Void set_AllocedCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_SET_ALLOCEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_SET_ALLOCEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1668DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Il2CppObject* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1668DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_extend_capacity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_extend_capacity { static constexpr ::std::uintptr_t rva = 0x1668DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "extend_capacity"; using Fn = Fn_extend_capacity; };
    ::System::Void extend_capacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_EXTEND_CAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_EXTEND_CAPACITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1668DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Int32 Add(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetValue = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryGetValue { static constexpr ::std::uintptr_t rva = 0x1668DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValue"; using Fn = Fn_TryGetValue; };
    ::System::Boolean TryGetValue(::System::Int32 a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_TRYGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_TRYGETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Get = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1668E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::Il2CppObject* Get(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1668E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::Il2CppObject* Remove(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_REMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Replace = ::Il2CppObject* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Replace { static constexpr ::std::uintptr_t rva = 0x1668E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace; };
    ::Il2CppObject* Replace(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_REPLACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_REPLACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Check = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::Il2CppDictionary<::Il2CppObject*, ::System::Int32>*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_Check { static constexpr ::std::uintptr_t rva = 0x1667C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Check"; using Fn = Fn_Check; };
    ::System::Int32 Check(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, ::Il2CppDictionary<::Il2CppObject*, ::System::Int32>* a4, ::XLua::ObjectTranslator* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_CHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::Il2CppDictionary<::Il2CppObject*, ::System::Int32>*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_CHECK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectPool) == 0x28, "ObjectPool size mismatch");
static_assert(offsetof(ObjectPool, list) == 0x10, "ObjectPool.list offset mismatch");
static_assert(offsetof(ObjectPool, _allocedCount) == 0x18, "ObjectPool._allocedCount offset mismatch");
static_assert(offsetof(ObjectPool, count) == 0x1C, "ObjectPool.count offset mismatch");
static_assert(offsetof(ObjectPool, freelist) == 0x20, "ObjectPool.freelist offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
