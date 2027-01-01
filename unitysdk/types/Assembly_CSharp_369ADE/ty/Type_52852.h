#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52852_METHOD_510114_OFFSET UNITYSDK_OFFSET(0x161A3460)
#define TYPE_52852_METHOD_510115_OFFSET UNITYSDK_OFFSET(0x161A3210)
#define TYPE_52852_METHOD_510116_OFFSET UNITYSDK_OFFSET(0x161A2E10)

namespace offsets {
struct Type_52852_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52852u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510114 = 0x161A3460u;
    static constexpr ::std::uintptr_t kRva_Method_510115 = 0x161A3210u;
    static constexpr ::std::uintptr_t kRva_Method_510116 = 0x161A2E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52852_TypeDefinitionIndex = 52852u;
#pragma pack(push, 1)
class Type_52852 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510114 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510114 { static constexpr ::std::uintptr_t rva = 0x161A3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510114"; using Fn = Fn_Method_510114; };
    ::System::Void Method_510114(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52852_METHOD_510114_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52852_METHOD_510114_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510115 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510115 { static constexpr ::std::uintptr_t rva = 0x161A3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510115"; using Fn = Fn_Method_510115; };
    static ::System::Void Method_510115(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52852_METHOD_510115_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52852_METHOD_510115_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510116 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510116 { static constexpr ::std::uintptr_t rva = 0x161A2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510116"; using Fn = Fn_Method_510116; };
    static ::System::Int32 Method_510116(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52852_METHOD_510116_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52852_METHOD_510116_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52852) == 0x10, "Type_52852 size mismatch");
UNITYSDK_DIAG_POP
