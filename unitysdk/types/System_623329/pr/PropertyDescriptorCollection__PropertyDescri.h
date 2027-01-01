#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/di/DictionaryEntry.h"

#define SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2119B750)
#define SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x2119C930)
#define SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_ENTRY_OFFSET UNITYSDK_OFFSET(0x2119C960)
#define SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0x2119CA20)
#define SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x2119CAD0)
#define SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2119CB80)
#define SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x2119CBC0)

namespace System::ComponentModel {
namespace offsets {
struct PropertyDescriptorCollection__PropertyDescriptorEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2619u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_owner = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2119B750u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x2119C930u;
    static constexpr int kSlot_get_Current = 8;
    static constexpr ::std::uintptr_t kRva_get_Entry = 0x2119C960u;
    static constexpr int kSlot_get_Entry = 6;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x2119CA20u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x2119CAD0u;
    static constexpr int kSlot_get_Value = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x2119CB80u;
    static constexpr int kSlot_MoveNext = 7;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2119CBC0u;
    static constexpr int kSlot_Reset = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyDescriptorCollection__PropertyDescriptorEnumerator_TypeDefinitionIndex = 2619u;
#pragma pack(push, 1)
class PropertyDescriptorCollection__PropertyDescriptorEnumerator : public ::Il2CppObject {
public:
    ::System::ComponentModel::PropertyDescriptorCollection* owner; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::ComponentModel::PropertyDescriptorCollection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2119B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::ComponentModel::PropertyDescriptorCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::PropertyDescriptorCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x2119C930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Il2CppObject* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Entry = ::System::Collections::DictionaryEntry (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entry { static constexpr ::std::uintptr_t rva = 0x2119C960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Entry"; using Fn = Fn_get_Entry; };
    ::System::Collections::DictionaryEntry get_Entry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_ENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::DictionaryEntry (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_ENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::DictionaryEntry CallVirtual_get_Entry() {
        return ::unitysdk::invoke_virtual<::System::Collections::DictionaryEntry>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Key = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x2119CA20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::Il2CppObject* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x2119CAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x2119CB80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2119CBC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTORCOLLECTION_PROPERTYDESCRIPTORENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyDescriptorCollection__PropertyDescriptorEnumerator) == 0x20, "PropertyDescriptorCollection__PropertyDescriptorEnumerator size mismatch");
static_assert(offsetof(PropertyDescriptorCollection__PropertyDescriptorEnumerator, owner) == 0x10, "PropertyDescriptorCollection__PropertyDescriptorEnumerator.owner offset mismatch");
static_assert(offsetof(PropertyDescriptorCollection__PropertyDescriptorEnumerator, index) == 0x18, "PropertyDescriptorCollection__PropertyDescriptorEnumerator.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
