#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_WEBEXCEPTIONMAPPING_CCTOR_OFFSET UNITYSDK_OFFSET(0x21247390)
#define SYSTEM_NET_WEBEXCEPTIONMAPPING_GETWEBSTATUSSTRING_OFFSET UNITYSDK_OFFSET(0x21247140)

namespace System::Net {
namespace offsets {
struct WebExceptionMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2761u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Mapping = 0x47670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21247390u;
    static constexpr ::std::uintptr_t kRva_GetWebStatusString = 0x21247140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebExceptionMapping_TypeDefinitionIndex = 2761u;
#pragma pack(push, 1)
class WebExceptionMapping : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_Mapping() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(WebExceptionMapping_TypeDefinitionIndex, 0x47670u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21247390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBEXCEPTIONMAPPING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBEXCEPTIONMAPPING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetWebStatusString = ::System::String* (*)(::System::Net::WebExceptionStatus, const ::MethodInfo*);
    struct Hook_GetWebStatusString { static constexpr ::std::uintptr_t rva = 0x21247140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWebStatusString"; using Fn = Fn_GetWebStatusString; };
    static ::System::String* GetWebStatusString(::System::Net::WebExceptionStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBEXCEPTIONMAPPING_GETWEBSTATUSSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Net::WebExceptionStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBEXCEPTIONMAPPING_GETWEBSTATUSSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebExceptionMapping) == 0x10, "WebExceptionMapping size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
