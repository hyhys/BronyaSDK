#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53775_METHOD_512931_OFFSET UNITYSDK_OFFSET(0x16364B50)
#define TYPE_53775_METHOD_512932_OFFSET UNITYSDK_OFFSET(0x16364900)
#define TYPE_53775_METHOD_512933_OFFSET UNITYSDK_OFFSET(0x16364500)

namespace offsets {
struct Type_53775_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53775u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512931 = 0x16364B50u;
    static constexpr ::std::uintptr_t kRva_Method_512932 = 0x16364900u;
    static constexpr ::std::uintptr_t kRva_Method_512933 = 0x16364500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53775_TypeDefinitionIndex = 53775u;
#pragma pack(push, 1)
class Type_53775 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512931 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512931 { static constexpr ::std::uintptr_t rva = 0x16364B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512931"; using Fn = Fn_Method_512931; };
    ::System::Void Method_512931(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53775_METHOD_512931_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53775_METHOD_512931_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512932 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512932 { static constexpr ::std::uintptr_t rva = 0x16364900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512932"; using Fn = Fn_Method_512932; };
    static ::System::Void Method_512932(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53775_METHOD_512932_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53775_METHOD_512932_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512933 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512933 { static constexpr ::std::uintptr_t rva = 0x16364500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512933"; using Fn = Fn_Method_512933; };
    static ::System::Int32 Method_512933(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53775_METHOD_512933_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53775_METHOD_512933_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53775) == 0x10, "Type_53775 size mismatch");
UNITYSDK_DIAG_POP
