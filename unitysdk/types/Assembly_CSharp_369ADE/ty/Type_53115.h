#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53115_METHOD_510951_OFFSET UNITYSDK_OFFSET(0x1621B020)
#define TYPE_53115_METHOD_510952_OFFSET UNITYSDK_OFFSET(0x1621ADD0)
#define TYPE_53115_METHOD_510953_OFFSET UNITYSDK_OFFSET(0x1621A9D0)

namespace offsets {
struct Type_53115_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53115u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510951 = 0x1621B020u;
    static constexpr ::std::uintptr_t kRva_Method_510952 = 0x1621ADD0u;
    static constexpr ::std::uintptr_t kRva_Method_510953 = 0x1621A9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53115_TypeDefinitionIndex = 53115u;
#pragma pack(push, 1)
class Type_53115 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510951 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510951 { static constexpr ::std::uintptr_t rva = 0x1621B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510951"; using Fn = Fn_Method_510951; };
    ::System::Void Method_510951(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53115_METHOD_510951_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53115_METHOD_510951_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510952 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510952 { static constexpr ::std::uintptr_t rva = 0x1621ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510952"; using Fn = Fn_Method_510952; };
    static ::System::Void Method_510952(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53115_METHOD_510952_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53115_METHOD_510952_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510953 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510953 { static constexpr ::std::uintptr_t rva = 0x1621A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510953"; using Fn = Fn_Method_510953; };
    static ::System::Int32 Method_510953(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53115_METHOD_510953_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53115_METHOD_510953_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53115) == 0x10, "Type_53115 size mismatch");
UNITYSDK_DIAG_POP
