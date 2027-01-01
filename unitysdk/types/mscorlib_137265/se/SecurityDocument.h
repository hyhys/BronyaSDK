#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_SECURITYDOCUMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B4BE0)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_GUARANTEESIZE_OFFSET UNITYSDK_OFFSET(0x1E0B4C00)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_ADDSTRING_OFFSET UNITYSDK_OFFSET(0x1E0B4C70)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_APPENDSTRING_OFFSET UNITYSDK_OFFSET(0x1E0B4E20)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_ENCODEDSTRINGSIZE_OFFSET UNITYSDK_OFFSET(0x1E0B4F70)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E0B4F90)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_ADDTOKEN_OFFSET UNITYSDK_OFFSET(0x1E0B5A10)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_GETROOTELEMENT_OFFSET UNITYSDK_OFFSET(0x1E0B5AC0)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_GETELEMENT_OFFSET UNITYSDK_OFFSET(0x1E0B5AE0)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_INTERNALGETELEMENT_OFFSET UNITYSDK_OFFSET(0x1E0B5B00)

namespace System::Security {
namespace offsets {
struct SecurityDocument_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 941u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B4BE0u;
    static constexpr ::std::uintptr_t kRva_GuaranteeSize = 0x1E0B4C00u;
    static constexpr ::std::uintptr_t kRva_AddString = 0x1E0B4C70u;
    static constexpr ::std::uintptr_t kRva_AppendString = 0x1E0B4E20u;
    static constexpr ::std::uintptr_t kRva_EncodedStringSize = 0x1E0B4F70u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E0B4F90u;
    static constexpr ::std::uintptr_t kRva_AddToken = 0x1E0B5A10u;
    static constexpr ::std::uintptr_t kRva_GetRootElement = 0x1E0B5AC0u;
    static constexpr ::std::uintptr_t kRva_GetElement = 0x1E0B5AE0u;
    static constexpr ::std::uintptr_t kRva_InternalGetElement = 0x1E0B5B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityDocument_TypeDefinitionIndex = 941u;
#pragma pack(push, 1)
class SecurityDocument : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* m_data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYDOCUMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYDOCUMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GuaranteeSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GuaranteeSize { static constexpr ::std::uintptr_t rva = 0x1E0B4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GuaranteeSize"; using Fn = Fn_GuaranteeSize; };
    ::System::Void GuaranteeSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYDOCUMENT_GUARANTEESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYDOCUMENT_GUARANTEESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddString = ::System::Void (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AddString { static constexpr ::std::uintptr_t rva = 0x1E0B4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddString"; using Fn = Fn_AddString; };
    ::System::Void AddString(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYDOCUMENT_ADDSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYDOCUMENT_ADDSTRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendString = ::System::Void (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AppendString { static constexpr ::std::uintptr_t rva = 0x1E0B4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendString"; using Fn = Fn_AppendString; };
    ::System::Void AppendString(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYDOCUMENT_APPENDSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYDOCUMENT_APPENDSTRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EncodedStringSize = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EncodedStringSize { static constexpr ::std::uintptr_t rva = 0x1E0B4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodedStringSize"; using Fn = Fn_EncodedStringSize; };
    static ::System::Int32 EncodedStringSize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYDOCUMENT_ENCODEDSTRINGSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYDOCUMENT_ENCODEDSTRINGSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E0B4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::System::Int32* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYDOCUMENT_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYDOCUMENT_GETSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddToken = ::System::Void (*)(void*, ::System::Byte, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AddToken { static constexpr ::std::uintptr_t rva = 0x1E0B5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToken"; using Fn = Fn_AddToken; };
    ::System::Void AddToken(::System::Byte a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYDOCUMENT_ADDTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYDOCUMENT_ADDTOKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRootElement = ::System::Security::SecurityElement* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRootElement { static constexpr ::std::uintptr_t rva = 0x1E0B5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootElement"; using Fn = Fn_GetRootElement; };
    ::System::Security::SecurityElement* GetRootElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYDOCUMENT_GETROOTELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecurityElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYDOCUMENT_GETROOTELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetElement = ::System::Security::SecurityElement* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetElement { static constexpr ::std::uintptr_t rva = 0x1E0B5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElement"; using Fn = Fn_GetElement; };
    ::System::Security::SecurityElement* GetElement(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYDOCUMENT_GETELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecurityElement* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYDOCUMENT_GETELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalGetElement = ::System::Security::SecurityElement* (*)(void*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalGetElement { static constexpr ::std::uintptr_t rva = 0x1E0B5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetElement"; using Fn = Fn_InternalGetElement; };
    ::System::Security::SecurityElement* InternalGetElement(::System::Int32* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYDOCUMENT_INTERNALGETELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecurityElement* (*)(void*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYDOCUMENT_INTERNALGETELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityDocument) == 0x18, "SecurityDocument size mismatch");
static_assert(offsetof(SecurityDocument, m_data) == 0x10, "SecurityDocument.m_data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security
