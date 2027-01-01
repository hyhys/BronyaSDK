#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53730_METHOD_512796_OFFSET UNITYSDK_OFFSET(0x16352D70)
#define TYPE_53730_METHOD_512797_OFFSET UNITYSDK_OFFSET(0x16352B40)
#define TYPE_53730_METHOD_512798_OFFSET UNITYSDK_OFFSET(0x16352740)

namespace offsets {
struct Type_53730_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53730u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512796 = 0x16352D70u;
    static constexpr ::std::uintptr_t kRva_Method_512797 = 0x16352B40u;
    static constexpr ::std::uintptr_t kRva_Method_512798 = 0x16352740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53730_TypeDefinitionIndex = 53730u;
#pragma pack(push, 1)
class Type_53730 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512796 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512796 { static constexpr ::std::uintptr_t rva = 0x16352D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512796"; using Fn = Fn_Method_512796; };
    ::System::Void Method_512796(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53730_METHOD_512796_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53730_METHOD_512796_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512797 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512797 { static constexpr ::std::uintptr_t rva = 0x16352B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512797"; using Fn = Fn_Method_512797; };
    static ::System::Void Method_512797(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53730_METHOD_512797_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53730_METHOD_512797_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512798 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512798 { static constexpr ::std::uintptr_t rva = 0x16352740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512798"; using Fn = Fn_Method_512798; };
    static ::System::Int32 Method_512798(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53730_METHOD_512798_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53730_METHOD_512798_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53730) == 0x10, "Type_53730 size mismatch");
UNITYSDK_DIAG_POP
