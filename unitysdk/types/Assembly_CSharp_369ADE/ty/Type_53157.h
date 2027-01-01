#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53157_METHOD_511077_OFFSET UNITYSDK_OFFSET(0x1622BAC0)
#define TYPE_53157_METHOD_511078_OFFSET UNITYSDK_OFFSET(0x1622B870)
#define TYPE_53157_METHOD_511079_OFFSET UNITYSDK_OFFSET(0x1622B470)

namespace offsets {
struct Type_53157_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53157u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511077 = 0x1622BAC0u;
    static constexpr ::std::uintptr_t kRva_Method_511078 = 0x1622B870u;
    static constexpr ::std::uintptr_t kRva_Method_511079 = 0x1622B470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53157_TypeDefinitionIndex = 53157u;
#pragma pack(push, 1)
class Type_53157 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511077 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511077 { static constexpr ::std::uintptr_t rva = 0x1622BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511077"; using Fn = Fn_Method_511077; };
    ::System::Void Method_511077(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53157_METHOD_511077_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53157_METHOD_511077_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511078 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511078 { static constexpr ::std::uintptr_t rva = 0x1622B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511078"; using Fn = Fn_Method_511078; };
    static ::System::Void Method_511078(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53157_METHOD_511078_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53157_METHOD_511078_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511079 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511079 { static constexpr ::std::uintptr_t rva = 0x1622B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511079"; using Fn = Fn_Method_511079; };
    static ::System::Int32 Method_511079(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53157_METHOD_511079_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53157_METHOD_511079_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53157) == 0x10, "Type_53157 size mismatch");
UNITYSDK_DIAG_POP
