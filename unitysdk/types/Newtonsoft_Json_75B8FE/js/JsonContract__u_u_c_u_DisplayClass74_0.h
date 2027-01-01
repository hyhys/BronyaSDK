#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A8500)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_U_U_C_U_DISPLAYCLASS74_0_CREATESERIALIZATIONERRORCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0x1E3A8670)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonContract__u_u_c_u_DisplayClass74_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9864u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callbackMethodInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A8500u;
    static constexpr ::std::uintptr_t kRva_m_CreateSerializationErrorCallback_b_u_0 = 0x1E3A8670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonContract__u_u_c_u_DisplayClass74_0_TypeDefinitionIndex = 9864u;
#pragma pack(push, 1)
class JsonContract__u_u_c_u_DisplayClass74_0 : public ::Il2CppObject {
public:
    ::System::Reflection::MethodInfo_* callbackMethodInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSerializationErrorCallback_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, ::Newtonsoft::Json::Serialization::ErrorContext*, const ::MethodInfo*);
    struct Hook_m_CreateSerializationErrorCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E3A8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateSerializationErrorCallback>b__0"; using Fn = Fn_m_CreateSerializationErrorCallback_b_u_0; };
    ::System::Void m_CreateSerializationErrorCallback_b_u_0(::Il2CppObject* a1, ::System::Runtime::Serialization::StreamingContext a2, ::Newtonsoft::Json::Serialization::ErrorContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_U_U_C_U_DISPLAYCLASS74_0_CREATESERIALIZATIONERRORCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, ::Newtonsoft::Json::Serialization::ErrorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_U_U_C_U_DISPLAYCLASS74_0_CREATESERIALIZATIONERRORCALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonContract__u_u_c_u_DisplayClass74_0) == 0x18, "JsonContract__u_u_c_u_DisplayClass74_0 size mismatch");
static_assert(offsetof(JsonContract__u_u_c_u_DisplayClass74_0, callbackMethodInfo) == 0x10, "JsonContract__u_u_c_u_DisplayClass74_0.callbackMethodInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
