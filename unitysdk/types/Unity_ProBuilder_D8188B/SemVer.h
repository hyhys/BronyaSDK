#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_SEMVER_CTOR_OFFSET UNITYSDK_OFFSET(0x21414940)
#define UNITYENGINE_PROBUILDER_SEMVER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21414960)
#define UNITYENGINE_PROBUILDER_SEMVER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21414910)
#define UNITYENGINE_PROBUILDER_SEMVER_GET_MAJOR_OFFSET UNITYSDK_OFFSET(0x21414810)
#define UNITYENGINE_PROBUILDER_SEMVER_GET_MINOR_OFFSET UNITYSDK_OFFSET(0x21414820)
#define UNITYENGINE_PROBUILDER_SEMVER_GET_PATCH_OFFSET UNITYSDK_OFFSET(0x21414830)
#define UNITYENGINE_PROBUILDER_SEMVER_GET_BUILD_OFFSET UNITYSDK_OFFSET(0x21414840)
#define UNITYENGINE_PROBUILDER_SEMVER_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x21414850)
#define UNITYENGINE_PROBUILDER_SEMVER_GET_METADATA_OFFSET UNITYSDK_OFFSET(0x21414870)
#define UNITYENGINE_PROBUILDER_SEMVER_GET_DATE_OFFSET UNITYSDK_OFFSET(0x21414890)
#define UNITYENGINE_PROBUILDER_SEMVER_GET_MAJORMINORPATCH_OFFSET UNITYSDK_OFFSET(0x214148B0)
#define UNITYENGINE_PROBUILDER_SEMVER_ISVALID_OFFSET UNITYSDK_OFFSET(0x21414E60)
#define UNITYENGINE_PROBUILDER_SEMVER_EQUALS_OFFSET UNITYSDK_OFFSET(0x21414E80)
#define UNITYENGINE_PROBUILDER_SEMVER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21415020)
#define UNITYENGINE_PROBUILDER_SEMVER_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x21414EE0)
#define UNITYENGINE_PROBUILDER_SEMVER_COMPARETO_OFFSET UNITYSDK_OFFSET(0x214151F0)
#define UNITYENGINE_PROBUILDER_SEMVER_WRAPNOVALUE_OFFSET UNITYSDK_OFFSET(0x21415350)
#define UNITYENGINE_PROBUILDER_SEMVER_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x21415250)
#define UNITYENGINE_PROBUILDER_SEMVER_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x21415360)
#define UNITYENGINE_PROBUILDER_SEMVER_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x21415380)
#define UNITYENGINE_PROBUILDER_SEMVER_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x214153B0)
#define UNITYENGINE_PROBUILDER_SEMVER_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x214153E0)
#define UNITYENGINE_PROBUILDER_SEMVER_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x21415400)
#define UNITYENGINE_PROBUILDER_SEMVER_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x21415440)
#define UNITYENGINE_PROBUILDER_SEMVER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21415480)
#define UNITYENGINE_PROBUILDER_SEMVER_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x214159C0)
#define UNITYENGINE_PROBUILDER_SEMVER_TRYGETVERSIONINFO_OFFSET UNITYSDK_OFFSET(0x214149E0)
#define UNITYENGINE_PROBUILDER_SEMVER_GETBUILDNUMBER_OFFSET UNITYSDK_OFFSET(0x21415B40)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct SemVer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46331u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Major = 0x10u;
    static constexpr ::std::size_t kField_m_Minor = 0x14u;
    static constexpr ::std::size_t kField_m_Patch = 0x18u;
    static constexpr ::std::size_t kField_m_Build = 0x1Cu;
    static constexpr ::std::size_t kField_m_Type = 0x20u;
    static constexpr ::std::size_t kField_m_Metadata = 0x28u;
    static constexpr ::std::size_t kField_m_Date = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21414940u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21414960u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21414910u;
    static constexpr ::std::uintptr_t kRva_get_major = 0x21414810u;
    static constexpr ::std::uintptr_t kRva_get_minor = 0x21414820u;
    static constexpr ::std::uintptr_t kRva_get_patch = 0x21414830u;
    static constexpr ::std::uintptr_t kRva_get_build = 0x21414840u;
    static constexpr ::std::uintptr_t kRva_get_type = 0x21414850u;
    static constexpr ::std::uintptr_t kRva_get_metadata = 0x21414870u;
    static constexpr ::std::uintptr_t kRva_get_date = 0x21414890u;
    static constexpr ::std::uintptr_t kRva_get_MajorMinorPatch = 0x214148B0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x21414E60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21414E80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21415020u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x21414EE0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x214151F0u;
    static constexpr int kSlot_CompareTo = 6;
    static constexpr ::std::uintptr_t kRva_WrapNoValue = 0x21415350u;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x21415250u;
    static constexpr int kSlot_CompareTo_2 = 5;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x21415360u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x21415380u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x214153B0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x214153E0u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x21415400u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x21415440u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21415480u;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x214159C0u;
    static constexpr int kSlot_ToString_2 = 3;
    static constexpr ::std::uintptr_t kRva_TryGetVersionInfo = 0x214149E0u;
    static constexpr ::std::uintptr_t kRva_GetBuildNumber = 0x21415B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SemVer_TypeDefinitionIndex = 46331u;
#pragma pack(push, 1)
class SemVer : public ::Il2CppObject {
public:
    ::System::Int32 m_Major; // 0x10
    ::System::Int32 m_Minor; // 0x14
    ::System::Int32 m_Patch; // 0x18
    ::System::Int32 m_Build; // 0x1C
    ::System::String* m_Type; // 0x20
    ::System::String* m_Metadata; // 0x28
    ::System::String* m_Date; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21414940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21414960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21414910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_major = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_major { static constexpr ::std::uintptr_t rva = 0x21414810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_major"; using Fn = Fn_get_major; };
    ::System::Int32 get_major(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_GET_MAJOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_GET_MAJOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_minor = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_minor { static constexpr ::std::uintptr_t rva = 0x21414820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minor"; using Fn = Fn_get_minor; };
    ::System::Int32 get_minor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_GET_MINOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_GET_MINOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_patch = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_patch { static constexpr ::std::uintptr_t rva = 0x21414830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_patch"; using Fn = Fn_get_patch; };
    ::System::Int32 get_patch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_GET_PATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_GET_PATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_build = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_build { static constexpr ::std::uintptr_t rva = 0x21414840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_build"; using Fn = Fn_get_build; };
    ::System::Int32 get_build(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_GET_BUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_GET_BUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_type = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_type { static constexpr ::std::uintptr_t rva = 0x21414850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_type"; using Fn = Fn_get_type; };
    ::System::String* get_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_metadata = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_metadata { static constexpr ::std::uintptr_t rva = 0x21414870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_metadata"; using Fn = Fn_get_metadata; };
    ::System::String* get_metadata(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_GET_METADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_GET_METADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_date = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_date { static constexpr ::std::uintptr_t rva = 0x21414890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_date"; using Fn = Fn_get_date; };
    ::System::String* get_date(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_GET_DATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_GET_DATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MajorMinorPatch = ::UnityEngine::ProBuilder::SemVer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MajorMinorPatch { static constexpr ::std::uintptr_t rva = 0x214148B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MajorMinorPatch"; using Fn = Fn_get_MajorMinorPatch; };
    ::UnityEngine::ProBuilder::SemVer* get_MajorMinorPatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_GET_MAJORMINORPATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::SemVer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_GET_MAJORMINORPATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x21414E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21414E80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21415020u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x21414EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::ProBuilder::SemVer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::ProBuilder::SemVer* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x214151F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_WrapNoValue = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_WrapNoValue { static constexpr ::std::uintptr_t rva = 0x21415350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WrapNoValue"; using Fn = Fn_WrapNoValue; };
    static ::System::Int32 WrapNoValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_WRAPNOVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_WRAPNOVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x21415250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::UnityEngine::ProBuilder::SemVer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::UnityEngine::ProBuilder::SemVer* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x21415360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::ProBuilder::SemVer* a1, ::UnityEngine::ProBuilder::SemVer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x21415380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::ProBuilder::SemVer* a1, ::UnityEngine::ProBuilder::SemVer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x214153B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::UnityEngine::ProBuilder::SemVer* a1, ::UnityEngine::ProBuilder::SemVer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x214153E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::UnityEngine::ProBuilder::SemVer* a1, ::UnityEngine::ProBuilder::SemVer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x21415400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::UnityEngine::ProBuilder::SemVer* a1, ::UnityEngine::ProBuilder::SemVer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x21415440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::UnityEngine::ProBuilder::SemVer* a1, ::UnityEngine::ProBuilder::SemVer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::SemVer*, ::UnityEngine::ProBuilder::SemVer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21415480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x214159C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_TOSTRING_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TryGetVersionInfo = ::System::Boolean (*)(::System::String*, ::UnityEngine::ProBuilder::SemVer**, const ::MethodInfo*);
    struct Hook_TryGetVersionInfo { static constexpr ::std::uintptr_t rva = 0x214149E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetVersionInfo"; using Fn = Fn_TryGetVersionInfo; };
    static ::System::Boolean TryGetVersionInfo(::System::String* a1, ::UnityEngine::ProBuilder::SemVer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_TRYGETVERSIONINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::UnityEngine::ProBuilder::SemVer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_TRYGETVERSIONINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBuildNumber = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetBuildNumber { static constexpr ::std::uintptr_t rva = 0x21415B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuildNumber"; using Fn = Fn_GetBuildNumber; };
    static ::System::Int32 GetBuildNumber(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SEMVER_GETBUILDNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SEMVER_GETBUILDNUMBER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SemVer) == 0x38, "SemVer size mismatch");
static_assert(offsetof(SemVer, m_Major) == 0x10, "SemVer.m_Major offset mismatch");
static_assert(offsetof(SemVer, m_Minor) == 0x14, "SemVer.m_Minor offset mismatch");
static_assert(offsetof(SemVer, m_Patch) == 0x18, "SemVer.m_Patch offset mismatch");
static_assert(offsetof(SemVer, m_Build) == 0x1C, "SemVer.m_Build offset mismatch");
static_assert(offsetof(SemVer, m_Type) == 0x20, "SemVer.m_Type offset mismatch");
static_assert(offsetof(SemVer, m_Metadata) == 0x28, "SemVer.m_Metadata offset mismatch");
static_assert(offsetof(SemVer, m_Date) == 0x30, "SemVer.m_Date offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
