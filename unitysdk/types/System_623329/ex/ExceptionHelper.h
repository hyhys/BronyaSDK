#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_EXCEPTIONHELPER_GET_METHODNOTIMPLEMENTEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x211E1E70)
#define SYSTEM_NET_EXCEPTIONHELPER_GET_PROPERTYNOTIMPLEMENTEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x211E1D80)
#define SYSTEM_NET_EXCEPTIONHELPER_GET_PROPERTYNOTSUPPORTEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x211E85A0)
#define SYSTEM_NET_EXCEPTIONHELPER_GET_REQUESTABORTEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x211E8640)

namespace System::Net {
namespace offsets {
struct ExceptionHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2750u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_MethodNotImplementedException = 0x211E1E70u;
    static constexpr ::std::uintptr_t kRva_get_PropertyNotImplementedException = 0x211E1D80u;
    static constexpr ::std::uintptr_t kRva_get_PropertyNotSupportedException = 0x211E85A0u;
    static constexpr ::std::uintptr_t kRva_get_RequestAbortedException = 0x211E8640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExceptionHelper_TypeDefinitionIndex = 2750u;
#pragma pack(push, 1)
class ExceptionHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_MethodNotImplementedException = ::System::NotImplementedException* (*)(const ::MethodInfo*);
    struct Hook_get_MethodNotImplementedException { static constexpr ::std::uintptr_t rva = 0x211E1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MethodNotImplementedException"; using Fn = Fn_get_MethodNotImplementedException; };
    static ::System::NotImplementedException* get_MethodNotImplementedException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_EXCEPTIONHELPER_GET_METHODNOTIMPLEMENTEDEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::NotImplementedException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_EXCEPTIONHELPER_GET_METHODNOTIMPLEMENTEDEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PropertyNotImplementedException = ::System::NotImplementedException* (*)(const ::MethodInfo*);
    struct Hook_get_PropertyNotImplementedException { static constexpr ::std::uintptr_t rva = 0x211E1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyNotImplementedException"; using Fn = Fn_get_PropertyNotImplementedException; };
    static ::System::NotImplementedException* get_PropertyNotImplementedException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_EXCEPTIONHELPER_GET_PROPERTYNOTIMPLEMENTEDEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::NotImplementedException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_EXCEPTIONHELPER_GET_PROPERTYNOTIMPLEMENTEDEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PropertyNotSupportedException = ::System::NotSupportedException* (*)(const ::MethodInfo*);
    struct Hook_get_PropertyNotSupportedException { static constexpr ::std::uintptr_t rva = 0x211E85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyNotSupportedException"; using Fn = Fn_get_PropertyNotSupportedException; };
    static ::System::NotSupportedException* get_PropertyNotSupportedException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_EXCEPTIONHELPER_GET_PROPERTYNOTSUPPORTEDEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::NotSupportedException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_EXCEPTIONHELPER_GET_PROPERTYNOTSUPPORTEDEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_RequestAbortedException = ::System::Net::WebException* (*)(const ::MethodInfo*);
    struct Hook_get_RequestAbortedException { static constexpr ::std::uintptr_t rva = 0x211E8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequestAbortedException"; using Fn = Fn_get_RequestAbortedException; };
    static ::System::Net::WebException* get_RequestAbortedException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_EXCEPTIONHELPER_GET_REQUESTABORTEDEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_EXCEPTIONHELPER_GET_REQUESTABORTEDEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExceptionHelper) == 0x10, "ExceptionHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
