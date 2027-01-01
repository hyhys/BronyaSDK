#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53392_METHOD_511782_OFFSET UNITYSDK_OFFSET(0x16288DB0)
#define TYPE_53392_METHOD_511783_OFFSET UNITYSDK_OFFSET(0x16288B60)
#define TYPE_53392_METHOD_511784_OFFSET UNITYSDK_OFFSET(0x16288760)

namespace offsets {
struct Type_53392_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53392u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511782 = 0x16288DB0u;
    static constexpr ::std::uintptr_t kRva_Method_511783 = 0x16288B60u;
    static constexpr ::std::uintptr_t kRva_Method_511784 = 0x16288760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53392_TypeDefinitionIndex = 53392u;
#pragma pack(push, 1)
class Type_53392 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511782 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511782 { static constexpr ::std::uintptr_t rva = 0x16288DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511782"; using Fn = Fn_Method_511782; };
    ::System::Void Method_511782(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53392_METHOD_511782_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53392_METHOD_511782_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511783 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511783 { static constexpr ::std::uintptr_t rva = 0x16288B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511783"; using Fn = Fn_Method_511783; };
    static ::System::Void Method_511783(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53392_METHOD_511783_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53392_METHOD_511783_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511784 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511784 { static constexpr ::std::uintptr_t rva = 0x16288760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511784"; using Fn = Fn_Method_511784; };
    static ::System::Int32 Method_511784(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53392_METHOD_511784_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53392_METHOD_511784_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53392) == 0x10, "Type_53392 size mismatch");
UNITYSDK_DIAG_POP
