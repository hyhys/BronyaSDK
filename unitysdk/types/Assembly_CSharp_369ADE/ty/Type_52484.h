#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52484_METHOD_416657_OFFSET UNITYSDK_OFFSET(0x1771CA80)
#define TYPE_52484_METHOD_416658_OFFSET UNITYSDK_OFFSET(0x1771C7F0)
#define TYPE_52484_METHOD_416659_OFFSET UNITYSDK_OFFSET(0x1771C3C0)

namespace offsets {
struct Type_52484_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52484u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_416657 = 0x1771CA80u;
    static constexpr ::std::uintptr_t kRva_Method_416658 = 0x1771C7F0u;
    static constexpr ::std::uintptr_t kRva_Method_416659 = 0x1771C3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52484_TypeDefinitionIndex = 52484u;
#pragma pack(push, 1)
class Type_52484 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_416657 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_416657 { static constexpr ::std::uintptr_t rva = 0x1771CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416657"; using Fn = Fn_Method_416657; };
    ::System::Void Method_416657(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52484_METHOD_416657_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52484_METHOD_416657_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_416658 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416658 { static constexpr ::std::uintptr_t rva = 0x1771C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416658"; using Fn = Fn_Method_416658; };
    static ::System::Void Method_416658(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52484_METHOD_416658_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52484_METHOD_416658_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_416659 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_416659 { static constexpr ::std::uintptr_t rva = 0x1771C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_416659"; using Fn = Fn_Method_416659; };
    static ::System::Int32 Method_416659(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52484_METHOD_416659_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52484_METHOD_416659_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52484) == 0x10, "Type_52484 size mismatch");
UNITYSDK_DIAG_POP
