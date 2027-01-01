#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1E39A4F0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_1_SETEXTENSIONDATADELEGATES_B_0_OFFSET UNITYSDK_OFFSET(0x1E3A3DF0)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct DefaultContractResolver__u_u_c_u_DisplayClass34_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9847u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_setExtensionDataDictionaryValue = 0x10u;
    static constexpr ::std::size_t kField_setExtensionDataDictionary = 0x18u;
    static constexpr ::std::size_t kField_createExtensionDataDictionary = 0x20u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E39A4F0u;
    static constexpr ::std::uintptr_t kRva_m_SetExtensionDataDelegates_b_u_0 = 0x1E3A3DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultContractResolver__u_u_c_u_DisplayClass34_1_TypeDefinitionIndex = 9847u;
#pragma pack(push, 1)
class DefaultContractResolver__u_u_c_u_DisplayClass34_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* setExtensionDataDictionaryValue; // 0x10
    ::Il2CppObject* setExtensionDataDictionary; // 0x18
    ::Il2CppObject* createExtensionDataDictionary; // 0x20
    ::Newtonsoft::Json::Serialization::DefaultContractResolver__u_u_c_u_DisplayClass34_0* CS_u_8_u_locals1; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E39A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetExtensionDataDelegates_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetExtensionDataDelegates_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E3A3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetExtensionDataDelegates>b__0"; using Fn = Fn_m_SetExtensionDataDelegates_b_u_0; };
    ::System::Void m_SetExtensionDataDelegates_b_u_0(::Il2CppObject* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_1_SETEXTENSIONDATADELEGATES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_1_SETEXTENSIONDATADELEGATES_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultContractResolver__u_u_c_u_DisplayClass34_1) == 0x30, "DefaultContractResolver__u_u_c_u_DisplayClass34_1 size mismatch");
static_assert(offsetof(DefaultContractResolver__u_u_c_u_DisplayClass34_1, setExtensionDataDictionaryValue) == 0x10, "DefaultContractResolver__u_u_c_u_DisplayClass34_1.setExtensionDataDictionaryValue offset mismatch");
static_assert(offsetof(DefaultContractResolver__u_u_c_u_DisplayClass34_1, setExtensionDataDictionary) == 0x18, "DefaultContractResolver__u_u_c_u_DisplayClass34_1.setExtensionDataDictionary offset mismatch");
static_assert(offsetof(DefaultContractResolver__u_u_c_u_DisplayClass34_1, createExtensionDataDictionary) == 0x20, "DefaultContractResolver__u_u_c_u_DisplayClass34_1.createExtensionDataDictionary offset mismatch");
static_assert(offsetof(DefaultContractResolver__u_u_c_u_DisplayClass34_1, CS_u_8_u_locals1) == 0x28, "DefaultContractResolver__u_u_c_u_DisplayClass34_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
