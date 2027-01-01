#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/DiagnosticSeverity.h"

#define HHPILEGPJKC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4F6DB0)
#define HHPILEGPJKC_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E4F6DF0)
#define HHPILEGPJKC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E4F7020)
#define HHPILEGPJKC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E4F6E90)
#define HHPILEGPJKC_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E4F7120)
#define HHPILEGPJKC_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x1E4F7130)
#define HHPILEGPJKC_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x1E4F7140)
#define HHPILEGPJKC_GET_HELPLINKURI_OFFSET UNITYSDK_OFFSET(0x1E4F7150)
#define HHPILEGPJKC_GET_MESSAGEFORMAT_OFFSET UNITYSDK_OFFSET(0x1E4F7160)
#define HHPILEGPJKC_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x1E4F7170)
#define HHPILEGPJKC_GET_DEFAULTSEVERITY_OFFSET UNITYSDK_OFFSET(0x1E4F7180)
#define HHPILEGPJKC_GET_ISENABLEDBYDEFAULT_OFFSET UNITYSDK_OFFSET(0x1E4F7190)

namespace offsets {
struct HHPILEGPJKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43230u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Category_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MessageFormat_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HelpLinkUri_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DefaultSeverity_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsEnabledByDefault_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4F6DB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E4F6DF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E4F7020u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E4F6E90u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x1E4F7120u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0x1E4F7130u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x1E4F7140u;
    static constexpr ::std::uintptr_t kRva_get_HelpLinkUri = 0x1E4F7150u;
    static constexpr ::std::uintptr_t kRva_get_MessageFormat = 0x1E4F7160u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0x1E4F7170u;
    static constexpr ::std::uintptr_t kRva_get_DefaultSeverity = 0x1E4F7180u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabledByDefault = 0x1E4F7190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHPILEGPJKC_TypeDefinitionIndex = 43230u;
#pragma pack(push, 1)
class HHPILEGPJKC : public ::Il2CppObject {
public:
    ::System::String* m_Category_k_u_BackingField; // 0x10
    ::System::String* m_Title_k_u_BackingField; // 0x18
    ::System::String* m_Id_k_u_BackingField; // 0x20
    ::System::String* m_MessageFormat_k_u_BackingField; // 0x28
    ::System::String* m_HelpLinkUri_k_u_BackingField; // 0x30
    ::System::String* m_Description_k_u_BackingField; // 0x38
    ::RPG::Client::CompilerFramework::DiagnosticSeverity m_DefaultSeverity_k_u_BackingField; // 0x40
    ::System::Boolean m_IsEnabledByDefault_k_u_BackingField; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::RPG::Client::CompilerFramework::DiagnosticSeverity, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4F6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::RPG::Client::CompilerFramework::DiagnosticSeverity a5, ::System::Boolean a6, ::System::String* a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::RPG::Client::CompilerFramework::DiagnosticSeverity, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E4F6DF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E4F7020u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HHPILEGPJKC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E4F6E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HHPILEGPJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HHPILEGPJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HHPILEGPJKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_Id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x1E4F7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::String* get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0x1E4F7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x1E4F7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HelpLinkUri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HelpLinkUri { static constexpr ::std::uintptr_t rva = 0x1E4F7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HelpLinkUri"; using Fn = Fn_get_HelpLinkUri; };
    ::System::String* get_HelpLinkUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_GET_HELPLINKURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_GET_HELPLINKURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MessageFormat = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageFormat { static constexpr ::std::uintptr_t rva = 0x1E4F7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageFormat"; using Fn = Fn_get_MessageFormat; };
    ::System::String* get_MessageFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_GET_MESSAGEFORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_GET_MESSAGEFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Category = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0x1E4F7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::System::String* get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_GET_CATEGORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultSeverity = ::RPG::Client::CompilerFramework::DiagnosticSeverity (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultSeverity { static constexpr ::std::uintptr_t rva = 0x1E4F7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultSeverity"; using Fn = Fn_get_DefaultSeverity; };
    ::RPG::Client::CompilerFramework::DiagnosticSeverity get_DefaultSeverity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_GET_DEFAULTSEVERITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CompilerFramework::DiagnosticSeverity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_GET_DEFAULTSEVERITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnabledByDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnabledByDefault { static constexpr ::std::uintptr_t rva = 0x1E4F7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnabledByDefault"; using Fn = Fn_get_IsEnabledByDefault; };
    ::System::Boolean get_IsEnabledByDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPILEGPJKC_GET_ISENABLEDBYDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPILEGPJKC_GET_ISENABLEDBYDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHPILEGPJKC) == 0x48, "HHPILEGPJKC size mismatch");
static_assert(offsetof(HHPILEGPJKC, m_Category_k_u_BackingField) == 0x10, "HHPILEGPJKC.m_Category_k_u_BackingField offset mismatch");
static_assert(offsetof(HHPILEGPJKC, m_Title_k_u_BackingField) == 0x18, "HHPILEGPJKC.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(HHPILEGPJKC, m_Id_k_u_BackingField) == 0x20, "HHPILEGPJKC.m_Id_k_u_BackingField offset mismatch");
static_assert(offsetof(HHPILEGPJKC, m_MessageFormat_k_u_BackingField) == 0x28, "HHPILEGPJKC.m_MessageFormat_k_u_BackingField offset mismatch");
static_assert(offsetof(HHPILEGPJKC, m_HelpLinkUri_k_u_BackingField) == 0x30, "HHPILEGPJKC.m_HelpLinkUri_k_u_BackingField offset mismatch");
static_assert(offsetof(HHPILEGPJKC, m_Description_k_u_BackingField) == 0x38, "HHPILEGPJKC.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(HHPILEGPJKC, m_DefaultSeverity_k_u_BackingField) == 0x40, "HHPILEGPJKC.m_DefaultSeverity_k_u_BackingField offset mismatch");
static_assert(offsetof(HHPILEGPJKC, m_IsEnabledByDefault_k_u_BackingField) == 0x44, "HHPILEGPJKC.m_IsEnabledByDefault_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
