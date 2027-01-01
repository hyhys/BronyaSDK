#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53049_METHOD_510750_OFFSET UNITYSDK_OFFSET(0x162004A0)
#define TYPE_53049_METHOD_510751_OFFSET UNITYSDK_OFFSET(0x16200270)
#define TYPE_53049_METHOD_510752_OFFSET UNITYSDK_OFFSET(0x161FFE70)

namespace offsets {
struct Type_53049_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53049u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510750 = 0x162004A0u;
    static constexpr ::std::uintptr_t kRva_Method_510751 = 0x16200270u;
    static constexpr ::std::uintptr_t kRva_Method_510752 = 0x161FFE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53049_TypeDefinitionIndex = 53049u;
#pragma pack(push, 1)
class Type_53049 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510750 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510750 { static constexpr ::std::uintptr_t rva = 0x162004A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510750"; using Fn = Fn_Method_510750; };
    ::System::Void Method_510750(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53049_METHOD_510750_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53049_METHOD_510750_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510751 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510751 { static constexpr ::std::uintptr_t rva = 0x16200270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510751"; using Fn = Fn_Method_510751; };
    static ::System::Void Method_510751(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53049_METHOD_510751_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53049_METHOD_510751_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510752 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510752 { static constexpr ::std::uintptr_t rva = 0x161FFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510752"; using Fn = Fn_Method_510752; };
    static ::System::Int32 Method_510752(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53049_METHOD_510752_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53049_METHOD_510752_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53049) == 0x10, "Type_53049 size mismatch");
UNITYSDK_DIAG_POP
