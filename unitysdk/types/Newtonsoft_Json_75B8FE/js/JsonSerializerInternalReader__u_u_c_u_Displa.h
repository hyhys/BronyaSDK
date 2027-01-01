#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3BCA40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_U_DISPLAYCLASS36_0_CREATEOBJECTUSINGCREATORWITHPARAMETERS_B_1_OFFSET UNITYSDK_OFFSET(0x1E3BD610)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonSerializerInternalReader__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9875u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_property = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3BCA40u;
    static constexpr ::std::uintptr_t kRva_m_CreateObjectUsingCreatorWithParameters_b_u_1 = 0x1E3BD610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonSerializerInternalReader__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 9875u;
#pragma pack(push, 1)
class JsonSerializerInternalReader__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::Newtonsoft::Json::Serialization::JsonProperty* property; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3BCA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateObjectUsingCreatorWithParameters_b_u_1 = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader__CreatorPropertyContext*, const ::MethodInfo*);
    struct Hook_m_CreateObjectUsingCreatorWithParameters_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E3BD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateObjectUsingCreatorWithParameters>b__1"; using Fn = Fn_m_CreateObjectUsingCreatorWithParameters_b_u_1; };
    ::System::Boolean m_CreateObjectUsingCreatorWithParameters_b_u_1(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader__CreatorPropertyContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_U_DISPLAYCLASS36_0_CREATEOBJECTUSINGCREATORWITHPARAMETERS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader__CreatorPropertyContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_U_U_C_U_DISPLAYCLASS36_0_CREATEOBJECTUSINGCREATORWITHPARAMETERS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonSerializerInternalReader__u_u_c_u_DisplayClass36_0) == 0x18, "JsonSerializerInternalReader__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(JsonSerializerInternalReader__u_u_c_u_DisplayClass36_0, property) == 0x10, "JsonSerializerInternalReader__u_u_c_u_DisplayClass36_0.property offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
