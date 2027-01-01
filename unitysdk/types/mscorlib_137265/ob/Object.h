#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_OBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E24D490)
#define SYSTEM_OBJECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E253C40)
#define SYSTEM_OBJECT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E253C50)
#define SYSTEM_OBJECT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E253D00)
#define SYSTEM_OBJECT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E253D10)
#define SYSTEM_OBJECT_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E253D30)
#define SYSTEM_OBJECT_MEMBERWISECLONE_OFFSET UNITYSDK_OFFSET(0x1E253A20)
#define SYSTEM_OBJECT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E253D40)
#define SYSTEM_OBJECT_REFERENCEEQUALS_OFFSET UNITYSDK_OFFSET(0x1E253DF0)
#define SYSTEM_OBJECT_INTERNALGETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E253D20)
#define SYSTEM_OBJECT_FIELDGETTER_OFFSET UNITYSDK_OFFSET(0x1E253E00)
#define SYSTEM_OBJECT_FIELDSETTER_OFFSET UNITYSDK_OFFSET(0x1E253E10)

namespace System {
namespace offsets {
struct Object_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 416u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E24D490u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E253C40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E253C50u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E253D00u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E253D10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetType = 0x1E253D30u;
    static constexpr ::std::uintptr_t kRva_MemberwiseClone = 0x1E253A20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E253D40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ReferenceEquals = 0x1E253DF0u;
    static constexpr ::std::uintptr_t kRva_InternalGetHashCode = 0x1E253D20u;
    static constexpr ::std::uintptr_t kRva_FieldGetter = 0x1E253E00u;
    static constexpr ::std::uintptr_t kRva_FieldSetter = 0x1E253E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Object_TypeDefinitionIndex = 416u;
#pragma pack(push, 1)
class Object : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E24D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E253C40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E253C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    static ::System::Boolean Equals_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_EQUALS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E253D00u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E253D10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetType { static constexpr ::std::uintptr_t rva = 0x1E253D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType; };
    ::System::Type* GetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_GETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MemberwiseClone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MemberwiseClone { static constexpr ::std::uintptr_t rva = 0x1E253A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemberwiseClone"; using Fn = Fn_MemberwiseClone; };
    ::Il2CppObject* MemberwiseClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_MEMBERWISECLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_MEMBERWISECLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E253D40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ReferenceEquals = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReferenceEquals { static constexpr ::std::uintptr_t rva = 0x1E253DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReferenceEquals"; using Fn = Fn_ReferenceEquals; };
    static ::System::Boolean ReferenceEquals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_REFERENCEEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_REFERENCEEQUALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalGetHashCode = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InternalGetHashCode { static constexpr ::std::uintptr_t rva = 0x1E253D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetHashCode"; using Fn = Fn_InternalGetHashCode; };
    static ::System::Int32 InternalGetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_INTERNALGETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_INTERNALGETHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FieldGetter = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_FieldGetter { static constexpr ::std::uintptr_t rva = 0x1E253E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FieldGetter"; using Fn = Fn_FieldGetter; };
    ::System::Void FieldGetter(::System::String* a1, ::System::String* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_FIELDGETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_FIELDGETTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FieldSetter = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FieldSetter { static constexpr ::std::uintptr_t rva = 0x1E253E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FieldSetter"; using Fn = Fn_FieldSetter; };
    ::System::Void FieldSetter(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBJECT_FIELDSETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBJECT_FIELDSETTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Object) == 0x10, "Object size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
