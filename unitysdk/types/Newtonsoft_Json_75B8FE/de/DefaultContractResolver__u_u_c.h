#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3A3530)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A3560)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETSERIALIZABLEMEMBERS_B_30_0_OFFSET UNITYSDK_OFFSET(0x1E3A3570)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETSERIALIZABLEMEMBERS_B_30_1_OFFSET UNITYSDK_OFFSET(0x1E3A35A0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETEXTENSIONDATAMEMBERFORTYPE_B_33_0_OFFSET UNITYSDK_OFFSET(0x1E3A35D0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETEXTENSIONDATAMEMBERFORTYPE_B_33_1_OFFSET UNITYSDK_OFFSET(0x1E3A3720)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETATTRIBUTECONSTRUCTOR_B_36_0_OFFSET UNITYSDK_OFFSET(0x1E3A3CF0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_CREATEPROPERTIES_B_60_0_OFFSET UNITYSDK_OFFSET(0x1E3A3DB0)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct DefaultContractResolver__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9845u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_0 = 0x2D400u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_60_0 = 0x2D408u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_1 = 0x2D410u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x2D418u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_1 = 0x2D420u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2D428u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x2D430u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3A3530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A3560u;
    static constexpr ::std::uintptr_t kRva_m_GetSerializableMembers_b_u_30_0 = 0x1E3A3570u;
    static constexpr ::std::uintptr_t kRva_m_GetSerializableMembers_b_u_30_1 = 0x1E3A35A0u;
    static constexpr ::std::uintptr_t kRva_m_GetExtensionDataMemberForType_b_u_33_0 = 0x1E3A35D0u;
    static constexpr ::std::uintptr_t kRva_m_GetExtensionDataMemberForType_b_u_33_1 = 0x1E3A3720u;
    static constexpr ::std::uintptr_t kRva_m_GetAttributeConstructor_b_u_36_0 = 0x1E3A3CF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateProperties_b_u_60_0 = 0x1E3A3DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultContractResolver__u_u_c_TypeDefinitionIndex = 9845u;
#pragma pack(push, 1)
class DefaultContractResolver__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultContractResolver__u_u_c_TypeDefinitionIndex, 0x2D400u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_60_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultContractResolver__u_u_c_TypeDefinitionIndex, 0x2D408u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultContractResolver__u_u_c_TypeDefinitionIndex, 0x2D410u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultContractResolver__u_u_c_TypeDefinitionIndex, 0x2D418u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultContractResolver__u_u_c_TypeDefinitionIndex, 0x2D420u));
    }
    [[nodiscard]] static ::Newtonsoft::Json::Serialization::DefaultContractResolver__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Newtonsoft::Json::Serialization::DefaultContractResolver__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultContractResolver__u_u_c_TypeDefinitionIndex, 0x2D428u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultContractResolver__u_u_c_TypeDefinitionIndex, 0x2D430u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3A3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSerializableMembers_b_u_30_0 = ::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_m_GetSerializableMembers_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0x1E3A3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSerializableMembers>b__30_0"; using Fn = Fn_m_GetSerializableMembers_b_u_30_0; };
    ::System::Boolean m_GetSerializableMembers_b_u_30_0(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETSERIALIZABLEMEMBERS_B_30_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETSERIALIZABLEMEMBERS_B_30_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSerializableMembers_b_u_30_1 = ::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_m_GetSerializableMembers_b_u_30_1 { static constexpr ::std::uintptr_t rva = 0x1E3A35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSerializableMembers>b__30_1"; using Fn = Fn_m_GetSerializableMembers_b_u_30_1; };
    ::System::Boolean m_GetSerializableMembers_b_u_30_1(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETSERIALIZABLEMEMBERS_B_30_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETSERIALIZABLEMEMBERS_B_30_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetExtensionDataMemberForType_b_u_33_0 = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_m_GetExtensionDataMemberForType_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x1E3A35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetExtensionDataMemberForType>b__33_0"; using Fn = Fn_m_GetExtensionDataMemberForType_b_u_33_0; };
    ::Il2CppObject* m_GetExtensionDataMemberForType_b_u_33_0(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETEXTENSIONDATAMEMBERFORTYPE_B_33_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETEXTENSIONDATAMEMBERFORTYPE_B_33_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetExtensionDataMemberForType_b_u_33_1 = ::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_m_GetExtensionDataMemberForType_b_u_33_1 { static constexpr ::std::uintptr_t rva = 0x1E3A3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetExtensionDataMemberForType>b__33_1"; using Fn = Fn_m_GetExtensionDataMemberForType_b_u_33_1; };
    ::System::Boolean m_GetExtensionDataMemberForType_b_u_33_1(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETEXTENSIONDATAMEMBERFORTYPE_B_33_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETEXTENSIONDATAMEMBERFORTYPE_B_33_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAttributeConstructor_b_u_36_0 = ::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_m_GetAttributeConstructor_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0x1E3A3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAttributeConstructor>b__36_0"; using Fn = Fn_m_GetAttributeConstructor_b_u_36_0; };
    ::System::Boolean m_GetAttributeConstructor_b_u_36_0(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETATTRIBUTECONSTRUCTOR_B_36_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_GETATTRIBUTECONSTRUCTOR_B_36_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateProperties_b_u_60_0 = ::System::Int32 (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_m_CreateProperties_b_u_60_0 { static constexpr ::std::uintptr_t rva = 0x1E3A3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateProperties>b__60_0"; using Fn = Fn_m_CreateProperties_b_u_60_0; };
    ::System::Int32 m_CreateProperties_b_u_60_0(::Newtonsoft::Json::Serialization::JsonProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_CREATEPROPERTIES_B_60_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_CREATEPROPERTIES_B_60_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultContractResolver__u_u_c) == 0x10, "DefaultContractResolver__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
