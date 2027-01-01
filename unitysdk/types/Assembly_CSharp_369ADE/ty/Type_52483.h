#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52483_METHOD_416654_OFFSET UNITYSDK_OFFSET(0xCDC08B0)
#define TYPE_52483_METHOD_416655_OFFSET UNITYSDK_OFFSET(0xCDC0620)
#define TYPE_52483_METHOD_416656_OFFSET UNITYSDK_OFFSET(0xCDC01F0)

namespace offsets {
struct Type_52483_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52483u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_416654 = 0xCDC08B0u;
    static constexpr ::std::uintptr_t kRva_Method_416655 = 0xCDC0620u;
    static constexpr ::std::uintptr_t kRva_Method_416656 = 0xCDC01F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52483_TypeDefinitionIndex = 52483u;
#pragma pack(push, 1)
class Type_52483 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_416654 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_416654 { static constexpr ::std::uintptr_t rva = 0xCDC08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416654"; using Fn = Fn_Method_416654; };
    ::System::Void Method_416654(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52483_METHOD_416654_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52483_METHOD_416654_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_416655 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416655 { static constexpr ::std::uintptr_t rva = 0xCDC0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416655"; using Fn = Fn_Method_416655; };
    static ::System::Void Method_416655(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52483_METHOD_416655_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52483_METHOD_416655_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_416656 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416656 { static constexpr ::std::uintptr_t rva = 0xCDC01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416656"; using Fn = Fn_Method_416656; };
    static ::System::Int32 Method_416656(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52483_METHOD_416656_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52483_METHOD_416656_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52483) == 0x10, "Type_52483 size mismatch");
UNITYSDK_DIAG_POP
