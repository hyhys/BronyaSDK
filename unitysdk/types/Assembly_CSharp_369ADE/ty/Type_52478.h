#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52478_METHOD_416639_OFFSET UNITYSDK_OFFSET(0x1102D7F0)
#define TYPE_52478_METHOD_416640_OFFSET UNITYSDK_OFFSET(0x1102D560)
#define TYPE_52478_METHOD_416641_OFFSET UNITYSDK_OFFSET(0x1102D130)

namespace offsets {
struct Type_52478_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52478u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_416639 = 0x1102D7F0u;
    static constexpr ::std::uintptr_t kRva_Method_416640 = 0x1102D560u;
    static constexpr ::std::uintptr_t kRva_Method_416641 = 0x1102D130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52478_TypeDefinitionIndex = 52478u;
#pragma pack(push, 1)
class Type_52478 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_416639 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_416639 { static constexpr ::std::uintptr_t rva = 0x1102D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416639"; using Fn = Fn_Method_416639; };
    ::System::Void Method_416639(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52478_METHOD_416639_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52478_METHOD_416639_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_416640 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416640 { static constexpr ::std::uintptr_t rva = 0x1102D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416640"; using Fn = Fn_Method_416640; };
    static ::System::Void Method_416640(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52478_METHOD_416640_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52478_METHOD_416640_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_416641 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416641 { static constexpr ::std::uintptr_t rva = 0x1102D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416641"; using Fn = Fn_Method_416641; };
    static ::System::Int32 Method_416641(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52478_METHOD_416641_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52478_METHOD_416641_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52478) == 0x10, "Type_52478 size mismatch");
UNITYSDK_DIAG_POP
