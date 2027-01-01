#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53285_METHOD_511461_OFFSET UNITYSDK_OFFSET(0x1625E590)
#define TYPE_53285_METHOD_511462_OFFSET UNITYSDK_OFFSET(0x1625E360)
#define TYPE_53285_METHOD_511463_OFFSET UNITYSDK_OFFSET(0x1625DF60)

namespace offsets {
struct Type_53285_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511461 = 0x1625E590u;
    static constexpr ::std::uintptr_t kRva_Method_511462 = 0x1625E360u;
    static constexpr ::std::uintptr_t kRva_Method_511463 = 0x1625DF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53285_TypeDefinitionIndex = 53285u;
#pragma pack(push, 1)
class Type_53285 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511461 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511461 { static constexpr ::std::uintptr_t rva = 0x1625E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511461"; using Fn = Fn_Method_511461; };
    ::System::Void Method_511461(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53285_METHOD_511461_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53285_METHOD_511461_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511462 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511462 { static constexpr ::std::uintptr_t rva = 0x1625E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511462"; using Fn = Fn_Method_511462; };
    static ::System::Void Method_511462(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53285_METHOD_511462_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53285_METHOD_511462_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511463 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511463 { static constexpr ::std::uintptr_t rva = 0x1625DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511463"; using Fn = Fn_Method_511463; };
    static ::System::Int32 Method_511463(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53285_METHOD_511463_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53285_METHOD_511463_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53285) == 0x10, "Type_53285 size mismatch");
UNITYSDK_DIAG_POP
