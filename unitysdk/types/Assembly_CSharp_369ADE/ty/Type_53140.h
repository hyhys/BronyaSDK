#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53140_METHOD_511026_OFFSET UNITYSDK_OFFSET(0x16224E80)
#define TYPE_53140_METHOD_511027_OFFSET UNITYSDK_OFFSET(0x16224C30)
#define TYPE_53140_METHOD_511028_OFFSET UNITYSDK_OFFSET(0x16224830)

namespace offsets {
struct Type_53140_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53140u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511026 = 0x16224E80u;
    static constexpr ::std::uintptr_t kRva_Method_511027 = 0x16224C30u;
    static constexpr ::std::uintptr_t kRva_Method_511028 = 0x16224830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53140_TypeDefinitionIndex = 53140u;
#pragma pack(push, 1)
class Type_53140 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511026 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511026 { static constexpr ::std::uintptr_t rva = 0x16224E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511026"; using Fn = Fn_Method_511026; };
    ::System::Void Method_511026(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53140_METHOD_511026_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53140_METHOD_511026_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511027 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511027 { static constexpr ::std::uintptr_t rva = 0x16224C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511027"; using Fn = Fn_Method_511027; };
    static ::System::Void Method_511027(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53140_METHOD_511027_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53140_METHOD_511027_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511028 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511028 { static constexpr ::std::uintptr_t rva = 0x16224830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511028"; using Fn = Fn_Method_511028; };
    static ::System::Int32 Method_511028(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53140_METHOD_511028_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53140_METHOD_511028_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53140) == 0x10, "Type_53140 size mismatch");
UNITYSDK_DIAG_POP
