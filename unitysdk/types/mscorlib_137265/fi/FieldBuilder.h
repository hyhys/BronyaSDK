#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/fi/FieldInfo.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeFieldHandle.h"

#define SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E263460)
#define SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E2634B0)
#define SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_FIELDTYPE_OFFSET UNITYSDK_OFFSET(0x1E263500)
#define SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E263550)
#define SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1E2635A0)
#define SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_FIELDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E2635F0)
#define SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E263630)
#define SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E263670)
#define SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E2636B0)
#define SYSTEM_REFLECTION_EMIT_FIELDBUILDER_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E2636F0)
#define SYSTEM_REFLECTION_EMIT_FIELDBUILDER_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1E263730)

namespace System::Reflection::Emit {
namespace offsets {
struct FieldBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 645u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E263460u;
    static constexpr int kSlot_get_Attributes = 17;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x1E2634B0u;
    static constexpr int kSlot_get_DeclaringType = 9;
    static constexpr ::std::uintptr_t kRva_get_FieldType = 0x1E263500u;
    static constexpr int kSlot_get_FieldType = 19;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E263550u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1E2635A0u;
    static constexpr int kSlot_GetValue = 20;
    static constexpr ::std::uintptr_t kRva_get_FieldHandle = 0x1E2635F0u;
    static constexpr int kSlot_get_FieldHandle = 18;
    static constexpr ::std::uintptr_t kRva_get_ReflectedType = 0x1E263630u;
    static constexpr int kSlot_get_ReflectedType = 10;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E263670u;
    static constexpr int kSlot_GetCustomAttributes = 11;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E2636B0u;
    static constexpr int kSlot_GetCustomAttributes_2 = 12;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E2636F0u;
    static constexpr int kSlot_IsDefined = 13;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x1E263730u;
    static constexpr int kSlot_SetValue = 27;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldBuilder_TypeDefinitionIndex = 645u;
#pragma pack(push, 1)
class FieldBuilder : public ::System::Reflection::FieldInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Attributes = ::System::Reflection::FieldAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E263460u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Reflection::FieldAttributes get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::FieldAttributes CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::FieldAttributes>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x1E2634B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_DeclaringType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_FieldType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldType { static constexpr ::std::uintptr_t rva = 0x1E263500u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_FieldType"; using Fn = Fn_get_FieldType; };
    ::System::Type* get_FieldType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_FIELDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_FIELDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_FieldType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E263550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1E2635A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_FieldHandle = ::System::RuntimeFieldHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldHandle { static constexpr ::std::uintptr_t rva = 0x1E2635F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_FieldHandle"; using Fn = Fn_get_FieldHandle; };
    ::System::RuntimeFieldHandle get_FieldHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_FIELDHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeFieldHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_FIELDHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::RuntimeFieldHandle CallVirtual_get_FieldHandle() {
        return ::unitysdk::invoke_virtual<::System::RuntimeFieldHandle>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_ReflectedType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedType { static constexpr ::std::uintptr_t rva = 0x1E263630u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReflectedType"; using Fn = Fn_get_ReflectedType; };
    ::System::Type* get_ReflectedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_REFLECTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GET_REFLECTEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ReflectedType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E263670u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E2636B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_FIELDBUILDER_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_IsDefined = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E2636F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    ::System::Boolean IsDefined(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_FIELDBUILDER_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_FIELDBUILDER_ISDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x1E263730u; static constexpr int slot = 27; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Reflection::BindingFlags a3, ::System::Reflection::Binder* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_FIELDBUILDER_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_FIELDBUILDER_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValue(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Reflection::BindingFlags a3, ::System::Reflection::Binder* a4, ::System::Globalization::CultureInfo* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4, a5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldBuilder) == 0x10, "FieldBuilder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
