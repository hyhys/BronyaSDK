#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53404_METHOD_511818_OFFSET UNITYSDK_OFFSET(0x1628DA30)
#define TYPE_53404_METHOD_511819_OFFSET UNITYSDK_OFFSET(0x1628D7E0)
#define TYPE_53404_METHOD_511820_OFFSET UNITYSDK_OFFSET(0x1628D3E0)

namespace offsets {
struct Type_53404_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53404u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511818 = 0x1628DA30u;
    static constexpr ::std::uintptr_t kRva_Method_511819 = 0x1628D7E0u;
    static constexpr ::std::uintptr_t kRva_Method_511820 = 0x1628D3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53404_TypeDefinitionIndex = 53404u;
#pragma pack(push, 1)
class Type_53404 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511818 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511818 { static constexpr ::std::uintptr_t rva = 0x1628DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511818"; using Fn = Fn_Method_511818; };
    ::System::Void Method_511818(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53404_METHOD_511818_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53404_METHOD_511818_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511819 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511819 { static constexpr ::std::uintptr_t rva = 0x1628D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511819"; using Fn = Fn_Method_511819; };
    static ::System::Void Method_511819(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53404_METHOD_511819_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53404_METHOD_511819_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511820 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511820 { static constexpr ::std::uintptr_t rva = 0x1628D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511820"; using Fn = Fn_Method_511820; };
    static ::System::Int32 Method_511820(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53404_METHOD_511820_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53404_METHOD_511820_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53404) == 0x10, "Type_53404 size mismatch");
UNITYSDK_DIAG_POP
