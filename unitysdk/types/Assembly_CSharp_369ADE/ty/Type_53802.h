#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53802_METHOD_513028_OFFSET UNITYSDK_OFFSET(0x16376130)
#define TYPE_53802_METHOD_513029_OFFSET UNITYSDK_OFFSET(0x16375EE0)
#define TYPE_53802_METHOD_513030_OFFSET UNITYSDK_OFFSET(0x16375AE0)

namespace offsets {
struct Type_53802_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53802u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513028 = 0x16376130u;
    static constexpr ::std::uintptr_t kRva_Method_513029 = 0x16375EE0u;
    static constexpr ::std::uintptr_t kRva_Method_513030 = 0x16375AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53802_TypeDefinitionIndex = 53802u;
#pragma pack(push, 1)
class Type_53802 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513028 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513028 { static constexpr ::std::uintptr_t rva = 0x16376130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513028"; using Fn = Fn_Method_513028; };
    ::System::Void Method_513028(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53802_METHOD_513028_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53802_METHOD_513028_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513029 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513029 { static constexpr ::std::uintptr_t rva = 0x16375EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513029"; using Fn = Fn_Method_513029; };
    static ::System::Void Method_513029(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53802_METHOD_513029_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53802_METHOD_513029_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513030 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513030 { static constexpr ::std::uintptr_t rva = 0x16375AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513030"; using Fn = Fn_Method_513030; };
    static ::System::Int32 Method_513030(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53802_METHOD_513030_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53802_METHOD_513030_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53802) == 0x10, "Type_53802 size mismatch");
UNITYSDK_DIAG_POP
