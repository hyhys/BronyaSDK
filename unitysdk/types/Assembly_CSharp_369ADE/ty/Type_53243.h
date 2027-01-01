#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53243_METHOD_511335_OFFSET UNITYSDK_OFFSET(0x1624DBF0)
#define TYPE_53243_METHOD_511336_OFFSET UNITYSDK_OFFSET(0x1624D9A0)
#define TYPE_53243_METHOD_511337_OFFSET UNITYSDK_OFFSET(0x1624D5A0)

namespace offsets {
struct Type_53243_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53243u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511335 = 0x1624DBF0u;
    static constexpr ::std::uintptr_t kRva_Method_511336 = 0x1624D9A0u;
    static constexpr ::std::uintptr_t kRva_Method_511337 = 0x1624D5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53243_TypeDefinitionIndex = 53243u;
#pragma pack(push, 1)
class Type_53243 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511335 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511335 { static constexpr ::std::uintptr_t rva = 0x1624DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511335"; using Fn = Fn_Method_511335; };
    ::System::Void Method_511335(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53243_METHOD_511335_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53243_METHOD_511335_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511336 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511336 { static constexpr ::std::uintptr_t rva = 0x1624D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511336"; using Fn = Fn_Method_511336; };
    static ::System::Void Method_511336(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53243_METHOD_511336_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53243_METHOD_511336_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511337 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511337 { static constexpr ::std::uintptr_t rva = 0x1624D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511337"; using Fn = Fn_Method_511337; };
    static ::System::Int32 Method_511337(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53243_METHOD_511337_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53243_METHOD_511337_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53243) == 0x10, "Type_53243 size mismatch");
UNITYSDK_DIAG_POP
