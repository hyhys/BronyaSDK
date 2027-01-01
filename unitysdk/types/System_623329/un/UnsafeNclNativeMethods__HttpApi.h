#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_UNSAFENCLNATIVEMETHODS_HTTPAPI_CCTOR_OFFSET UNITYSDK_OFFSET(0x21237AA0)

namespace System::Net {
namespace offsets {
struct UnsafeNclNativeMethods__HttpApi_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Strings = 0x47090u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21237AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeNclNativeMethods__HttpApi_TypeDefinitionIndex = 2816u;
#pragma pack(push, 1)
class UnsafeNclNativeMethods__HttpApi : public ::Il2CppObject {
public:
    using HTTP_REQUEST_HEADER_ID = ::System::Net::UnsafeNclNativeMethods__HttpApi__HTTP_REQUEST_HEADER_ID;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_Strings() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(UnsafeNclNativeMethods__HttpApi_TypeDefinitionIndex, 0x47090u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21237AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_UNSAFENCLNATIVEMETHODS_HTTPAPI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_UNSAFENCLNATIVEMETHODS_HTTPAPI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeNclNativeMethods__HttpApi) == 0x10, "UnsafeNclNativeMethods__HttpApi size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
