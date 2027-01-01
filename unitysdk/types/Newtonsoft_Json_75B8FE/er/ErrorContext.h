#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A57E0)
#define NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_GET_TRACED_OFFSET UNITYSDK_OFFSET(0x1E3A5800)
#define NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_TRACED_OFFSET UNITYSDK_OFFSET(0x1E3A5810)
#define NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E3A5820)
#define NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E3A5830)
#define NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_ORIGINALOBJECT_OFFSET UNITYSDK_OFFSET(0x1E3A5840)
#define NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_MEMBER_OFFSET UNITYSDK_OFFSET(0x1E3A5850)
#define NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_PATH_OFFSET UNITYSDK_OFFSET(0x1E3A5860)
#define NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_GET_HANDLED_OFFSET UNITYSDK_OFFSET(0x1E3A5870)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct ErrorContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9853u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OriginalObject_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Member_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Path_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Error_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Handled_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Traced_k_u_BackingField = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A57E0u;
    static constexpr ::std::uintptr_t kRva_get_Traced = 0x1E3A5800u;
    static constexpr ::std::uintptr_t kRva_set_Traced = 0x1E3A5810u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E3A5820u;
    static constexpr ::std::uintptr_t kRva_set_Error = 0x1E3A5830u;
    static constexpr ::std::uintptr_t kRva_set_OriginalObject = 0x1E3A5840u;
    static constexpr ::std::uintptr_t kRva_set_Member = 0x1E3A5850u;
    static constexpr ::std::uintptr_t kRva_set_Path = 0x1E3A5860u;
    static constexpr ::std::uintptr_t kRva_get_Handled = 0x1E3A5870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ErrorContext_TypeDefinitionIndex = 9853u;
#pragma pack(push, 1)
class ErrorContext : public ::Il2CppObject {
public:
    ::Il2CppObject* m_OriginalObject_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Member_k_u_BackingField; // 0x18
    ::System::String* m_Path_k_u_BackingField; // 0x20
    ::System::Exception* m_Error_k_u_BackingField; // 0x28
    ::System::Boolean m_Handled_k_u_BackingField; // 0x30
    ::System::Boolean m_Traced_k_u_BackingField; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::Exception* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Traced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traced { static constexpr ::std::uintptr_t rva = 0x1E3A5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traced"; using Fn = Fn_get_Traced; };
    ::System::Boolean get_Traced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_GET_TRACED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_GET_TRACED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Traced = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Traced { static constexpr ::std::uintptr_t rva = 0x1E3A5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Traced"; using Fn = Fn_set_Traced; };
    ::System::Void set_Traced(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_TRACED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_TRACED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Error = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E3A5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::Exception* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Error = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_set_Error { static constexpr ::std::uintptr_t rva = 0x1E3A5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Error"; using Fn = Fn_set_Error; };
    ::System::Void set_Error(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_ERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_OriginalObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OriginalObject { static constexpr ::std::uintptr_t rva = 0x1E3A5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginalObject"; using Fn = Fn_set_OriginalObject; };
    ::System::Void set_OriginalObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_ORIGINALOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_ORIGINALOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Member = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Member { static constexpr ::std::uintptr_t rva = 0x1E3A5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Member"; using Fn = Fn_set_Member; };
    ::System::Void set_Member(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_MEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_MEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Path { static constexpr ::std::uintptr_t rva = 0x1E3A5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Path"; using Fn = Fn_set_Path; };
    ::System::Void set_Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Handled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handled { static constexpr ::std::uintptr_t rva = 0x1E3A5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handled"; using Fn = Fn_get_Handled; };
    ::System::Boolean get_Handled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_GET_HANDLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERRORCONTEXT_GET_HANDLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ErrorContext) == 0x38, "ErrorContext size mismatch");
static_assert(offsetof(ErrorContext, m_OriginalObject_k_u_BackingField) == 0x10, "ErrorContext.m_OriginalObject_k_u_BackingField offset mismatch");
static_assert(offsetof(ErrorContext, m_Member_k_u_BackingField) == 0x18, "ErrorContext.m_Member_k_u_BackingField offset mismatch");
static_assert(offsetof(ErrorContext, m_Path_k_u_BackingField) == 0x20, "ErrorContext.m_Path_k_u_BackingField offset mismatch");
static_assert(offsetof(ErrorContext, m_Error_k_u_BackingField) == 0x28, "ErrorContext.m_Error_k_u_BackingField offset mismatch");
static_assert(offsetof(ErrorContext, m_Handled_k_u_BackingField) == 0x30, "ErrorContext.m_Handled_k_u_BackingField offset mismatch");
static_assert(offsetof(ErrorContext, m_Traced_k_u_BackingField) == 0x31, "ErrorContext.m_Traced_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
