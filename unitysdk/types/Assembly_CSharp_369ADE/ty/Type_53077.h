#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53077_METHOD_510834_OFFSET UNITYSDK_OFFSET(0x1620B040)
#define TYPE_53077_METHOD_510835_OFFSET UNITYSDK_OFFSET(0x1620ADF0)
#define TYPE_53077_METHOD_510836_OFFSET UNITYSDK_OFFSET(0x1620A9F0)

namespace offsets {
struct Type_53077_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53077u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510834 = 0x1620B040u;
    static constexpr ::std::uintptr_t kRva_Method_510835 = 0x1620ADF0u;
    static constexpr ::std::uintptr_t kRva_Method_510836 = 0x1620A9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53077_TypeDefinitionIndex = 53077u;
#pragma pack(push, 1)
class Type_53077 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510834 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510834 { static constexpr ::std::uintptr_t rva = 0x1620B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510834"; using Fn = Fn_Method_510834; };
    ::System::Void Method_510834(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53077_METHOD_510834_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53077_METHOD_510834_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510835 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510835 { static constexpr ::std::uintptr_t rva = 0x1620ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510835"; using Fn = Fn_Method_510835; };
    static ::System::Void Method_510835(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53077_METHOD_510835_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53077_METHOD_510835_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510836 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510836 { static constexpr ::std::uintptr_t rva = 0x1620A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510836"; using Fn = Fn_Method_510836; };
    static ::System::Int32 Method_510836(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53077_METHOD_510836_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53077_METHOD_510836_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53077) == 0x10, "Type_53077 size mismatch");
UNITYSDK_DIAG_POP
