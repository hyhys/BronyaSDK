#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53028_METHOD_510687_OFFSET UNITYSDK_OFFSET(0x161F7F20)
#define TYPE_53028_METHOD_510688_OFFSET UNITYSDK_OFFSET(0x161F7CF0)
#define TYPE_53028_METHOD_510689_OFFSET UNITYSDK_OFFSET(0x161F78F0)

namespace offsets {
struct Type_53028_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53028u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510687 = 0x161F7F20u;
    static constexpr ::std::uintptr_t kRva_Method_510688 = 0x161F7CF0u;
    static constexpr ::std::uintptr_t kRva_Method_510689 = 0x161F78F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53028_TypeDefinitionIndex = 53028u;
#pragma pack(push, 1)
class Type_53028 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510687 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510687 { static constexpr ::std::uintptr_t rva = 0x161F7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510687"; using Fn = Fn_Method_510687; };
    ::System::Void Method_510687(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53028_METHOD_510687_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53028_METHOD_510687_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510688 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510688 { static constexpr ::std::uintptr_t rva = 0x161F7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510688"; using Fn = Fn_Method_510688; };
    static ::System::Void Method_510688(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53028_METHOD_510688_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53028_METHOD_510688_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510689 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510689 { static constexpr ::std::uintptr_t rva = 0x161F78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510689"; using Fn = Fn_Method_510689; };
    static ::System::Int32 Method_510689(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53028_METHOD_510689_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53028_METHOD_510689_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53028) == 0x10, "Type_53028 size mismatch");
UNITYSDK_DIAG_POP
