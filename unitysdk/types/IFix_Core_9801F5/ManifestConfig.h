#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_MANIFESTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1D989E90)
#define IFIX_MANIFESTCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D98A050)
#define IFIX_MANIFESTCONFIG_GET_EXTERNTYPECOUNT_OFFSET UNITYSDK_OFFSET(0x1D989F30)
#define IFIX_MANIFESTCONFIG_SET_EXTERNTYPECOUNT_OFFSET UNITYSDK_OFFSET(0x1D989F40)
#define IFIX_MANIFESTCONFIG_GET_EXTERNMETHODCOUNT_OFFSET UNITYSDK_OFFSET(0x1D989F50)
#define IFIX_MANIFESTCONFIG_SET_EXTERNMETHODCOUNT_OFFSET UNITYSDK_OFFSET(0x1D989F60)
#define IFIX_MANIFESTCONFIG_GET_CODECOUNT_OFFSET UNITYSDK_OFFSET(0x1D989F70)
#define IFIX_MANIFESTCONFIG_SET_CODECOUNT_OFFSET UNITYSDK_OFFSET(0x1D989F80)
#define IFIX_MANIFESTCONFIG_GET_INTERNSTRINGCOUNT_OFFSET UNITYSDK_OFFSET(0x1D989F90)
#define IFIX_MANIFESTCONFIG_SET_INTERNSTRINGCOUNT_OFFSET UNITYSDK_OFFSET(0x1D989FA0)
#define IFIX_MANIFESTCONFIG_GET_FIELDCOUNT_OFFSET UNITYSDK_OFFSET(0x1D989FB0)
#define IFIX_MANIFESTCONFIG_SET_FIELDCOUNT_OFFSET UNITYSDK_OFFSET(0x1D989FC0)
#define IFIX_MANIFESTCONFIG_GET_STATICFIELDCOUNT_OFFSET UNITYSDK_OFFSET(0x1D989FD0)
#define IFIX_MANIFESTCONFIG_SET_STATICFIELDCOUNT_OFFSET UNITYSDK_OFFSET(0x1D989FE0)
#define IFIX_MANIFESTCONFIG_GET_INTERPRETMETHODSCOUNT_OFFSET UNITYSDK_OFFSET(0x1D989FF0)
#define IFIX_MANIFESTCONFIG_SET_INTERPRETMETHODSCOUNT_OFFSET UNITYSDK_OFFSET(0x1D98A000)
#define IFIX_MANIFESTCONFIG_GET_NEWCLASSESCOUNT_OFFSET UNITYSDK_OFFSET(0x1D98A010)
#define IFIX_MANIFESTCONFIG_SET_NEWCLASSESCOUNT_OFFSET UNITYSDK_OFFSET(0x1D98A020)
#define IFIX_MANIFESTCONFIG_GET_ANONYMOUSTYPECOUNT_OFFSET UNITYSDK_OFFSET(0x1D98A030)
#define IFIX_MANIFESTCONFIG_SET_ANONYMOUSTYPECOUNT_OFFSET UNITYSDK_OFFSET(0x1D98A040)
#define IFIX_MANIFESTCONFIG_PARSEMANIFEST_OFFSET UNITYSDK_OFFSET(0x1D96C020)

namespace IFix {
namespace offsets {
struct ManifestConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7133u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewClasses = 0x10u;
    static constexpr ::std::size_t kField_Patches = 0x18u;
    static constexpr ::std::size_t kField_IgnoreMethods = 0x20u;
    static constexpr ::std::size_t kField_m_StaticFieldCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ExternMethodCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_NewClassesCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ExternTypeCount_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_InterpretMethodsCount_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_InternStringCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_AnonymousTypeCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CodeCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_FieldCount_k_u_BackingField = 0x48u;
    static constexpr ::std::uint32_t kStatic_StaticFieldCountRegexp = 0x580u;
    static constexpr ::std::uint32_t kStatic_IgnroeListExp = 0x588u;
    static constexpr ::std::uint32_t kStatic_InternStringCountRegexp = 0x590u;
    static constexpr ::std::uint32_t kStatic_ExternTypeCountRegexp = 0x598u;
    static constexpr ::std::uint32_t kStatic_FieldCountRegexp = 0x5A0u;
    static constexpr ::std::uint32_t kStatic_PatchRegexp = 0x5A8u;
    static constexpr ::std::uint32_t kStatic_NewClassesCountRegexp = 0x5B0u;
    static constexpr ::std::uint32_t kStatic_CodeCountRegexp = 0x5B8u;
    static constexpr ::std::uint32_t kStatic_ExternMethodCountRegexp = 0x5C0u;
    static constexpr ::std::uint32_t kStatic_IgnroeCellExp = 0x5C8u;
    static constexpr ::std::uint32_t kStatic_AnonymousTypeCountRegexp = 0x5D0u;
    static constexpr ::std::uint32_t kStatic_InterpretMethodsCountRegexp = 0x5D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D989E90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D98A050u;
    static constexpr ::std::uintptr_t kRva_get_ExternTypeCount = 0x1D989F30u;
    static constexpr ::std::uintptr_t kRva_set_ExternTypeCount = 0x1D989F40u;
    static constexpr ::std::uintptr_t kRva_get_ExternMethodCount = 0x1D989F50u;
    static constexpr ::std::uintptr_t kRva_set_ExternMethodCount = 0x1D989F60u;
    static constexpr ::std::uintptr_t kRva_get_CodeCount = 0x1D989F70u;
    static constexpr ::std::uintptr_t kRva_set_CodeCount = 0x1D989F80u;
    static constexpr ::std::uintptr_t kRva_get_InternStringCount = 0x1D989F90u;
    static constexpr ::std::uintptr_t kRva_set_InternStringCount = 0x1D989FA0u;
    static constexpr ::std::uintptr_t kRva_get_FieldCount = 0x1D989FB0u;
    static constexpr ::std::uintptr_t kRva_set_FieldCount = 0x1D989FC0u;
    static constexpr ::std::uintptr_t kRva_get_StaticFieldCount = 0x1D989FD0u;
    static constexpr ::std::uintptr_t kRva_set_StaticFieldCount = 0x1D989FE0u;
    static constexpr ::std::uintptr_t kRva_get_InterpretMethodsCount = 0x1D989FF0u;
    static constexpr ::std::uintptr_t kRva_set_InterpretMethodsCount = 0x1D98A000u;
    static constexpr ::std::uintptr_t kRva_get_NewClassesCount = 0x1D98A010u;
    static constexpr ::std::uintptr_t kRva_set_NewClassesCount = 0x1D98A020u;
    static constexpr ::std::uintptr_t kRva_get_AnonymousTypeCount = 0x1D98A030u;
    static constexpr ::std::uintptr_t kRva_set_AnonymousTypeCount = 0x1D98A040u;
    static constexpr ::std::uintptr_t kRva_ParseManifest = 0x1D96C020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManifestConfig_TypeDefinitionIndex = 7133u;
#pragma pack(push, 1)
class ManifestConfig : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* NewClasses; // 0x10
    ::Il2CppList<::System::String*>* Patches; // 0x18
    ::Il2CppList<::System::Int32>* IgnoreMethods; // 0x20
    ::System::Int32 m_StaticFieldCount_k_u_BackingField; // 0x28
    ::System::Int32 m_ExternMethodCount_k_u_BackingField; // 0x2C
    ::System::Int32 m_NewClassesCount_k_u_BackingField; // 0x30
    ::System::Int32 m_ExternTypeCount_k_u_BackingField; // 0x34
    ::System::Int32 m_InterpretMethodsCount_k_u_BackingField; // 0x38
    ::System::Int32 m_InternStringCount_k_u_BackingField; // 0x3C
    ::System::Int32 m_AnonymousTypeCount_k_u_BackingField; // 0x40
    ::System::Int32 m_CodeCount_k_u_BackingField; // 0x44
    ::System::Int32 m_FieldCount_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_StaticFieldCountRegexp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x580u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_IgnroeListExp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x588u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_InternStringCountRegexp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x590u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_ExternTypeCountRegexp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x598u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_FieldCountRegexp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x5A0u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_PatchRegexp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x5A8u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_NewClassesCountRegexp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x5B0u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_CodeCountRegexp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x5B8u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_ExternMethodCountRegexp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x5C0u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_IgnroeCellExp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x5C8u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_AnonymousTypeCountRegexp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x5D0u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_InterpretMethodsCountRegexp() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(ManifestConfig_TypeDefinitionIndex, 0x5D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D989E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D98A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ExternTypeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExternTypeCount { static constexpr ::std::uintptr_t rva = 0x1D989F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExternTypeCount"; using Fn = Fn_get_ExternTypeCount; };
    ::System::Int32 get_ExternTypeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_GET_EXTERNTYPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_GET_EXTERNTYPECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExternTypeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ExternTypeCount { static constexpr ::std::uintptr_t rva = 0x1D989F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExternTypeCount"; using Fn = Fn_set_ExternTypeCount; };
    ::System::Void set_ExternTypeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_SET_EXTERNTYPECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_SET_EXTERNTYPECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExternMethodCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExternMethodCount { static constexpr ::std::uintptr_t rva = 0x1D989F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExternMethodCount"; using Fn = Fn_get_ExternMethodCount; };
    ::System::Int32 get_ExternMethodCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_GET_EXTERNMETHODCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_GET_EXTERNMETHODCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExternMethodCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ExternMethodCount { static constexpr ::std::uintptr_t rva = 0x1D989F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExternMethodCount"; using Fn = Fn_set_ExternMethodCount; };
    ::System::Void set_ExternMethodCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_SET_EXTERNMETHODCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_SET_EXTERNMETHODCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CodeCount { static constexpr ::std::uintptr_t rva = 0x1D989F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CodeCount"; using Fn = Fn_get_CodeCount; };
    ::System::Int32 get_CodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_GET_CODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_GET_CODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CodeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CodeCount { static constexpr ::std::uintptr_t rva = 0x1D989F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CodeCount"; using Fn = Fn_set_CodeCount; };
    ::System::Void set_CodeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_SET_CODECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_SET_CODECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InternStringCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternStringCount { static constexpr ::std::uintptr_t rva = 0x1D989F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternStringCount"; using Fn = Fn_get_InternStringCount; };
    ::System::Int32 get_InternStringCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_GET_INTERNSTRINGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_GET_INTERNSTRINGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InternStringCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_InternStringCount { static constexpr ::std::uintptr_t rva = 0x1D989FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InternStringCount"; using Fn = Fn_set_InternStringCount; };
    ::System::Void set_InternStringCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_SET_INTERNSTRINGCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_SET_INTERNSTRINGCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FieldCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldCount { static constexpr ::std::uintptr_t rva = 0x1D989FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldCount"; using Fn = Fn_get_FieldCount; };
    ::System::Int32 get_FieldCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_GET_FIELDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_GET_FIELDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FieldCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FieldCount { static constexpr ::std::uintptr_t rva = 0x1D989FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FieldCount"; using Fn = Fn_set_FieldCount; };
    ::System::Void set_FieldCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_SET_FIELDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_SET_FIELDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StaticFieldCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaticFieldCount { static constexpr ::std::uintptr_t rva = 0x1D989FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticFieldCount"; using Fn = Fn_get_StaticFieldCount; };
    ::System::Int32 get_StaticFieldCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_GET_STATICFIELDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_GET_STATICFIELDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StaticFieldCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StaticFieldCount { static constexpr ::std::uintptr_t rva = 0x1D989FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StaticFieldCount"; using Fn = Fn_set_StaticFieldCount; };
    ::System::Void set_StaticFieldCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_SET_STATICFIELDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_SET_STATICFIELDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InterpretMethodsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InterpretMethodsCount { static constexpr ::std::uintptr_t rva = 0x1D989FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InterpretMethodsCount"; using Fn = Fn_get_InterpretMethodsCount; };
    ::System::Int32 get_InterpretMethodsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_GET_INTERPRETMETHODSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_GET_INTERPRETMETHODSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InterpretMethodsCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_InterpretMethodsCount { static constexpr ::std::uintptr_t rva = 0x1D98A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InterpretMethodsCount"; using Fn = Fn_set_InterpretMethodsCount; };
    ::System::Void set_InterpretMethodsCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_SET_INTERPRETMETHODSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_SET_INTERPRETMETHODSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewClassesCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewClassesCount { static constexpr ::std::uintptr_t rva = 0x1D98A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewClassesCount"; using Fn = Fn_get_NewClassesCount; };
    ::System::Int32 get_NewClassesCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_GET_NEWCLASSESCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_GET_NEWCLASSESCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewClassesCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NewClassesCount { static constexpr ::std::uintptr_t rva = 0x1D98A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewClassesCount"; using Fn = Fn_set_NewClassesCount; };
    ::System::Void set_NewClassesCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_SET_NEWCLASSESCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_SET_NEWCLASSESCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnonymousTypeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnonymousTypeCount { static constexpr ::std::uintptr_t rva = 0x1D98A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnonymousTypeCount"; using Fn = Fn_get_AnonymousTypeCount; };
    ::System::Int32 get_AnonymousTypeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_GET_ANONYMOUSTYPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_GET_ANONYMOUSTYPECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnonymousTypeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AnonymousTypeCount { static constexpr ::std::uintptr_t rva = 0x1D98A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnonymousTypeCount"; using Fn = Fn_set_AnonymousTypeCount; };
    ::System::Void set_AnonymousTypeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_SET_ANONYMOUSTYPECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_SET_ANONYMOUSTYPECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseManifest = ::IFix::ManifestConfig* (*)(::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_ParseManifest { static constexpr ::std::uintptr_t rva = 0x1D96C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseManifest"; using Fn = Fn_ParseManifest; };
    static ::IFix::ManifestConfig* ParseManifest(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_MANIFESTCONFIG_PARSEMANIFEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFix::ManifestConfig* (*)(::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_MANIFESTCONFIG_PARSEMANIFEST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManifestConfig) == 0x50, "ManifestConfig size mismatch");
static_assert(offsetof(ManifestConfig, NewClasses) == 0x10, "ManifestConfig.NewClasses offset mismatch");
static_assert(offsetof(ManifestConfig, Patches) == 0x18, "ManifestConfig.Patches offset mismatch");
static_assert(offsetof(ManifestConfig, IgnoreMethods) == 0x20, "ManifestConfig.IgnoreMethods offset mismatch");
static_assert(offsetof(ManifestConfig, m_StaticFieldCount_k_u_BackingField) == 0x28, "ManifestConfig.m_StaticFieldCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ManifestConfig, m_ExternMethodCount_k_u_BackingField) == 0x2C, "ManifestConfig.m_ExternMethodCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ManifestConfig, m_NewClassesCount_k_u_BackingField) == 0x30, "ManifestConfig.m_NewClassesCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ManifestConfig, m_ExternTypeCount_k_u_BackingField) == 0x34, "ManifestConfig.m_ExternTypeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ManifestConfig, m_InterpretMethodsCount_k_u_BackingField) == 0x38, "ManifestConfig.m_InterpretMethodsCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ManifestConfig, m_InternStringCount_k_u_BackingField) == 0x3C, "ManifestConfig.m_InternStringCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ManifestConfig, m_AnonymousTypeCount_k_u_BackingField) == 0x40, "ManifestConfig.m_AnonymousTypeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ManifestConfig, m_CodeCount_k_u_BackingField) == 0x44, "ManifestConfig.m_CodeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ManifestConfig, m_FieldCount_k_u_BackingField) == 0x48, "ManifestConfig.m_FieldCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix
