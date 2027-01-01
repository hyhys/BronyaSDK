#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53763_METHOD_512895_OFFSET UNITYSDK_OFFSET(0x1635FEF0)
#define TYPE_53763_METHOD_512896_OFFSET UNITYSDK_OFFSET(0x1635FCA0)
#define TYPE_53763_METHOD_512897_OFFSET UNITYSDK_OFFSET(0x1635F8A0)

namespace offsets {
struct Type_53763_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53763u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512895 = 0x1635FEF0u;
    static constexpr ::std::uintptr_t kRva_Method_512896 = 0x1635FCA0u;
    static constexpr ::std::uintptr_t kRva_Method_512897 = 0x1635F8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53763_TypeDefinitionIndex = 53763u;
#pragma pack(push, 1)
class Type_53763 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512895 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512895 { static constexpr ::std::uintptr_t rva = 0x1635FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512895"; using Fn = Fn_Method_512895; };
    ::System::Void Method_512895(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53763_METHOD_512895_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53763_METHOD_512895_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512896 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512896 { static constexpr ::std::uintptr_t rva = 0x1635FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512896"; using Fn = Fn_Method_512896; };
    static ::System::Void Method_512896(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53763_METHOD_512896_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53763_METHOD_512896_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512897 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512897 { static constexpr ::std::uintptr_t rva = 0x1635F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512897"; using Fn = Fn_Method_512897; };
    static ::System::Int32 Method_512897(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53763_METHOD_512897_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53763_METHOD_512897_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53763) == 0x10, "Type_53763 size mismatch");
UNITYSDK_DIAG_POP
