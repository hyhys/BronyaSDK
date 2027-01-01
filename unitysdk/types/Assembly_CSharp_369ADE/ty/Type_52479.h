#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52479_METHOD_416642_OFFSET UNITYSDK_OFFSET(0xCB891F0)
#define TYPE_52479_METHOD_416643_OFFSET UNITYSDK_OFFSET(0xCB88F60)
#define TYPE_52479_METHOD_416644_OFFSET UNITYSDK_OFFSET(0xCB88B30)

namespace offsets {
struct Type_52479_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52479u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_416642 = 0xCB891F0u;
    static constexpr ::std::uintptr_t kRva_Method_416643 = 0xCB88F60u;
    static constexpr ::std::uintptr_t kRva_Method_416644 = 0xCB88B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52479_TypeDefinitionIndex = 52479u;
#pragma pack(push, 1)
class Type_52479 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_416642 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_416642 { static constexpr ::std::uintptr_t rva = 0xCB891F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416642"; using Fn = Fn_Method_416642; };
    ::System::Void Method_416642(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52479_METHOD_416642_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52479_METHOD_416642_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_416643 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416643 { static constexpr ::std::uintptr_t rva = 0xCB88F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416643"; using Fn = Fn_Method_416643; };
    static ::System::Void Method_416643(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52479_METHOD_416643_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52479_METHOD_416643_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_416644 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416644 { static constexpr ::std::uintptr_t rva = 0xCB88B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416644"; using Fn = Fn_Method_416644; };
    static ::System::Int32 Method_416644(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52479_METHOD_416644_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52479_METHOD_416644_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52479) == 0x10, "Type_52479 size mismatch");
UNITYSDK_DIAG_POP
