#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52975_METHOD_510528_OFFSET UNITYSDK_OFFSET(0x161E2EA0)
#define TYPE_52975_METHOD_510529_OFFSET UNITYSDK_OFFSET(0x161E2C50)
#define TYPE_52975_METHOD_510530_OFFSET UNITYSDK_OFFSET(0x161E2850)

namespace offsets {
struct Type_52975_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52975u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510528 = 0x161E2EA0u;
    static constexpr ::std::uintptr_t kRva_Method_510529 = 0x161E2C50u;
    static constexpr ::std::uintptr_t kRva_Method_510530 = 0x161E2850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52975_TypeDefinitionIndex = 52975u;
#pragma pack(push, 1)
class Type_52975 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510528 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510528 { static constexpr ::std::uintptr_t rva = 0x161E2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510528"; using Fn = Fn_Method_510528; };
    ::System::Void Method_510528(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52975_METHOD_510528_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52975_METHOD_510528_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510529 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510529 { static constexpr ::std::uintptr_t rva = 0x161E2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510529"; using Fn = Fn_Method_510529; };
    static ::System::Void Method_510529(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52975_METHOD_510529_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52975_METHOD_510529_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510530 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510530 { static constexpr ::std::uintptr_t rva = 0x161E2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510530"; using Fn = Fn_Method_510530; };
    static ::System::Int32 Method_510530(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52975_METHOD_510530_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52975_METHOD_510530_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52975) == 0x10, "Type_52975 size mismatch");
UNITYSDK_DIAG_POP
