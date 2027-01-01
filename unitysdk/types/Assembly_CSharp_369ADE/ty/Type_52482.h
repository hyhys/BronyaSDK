#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52482_METHOD_416651_OFFSET UNITYSDK_OFFSET(0xC7AB5C0)
#define TYPE_52482_METHOD_416652_OFFSET UNITYSDK_OFFSET(0xC7AB330)
#define TYPE_52482_METHOD_416653_OFFSET UNITYSDK_OFFSET(0xC7AAF00)

namespace offsets {
struct Type_52482_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52482u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_416651 = 0xC7AB5C0u;
    static constexpr ::std::uintptr_t kRva_Method_416652 = 0xC7AB330u;
    static constexpr ::std::uintptr_t kRva_Method_416653 = 0xC7AAF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52482_TypeDefinitionIndex = 52482u;
#pragma pack(push, 1)
class Type_52482 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_416651 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_416651 { static constexpr ::std::uintptr_t rva = 0xC7AB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416651"; using Fn = Fn_Method_416651; };
    ::System::Void Method_416651(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52482_METHOD_416651_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52482_METHOD_416651_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_416652 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416652 { static constexpr ::std::uintptr_t rva = 0xC7AB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416652"; using Fn = Fn_Method_416652; };
    static ::System::Void Method_416652(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52482_METHOD_416652_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52482_METHOD_416652_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_416653 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416653 { static constexpr ::std::uintptr_t rva = 0xC7AAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416653"; using Fn = Fn_Method_416653; };
    static ::System::Int32 Method_416653(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52482_METHOD_416653_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52482_METHOD_416653_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52482) == 0x10, "Type_52482 size mismatch");
UNITYSDK_DIAG_POP
