#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53009_METHOD_510630_OFFSET UNITYSDK_OFFSET(0x161F06E0)
#define TYPE_53009_METHOD_510631_OFFSET UNITYSDK_OFFSET(0x161F0490)
#define TYPE_53009_METHOD_510632_OFFSET UNITYSDK_OFFSET(0x161F0090)

namespace offsets {
struct Type_53009_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53009u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510630 = 0x161F06E0u;
    static constexpr ::std::uintptr_t kRva_Method_510631 = 0x161F0490u;
    static constexpr ::std::uintptr_t kRva_Method_510632 = 0x161F0090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53009_TypeDefinitionIndex = 53009u;
#pragma pack(push, 1)
class Type_53009 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510630 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510630 { static constexpr ::std::uintptr_t rva = 0x161F06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510630"; using Fn = Fn_Method_510630; };
    ::System::Void Method_510630(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53009_METHOD_510630_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53009_METHOD_510630_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510631 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510631 { static constexpr ::std::uintptr_t rva = 0x161F0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510631"; using Fn = Fn_Method_510631; };
    static ::System::Void Method_510631(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53009_METHOD_510631_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53009_METHOD_510631_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510632 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510632 { static constexpr ::std::uintptr_t rva = 0x161F0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510632"; using Fn = Fn_Method_510632; };
    static ::System::Int32 Method_510632(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53009_METHOD_510632_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53009_METHOD_510632_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53009) == 0x10, "Type_53009 size mismatch");
UNITYSDK_DIAG_POP
