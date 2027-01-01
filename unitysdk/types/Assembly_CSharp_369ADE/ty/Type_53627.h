#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53627_METHOD_512487_OFFSET UNITYSDK_OFFSET(0x1632A110)
#define TYPE_53627_METHOD_512488_OFFSET UNITYSDK_OFFSET(0x16329EC0)
#define TYPE_53627_METHOD_512489_OFFSET UNITYSDK_OFFSET(0x16329AC0)

namespace offsets {
struct Type_53627_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53627u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512487 = 0x1632A110u;
    static constexpr ::std::uintptr_t kRva_Method_512488 = 0x16329EC0u;
    static constexpr ::std::uintptr_t kRva_Method_512489 = 0x16329AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53627_TypeDefinitionIndex = 53627u;
#pragma pack(push, 1)
class Type_53627 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512487 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512487 { static constexpr ::std::uintptr_t rva = 0x1632A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512487"; using Fn = Fn_Method_512487; };
    ::System::Void Method_512487(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53627_METHOD_512487_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53627_METHOD_512487_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512488 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512488 { static constexpr ::std::uintptr_t rva = 0x16329EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512488"; using Fn = Fn_Method_512488; };
    static ::System::Void Method_512488(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53627_METHOD_512488_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53627_METHOD_512488_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512489 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512489 { static constexpr ::std::uintptr_t rva = 0x16329AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512489"; using Fn = Fn_Method_512489; };
    static ::System::Int32 Method_512489(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53627_METHOD_512489_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53627_METHOD_512489_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53627) == 0x10, "Type_53627 size mismatch");
UNITYSDK_DIAG_POP
