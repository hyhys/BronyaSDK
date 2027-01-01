#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52481_METHOD_416648_OFFSET UNITYSDK_OFFSET(0x179E3630)
#define TYPE_52481_METHOD_416649_OFFSET UNITYSDK_OFFSET(0x179E33A0)
#define TYPE_52481_METHOD_416650_OFFSET UNITYSDK_OFFSET(0x179E2F70)

namespace offsets {
struct Type_52481_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52481u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_416648 = 0x179E3630u;
    static constexpr ::std::uintptr_t kRva_Method_416649 = 0x179E33A0u;
    static constexpr ::std::uintptr_t kRva_Method_416650 = 0x179E2F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52481_TypeDefinitionIndex = 52481u;
#pragma pack(push, 1)
class Type_52481 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_416648 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_416648 { static constexpr ::std::uintptr_t rva = 0x179E3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416648"; using Fn = Fn_Method_416648; };
    ::System::Void Method_416648(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52481_METHOD_416648_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52481_METHOD_416648_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_416649 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416649 { static constexpr ::std::uintptr_t rva = 0x179E33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416649"; using Fn = Fn_Method_416649; };
    static ::System::Void Method_416649(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52481_METHOD_416649_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52481_METHOD_416649_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_416650 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416650 { static constexpr ::std::uintptr_t rva = 0x179E2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416650"; using Fn = Fn_Method_416650; };
    static ::System::Int32 Method_416650(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52481_METHOD_416650_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52481_METHOD_416650_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52481) == 0x10, "Type_52481 size mismatch");
UNITYSDK_DIAG_POP
