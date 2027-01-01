#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53352_METHOD_511662_OFFSET UNITYSDK_OFFSET(0x16278FF0)
#define TYPE_53352_METHOD_511663_OFFSET UNITYSDK_OFFSET(0x16278DA0)
#define TYPE_53352_METHOD_511664_OFFSET UNITYSDK_OFFSET(0x162789A0)

namespace offsets {
struct Type_53352_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53352u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511662 = 0x16278FF0u;
    static constexpr ::std::uintptr_t kRva_Method_511663 = 0x16278DA0u;
    static constexpr ::std::uintptr_t kRva_Method_511664 = 0x162789A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53352_TypeDefinitionIndex = 53352u;
#pragma pack(push, 1)
class Type_53352 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511662 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511662 { static constexpr ::std::uintptr_t rva = 0x16278FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511662"; using Fn = Fn_Method_511662; };
    ::System::Void Method_511662(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53352_METHOD_511662_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53352_METHOD_511662_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511663 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511663 { static constexpr ::std::uintptr_t rva = 0x16278DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511663"; using Fn = Fn_Method_511663; };
    static ::System::Void Method_511663(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53352_METHOD_511663_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53352_METHOD_511663_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511664 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511664 { static constexpr ::std::uintptr_t rva = 0x162789A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511664"; using Fn = Fn_Method_511664; };
    static ::System::Int32 Method_511664(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53352_METHOD_511664_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53352_METHOD_511664_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53352) == 0x10, "Type_53352 size mismatch");
UNITYSDK_DIAG_POP
