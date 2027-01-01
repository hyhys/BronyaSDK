#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3BD570)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3BD5A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CREATEOBJECTUSINGCREATORWITHPARAMETERS_B_36_0_OFFSET UNITYSDK_OFFSET(0x1E3BD5B0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CREATEOBJECTUSINGCREATORWITHPARAMETERS_B_36_2_OFFSET UNITYSDK_OFFSET(0x1E3BD5D0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_POPULATEOBJECT_B_41_0_OFFSET UNITYSDK_OFFSET(0x1E3BD5F0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_POPULATEOBJECT_B_41_1_OFFSET UNITYSDK_OFFSET(0x1E3BD600)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonSerializerInternalReader__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9876u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2EBB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x2EBB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_1 = 0x2EBC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_2 = 0x2EBC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x2EBD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3BD570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3BD5A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateObjectUsingCreatorWithParameters_b_u_36_0 = 0x1E3BD5B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateObjectUsingCreatorWithParameters_b_u_36_2 = 0x1E3BD5D0u;
    static constexpr ::std::uintptr_t kRva_m_PopulateObject_b_u_41_0 = 0x1E3BD5F0u;
    static constexpr ::std::uintptr_t kRva_m_PopulateObject_b_u_41_1 = 0x1E3BD600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonSerializerInternalReader__u_u_c_TypeDefinitionIndex = 9876u;
#pragma pack(push, 1)
class JsonSerializerInternalReader__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Newtonsoft::Json::Serialization::JsonSerializerInternalReader__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JsonSerializerInternalReader__u_u_c_TypeDefinitionIndex, 0x2EBB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonSerializerInternalReader__u_u_c_TypeDefinitionIndex, 0x2EBB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_41_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonSerializerInternalReader__u_u_c_TypeDefinitionIndex, 0x2EBC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonSerializerInternalReader__u_u_c_TypeDefinitionIndex, 0x2EBC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonSerializerInternalReader__u_u_c_TypeDefinitionIndex, 0x2EBD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3BD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3BD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateObjectUsingCreatorWithParameters_b_u_36_0 = ::System::String* (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_m_CreateObjectUsingCreatorWithParameters_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0x1E3BD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateObjectUsingCreatorWithParameters>b__36_0"; using Fn = Fn_m_CreateObjectUsingCreatorWithParameters_b_u_36_0; };
    ::System::String* m_CreateObjectUsingCreatorWithParameters_b_u_36_0(::Newtonsoft::Json::Serialization::JsonProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CREATEOBJECTUSINGCREATORWITHPARAMETERS_B_36_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CREATEOBJECTUSINGCREATORWITHPARAMETERS_B_36_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateObjectUsingCreatorWithParameters_b_u_36_2 = ::System::String* (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_m_CreateObjectUsingCreatorWithParameters_b_u_36_2 { static constexpr ::std::uintptr_t rva = 0x1E3BD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateObjectUsingCreatorWithParameters>b__36_2"; using Fn = Fn_m_CreateObjectUsingCreatorWithParameters_b_u_36_2; };
    ::System::String* m_CreateObjectUsingCreatorWithParameters_b_u_36_2(::Newtonsoft::Json::Serialization::JsonProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CREATEOBJECTUSINGCREATORWITHPARAMETERS_B_36_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_CREATEOBJECTUSINGCREATORWITHPARAMETERS_B_36_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PopulateObject_b_u_41_0 = ::Newtonsoft::Json::Serialization::JsonProperty* (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_m_PopulateObject_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0x1E3BD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PopulateObject>b__41_0"; using Fn = Fn_m_PopulateObject_b_u_41_0; };
    ::Newtonsoft::Json::Serialization::JsonProperty* m_PopulateObject_b_u_41_0(::Newtonsoft::Json::Serialization::JsonProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_POPULATEOBJECT_B_41_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonProperty* (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_POPULATEOBJECT_B_41_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PopulateObject_b_u_41_1 = ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader__PropertyPresence (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_m_PopulateObject_b_u_41_1 { static constexpr ::std::uintptr_t rva = 0x1E3BD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PopulateObject>b__41_1"; using Fn = Fn_m_PopulateObject_b_u_41_1; };
    ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader__PropertyPresence m_PopulateObject_b_u_41_1(::Newtonsoft::Json::Serialization::JsonProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_POPULATEOBJECT_B_41_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonSerializerInternalReader__PropertyPresence (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_POPULATEOBJECT_B_41_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonSerializerInternalReader__u_u_c) == 0x10, "JsonSerializerInternalReader__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
