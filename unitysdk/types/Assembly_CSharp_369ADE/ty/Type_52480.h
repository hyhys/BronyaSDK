#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52480_METHOD_416645_OFFSET UNITYSDK_OFFSET(0x16FA1100)
#define TYPE_52480_METHOD_416646_OFFSET UNITYSDK_OFFSET(0x16FA0E70)
#define TYPE_52480_METHOD_416647_OFFSET UNITYSDK_OFFSET(0x16FA0A40)

namespace offsets {
struct Type_52480_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52480u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_416645 = 0x16FA1100u;
    static constexpr ::std::uintptr_t kRva_Method_416646 = 0x16FA0E70u;
    static constexpr ::std::uintptr_t kRva_Method_416647 = 0x16FA0A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52480_TypeDefinitionIndex = 52480u;
#pragma pack(push, 1)
class Type_52480 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_416645 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_416645 { static constexpr ::std::uintptr_t rva = 0x16FA1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416645"; using Fn = Fn_Method_416645; };
    ::System::Void Method_416645(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52480_METHOD_416645_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52480_METHOD_416645_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_416646 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416646 { static constexpr ::std::uintptr_t rva = 0x16FA0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416646"; using Fn = Fn_Method_416646; };
    static ::System::Void Method_416646(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52480_METHOD_416646_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52480_METHOD_416646_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_416647 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416647 { static constexpr ::std::uintptr_t rva = 0x16FA0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416647"; using Fn = Fn_Method_416647; };
    static ::System::Int32 Method_416647(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52480_METHOD_416647_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52480_METHOD_416647_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52480) == 0x10, "Type_52480 size mismatch");
UNITYSDK_DIAG_POP
