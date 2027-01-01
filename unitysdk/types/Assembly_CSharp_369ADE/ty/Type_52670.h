#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52670_METHOD_454126_OFFSET UNITYSDK_OFFSET(0xCA9F0B0)
#define TYPE_52670_METHOD_454127_OFFSET UNITYSDK_OFFSET(0xCA9EE20)
#define TYPE_52670_METHOD_454128_OFFSET UNITYSDK_OFFSET(0xCA9E9F0)

namespace offsets {
struct Type_52670_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52670u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_454126 = 0xCA9F0B0u;
    static constexpr ::std::uintptr_t kRva_Method_454127 = 0xCA9EE20u;
    static constexpr ::std::uintptr_t kRva_Method_454128 = 0xCA9E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52670_TypeDefinitionIndex = 52670u;
#pragma pack(push, 1)
class Type_52670 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_454126 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_454126 { static constexpr ::std::uintptr_t rva = 0xCA9F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454126"; using Fn = Fn_Method_454126; };
    ::System::Void Method_454126(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52670_METHOD_454126_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52670_METHOD_454126_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_454127 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454127 { static constexpr ::std::uintptr_t rva = 0xCA9EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454127"; using Fn = Fn_Method_454127; };
    static ::System::Void Method_454127(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52670_METHOD_454127_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52670_METHOD_454127_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_454128 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454128 { static constexpr ::std::uintptr_t rva = 0xCA9E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454128"; using Fn = Fn_Method_454128; };
    static ::System::Int32 Method_454128(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52670_METHOD_454128_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52670_METHOD_454128_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52670) == 0x10, "Type_52670 size mismatch");
UNITYSDK_DIAG_POP
