#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_MEMBERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E268120)
#define SYSTEM_REFLECTION_MEMBERINFO_GETCUSTOMATTRIBUTESDATA_OFFSET UNITYSDK_OFFSET(0x1E269820)
#define SYSTEM_REFLECTION_MEMBERINFO_GET_METADATATOKEN_OFFSET UNITYSDK_OFFSET(0x1E269870)
#define SYSTEM_REFLECTION_MEMBERINFO_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1E269880)
#define SYSTEM_REFLECTION_MEMBERINFO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E261F30)
#define SYSTEM_REFLECTION_MEMBERINFO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E269990)
#define SYSTEM_REFLECTION_MEMBERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E2699A0)
#define SYSTEM_REFLECTION_MEMBERINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E268150)

namespace System::Reflection {
namespace offsets {
struct MemberInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 573u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E268120u;
    static constexpr int kSlot_GetCustomAttributes = 5;
    static constexpr int kSlot_GetCustomAttributes_2 = 4;
    static constexpr int kSlot_IsDefined = 6;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributesData = 0x1E269820u;
    static constexpr int kSlot_GetCustomAttributesData = 14;
    static constexpr ::std::uintptr_t kRva_get_MetadataToken = 0x1E269870u;
    static constexpr int kSlot_get_MetadataToken = 15;
    static constexpr ::std::uintptr_t kRva_get_Module = 0x1E269880u;
    static constexpr int kSlot_get_Module = 16;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E261F30u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E269990u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E2699A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E268150u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemberInfo_TypeDefinitionIndex = 573u;
#pragma pack(push, 1)
class MemberInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E268120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetCustomAttributesData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomAttributesData { static constexpr ::std::uintptr_t rva = 0x1E269820u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetCustomAttributesData"; using Fn = Fn_GetCustomAttributesData; };
    ::Il2CppObject* GetCustomAttributesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFO_GETCUSTOMATTRIBUTESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFO_GETCUSTOMATTRIBUTESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetCustomAttributesData() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_MetadataToken = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MetadataToken { static constexpr ::std::uintptr_t rva = 0x1E269870u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_MetadataToken"; using Fn = Fn_get_MetadataToken; };
    ::System::Int32 get_MetadataToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFO_GET_METADATATOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFO_GET_METADATATOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MetadataToken() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Module = ::System::Reflection::Module* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Module { static constexpr ::std::uintptr_t rva = 0x1E269880u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Module"; using Fn = Fn_get_Module; };
    ::System::Reflection::Module* get_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFO_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Module* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFO_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Module* CallVirtual_get_Module() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Module*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E261F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Reflection::MemberInfo* a1, ::System::Reflection::MemberInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFO_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFO_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E269990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Reflection::MemberInfo* a1, ::System::Reflection::MemberInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFO_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFO_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E2699A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E268150u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemberInfo) == 0x10, "MemberInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
