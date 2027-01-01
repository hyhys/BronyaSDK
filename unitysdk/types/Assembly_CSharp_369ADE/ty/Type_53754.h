#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53754_METHOD_512868_OFFSET UNITYSDK_OFFSET(0x1635C5B0)
#define TYPE_53754_METHOD_512869_OFFSET UNITYSDK_OFFSET(0x1635C360)
#define TYPE_53754_METHOD_512870_OFFSET UNITYSDK_OFFSET(0x1635BF60)

namespace offsets {
struct Type_53754_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53754u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512868 = 0x1635C5B0u;
    static constexpr ::std::uintptr_t kRva_Method_512869 = 0x1635C360u;
    static constexpr ::std::uintptr_t kRva_Method_512870 = 0x1635BF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53754_TypeDefinitionIndex = 53754u;
#pragma pack(push, 1)
class Type_53754 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512868 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512868 { static constexpr ::std::uintptr_t rva = 0x1635C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512868"; using Fn = Fn_Method_512868; };
    ::System::Void Method_512868(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53754_METHOD_512868_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53754_METHOD_512868_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512869 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512869 { static constexpr ::std::uintptr_t rva = 0x1635C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512869"; using Fn = Fn_Method_512869; };
    static ::System::Void Method_512869(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53754_METHOD_512869_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53754_METHOD_512869_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512870 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512870 { static constexpr ::std::uintptr_t rva = 0x1635BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512870"; using Fn = Fn_Method_512870; };
    static ::System::Int32 Method_512870(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53754_METHOD_512870_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53754_METHOD_512870_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53754) == 0x10, "Type_53754 size mismatch");
UNITYSDK_DIAG_POP
