#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53020_METHOD_510663_OFFSET UNITYSDK_OFFSET(0x161F4D00)
#define TYPE_53020_METHOD_510664_OFFSET UNITYSDK_OFFSET(0x161F4AB0)
#define TYPE_53020_METHOD_510665_OFFSET UNITYSDK_OFFSET(0x161F46B0)

namespace offsets {
struct Type_53020_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53020u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510663 = 0x161F4D00u;
    static constexpr ::std::uintptr_t kRva_Method_510664 = 0x161F4AB0u;
    static constexpr ::std::uintptr_t kRva_Method_510665 = 0x161F46B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53020_TypeDefinitionIndex = 53020u;
#pragma pack(push, 1)
class Type_53020 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510663 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510663 { static constexpr ::std::uintptr_t rva = 0x161F4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510663"; using Fn = Fn_Method_510663; };
    ::System::Void Method_510663(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53020_METHOD_510663_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53020_METHOD_510663_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510664 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510664 { static constexpr ::std::uintptr_t rva = 0x161F4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510664"; using Fn = Fn_Method_510664; };
    static ::System::Void Method_510664(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53020_METHOD_510664_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53020_METHOD_510664_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510665 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510665 { static constexpr ::std::uintptr_t rva = 0x161F46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510665"; using Fn = Fn_Method_510665; };
    static ::System::Int32 Method_510665(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53020_METHOD_510665_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53020_METHOD_510665_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53020) == 0x10, "Type_53020 size mismatch");
UNITYSDK_DIAG_POP
