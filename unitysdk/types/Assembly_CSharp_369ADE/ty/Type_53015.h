#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53015_METHOD_510648_OFFSET UNITYSDK_OFFSET(0x161F2D20)
#define TYPE_53015_METHOD_510649_OFFSET UNITYSDK_OFFSET(0x161F2AD0)
#define TYPE_53015_METHOD_510650_OFFSET UNITYSDK_OFFSET(0x161F26D0)

namespace offsets {
struct Type_53015_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53015u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510648 = 0x161F2D20u;
    static constexpr ::std::uintptr_t kRva_Method_510649 = 0x161F2AD0u;
    static constexpr ::std::uintptr_t kRva_Method_510650 = 0x161F26D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53015_TypeDefinitionIndex = 53015u;
#pragma pack(push, 1)
class Type_53015 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510648 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510648 { static constexpr ::std::uintptr_t rva = 0x161F2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510648"; using Fn = Fn_Method_510648; };
    ::System::Void Method_510648(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53015_METHOD_510648_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53015_METHOD_510648_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510649 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510649 { static constexpr ::std::uintptr_t rva = 0x161F2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510649"; using Fn = Fn_Method_510649; };
    static ::System::Void Method_510649(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53015_METHOD_510649_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53015_METHOD_510649_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510650 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510650 { static constexpr ::std::uintptr_t rva = 0x161F26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510650"; using Fn = Fn_Method_510650; };
    static ::System::Int32 Method_510650(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53015_METHOD_510650_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53015_METHOD_510650_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53015) == 0x10, "Type_53015 size mismatch");
UNITYSDK_DIAG_POP
