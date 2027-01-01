#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53283_METHOD_511455_OFFSET UNITYSDK_OFFSET(0x1625D8F0)
#define TYPE_53283_METHOD_511456_OFFSET UNITYSDK_OFFSET(0x1625D6C0)
#define TYPE_53283_METHOD_511457_OFFSET UNITYSDK_OFFSET(0x1625D2C0)

namespace offsets {
struct Type_53283_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53283u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511455 = 0x1625D8F0u;
    static constexpr ::std::uintptr_t kRva_Method_511456 = 0x1625D6C0u;
    static constexpr ::std::uintptr_t kRva_Method_511457 = 0x1625D2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53283_TypeDefinitionIndex = 53283u;
#pragma pack(push, 1)
class Type_53283 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511455 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511455 { static constexpr ::std::uintptr_t rva = 0x1625D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511455"; using Fn = Fn_Method_511455; };
    ::System::Void Method_511455(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53283_METHOD_511455_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53283_METHOD_511455_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511456 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511456 { static constexpr ::std::uintptr_t rva = 0x1625D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511456"; using Fn = Fn_Method_511456; };
    static ::System::Void Method_511456(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53283_METHOD_511456_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53283_METHOD_511456_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511457 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511457 { static constexpr ::std::uintptr_t rva = 0x1625D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511457"; using Fn = Fn_Method_511457; };
    static ::System::Int32 Method_511457(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53283_METHOD_511457_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53283_METHOD_511457_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53283) == 0x10, "Type_53283 size mismatch");
UNITYSDK_DIAG_POP
