#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53021_METHOD_510666_OFFSET UNITYSDK_OFFSET(0x161F5340)
#define TYPE_53021_METHOD_510667_OFFSET UNITYSDK_OFFSET(0x161F5110)
#define TYPE_53021_METHOD_510668_OFFSET UNITYSDK_OFFSET(0x161F4D10)

namespace offsets {
struct Type_53021_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53021u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510666 = 0x161F5340u;
    static constexpr ::std::uintptr_t kRva_Method_510667 = 0x161F5110u;
    static constexpr ::std::uintptr_t kRva_Method_510668 = 0x161F4D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53021_TypeDefinitionIndex = 53021u;
#pragma pack(push, 1)
class Type_53021 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510666 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510666 { static constexpr ::std::uintptr_t rva = 0x161F5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510666"; using Fn = Fn_Method_510666; };
    ::System::Void Method_510666(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53021_METHOD_510666_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53021_METHOD_510666_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510667 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510667 { static constexpr ::std::uintptr_t rva = 0x161F5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510667"; using Fn = Fn_Method_510667; };
    static ::System::Void Method_510667(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53021_METHOD_510667_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53021_METHOD_510667_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510668 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510668 { static constexpr ::std::uintptr_t rva = 0x161F4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510668"; using Fn = Fn_Method_510668; };
    static ::System::Int32 Method_510668(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53021_METHOD_510668_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53021_METHOD_510668_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53021) == 0x10, "Type_53021 size mismatch");
UNITYSDK_DIAG_POP
