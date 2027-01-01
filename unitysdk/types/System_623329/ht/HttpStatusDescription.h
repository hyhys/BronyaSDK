#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTPSTATUSDESCRIPTION_GET_OFFSET UNITYSDK_OFFSET(0x21206CB0)
#define SYSTEM_NET_HTTPSTATUSDESCRIPTION_GET_OFFSET_2 UNITYSDK_OFFSET(0x211FC360)

namespace System::Net {
namespace offsets {
struct HttpStatusDescription_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2723u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Get = 0x21206CB0u;
    static constexpr ::std::uintptr_t kRva_Get_2 = 0x211FC360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpStatusDescription_TypeDefinitionIndex = 2723u;
#pragma pack(push, 1)
class HttpStatusDescription : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Get = ::System::String* (*)(::System::Net::HttpStatusCode, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x21206CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::System::String* Get(::System::Net::HttpStatusCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPSTATUSDESCRIPTION_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Net::HttpStatusCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPSTATUSDESCRIPTION_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Get_2 = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Get_2 { static constexpr ::std::uintptr_t rva = 0x211FC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_2; };
    static ::System::String* Get_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPSTATUSDESCRIPTION_GET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPSTATUSDESCRIPTION_GET_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpStatusDescription) == 0x10, "HttpStatusDescription size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
