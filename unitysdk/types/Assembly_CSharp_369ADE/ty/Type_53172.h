#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53172_METHOD_511122_OFFSET UNITYSDK_OFFSET(0x162319E0)
#define TYPE_53172_METHOD_511123_OFFSET UNITYSDK_OFFSET(0x16231790)
#define TYPE_53172_METHOD_511124_OFFSET UNITYSDK_OFFSET(0x16231390)

namespace offsets {
struct Type_53172_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53172u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511122 = 0x162319E0u;
    static constexpr ::std::uintptr_t kRva_Method_511123 = 0x16231790u;
    static constexpr ::std::uintptr_t kRva_Method_511124 = 0x16231390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53172_TypeDefinitionIndex = 53172u;
#pragma pack(push, 1)
class Type_53172 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511122 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511122 { static constexpr ::std::uintptr_t rva = 0x162319E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511122"; using Fn = Fn_Method_511122; };
    ::System::Void Method_511122(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53172_METHOD_511122_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53172_METHOD_511122_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511123 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511123 { static constexpr ::std::uintptr_t rva = 0x16231790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511123"; using Fn = Fn_Method_511123; };
    static ::System::Void Method_511123(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53172_METHOD_511123_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53172_METHOD_511123_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511124 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511124 { static constexpr ::std::uintptr_t rva = 0x16231390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511124"; using Fn = Fn_Method_511124; };
    static ::System::Int32 Method_511124(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53172_METHOD_511124_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53172_METHOD_511124_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53172) == 0x10, "Type_53172 size mismatch");
UNITYSDK_DIAG_POP
