#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53760_METHOD_512886_OFFSET UNITYSDK_OFFSET(0x1635EBF0)
#define TYPE_53760_METHOD_512887_OFFSET UNITYSDK_OFFSET(0x1635E9A0)
#define TYPE_53760_METHOD_512888_OFFSET UNITYSDK_OFFSET(0x1635E5A0)

namespace offsets {
struct Type_53760_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53760u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512886 = 0x1635EBF0u;
    static constexpr ::std::uintptr_t kRva_Method_512887 = 0x1635E9A0u;
    static constexpr ::std::uintptr_t kRva_Method_512888 = 0x1635E5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53760_TypeDefinitionIndex = 53760u;
#pragma pack(push, 1)
class Type_53760 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512886 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512886 { static constexpr ::std::uintptr_t rva = 0x1635EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512886"; using Fn = Fn_Method_512886; };
    ::System::Void Method_512886(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53760_METHOD_512886_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53760_METHOD_512886_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512887 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512887 { static constexpr ::std::uintptr_t rva = 0x1635E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512887"; using Fn = Fn_Method_512887; };
    static ::System::Void Method_512887(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53760_METHOD_512887_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53760_METHOD_512887_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512888 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512888 { static constexpr ::std::uintptr_t rva = 0x1635E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512888"; using Fn = Fn_Method_512888; };
    static ::System::Int32 Method_512888(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53760_METHOD_512888_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53760_METHOD_512888_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53760) == 0x10, "Type_53760 size mismatch");
UNITYSDK_DIAG_POP
