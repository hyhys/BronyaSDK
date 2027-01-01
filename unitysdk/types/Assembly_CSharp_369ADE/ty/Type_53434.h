#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53434_METHOD_511908_OFFSET UNITYSDK_OFFSET(0x16299870)
#define TYPE_53434_METHOD_511909_OFFSET UNITYSDK_OFFSET(0x16299620)
#define TYPE_53434_METHOD_511910_OFFSET UNITYSDK_OFFSET(0x16299220)

namespace offsets {
struct Type_53434_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53434u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511908 = 0x16299870u;
    static constexpr ::std::uintptr_t kRva_Method_511909 = 0x16299620u;
    static constexpr ::std::uintptr_t kRva_Method_511910 = 0x16299220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53434_TypeDefinitionIndex = 53434u;
#pragma pack(push, 1)
class Type_53434 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511908 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511908 { static constexpr ::std::uintptr_t rva = 0x16299870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511908"; using Fn = Fn_Method_511908; };
    ::System::Void Method_511908(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53434_METHOD_511908_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53434_METHOD_511908_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511909 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511909 { static constexpr ::std::uintptr_t rva = 0x16299620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511909"; using Fn = Fn_Method_511909; };
    static ::System::Void Method_511909(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53434_METHOD_511909_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53434_METHOD_511909_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511910 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511910 { static constexpr ::std::uintptr_t rva = 0x16299220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511910"; using Fn = Fn_Method_511910; };
    static ::System::Int32 Method_511910(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53434_METHOD_511910_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53434_METHOD_511910_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53434) == 0x10, "Type_53434 size mismatch");
UNITYSDK_DIAG_POP
