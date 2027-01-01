#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52783_METHOD_509907_OFFSET UNITYSDK_OFFSET(0x16187F20)
#define TYPE_52783_METHOD_509908_OFFSET UNITYSDK_OFFSET(0x16187CD0)
#define TYPE_52783_METHOD_509909_OFFSET UNITYSDK_OFFSET(0x161878D0)

namespace offsets {
struct Type_52783_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52783u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509907 = 0x16187F20u;
    static constexpr ::std::uintptr_t kRva_Method_509908 = 0x16187CD0u;
    static constexpr ::std::uintptr_t kRva_Method_509909 = 0x161878D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52783_TypeDefinitionIndex = 52783u;
#pragma pack(push, 1)
class Type_52783 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509907 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509907 { static constexpr ::std::uintptr_t rva = 0x16187F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509907"; using Fn = Fn_Method_509907; };
    ::System::Void Method_509907(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52783_METHOD_509907_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52783_METHOD_509907_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509908 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509908 { static constexpr ::std::uintptr_t rva = 0x16187CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509908"; using Fn = Fn_Method_509908; };
    static ::System::Void Method_509908(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52783_METHOD_509908_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52783_METHOD_509908_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509909 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509909 { static constexpr ::std::uintptr_t rva = 0x161878D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509909"; using Fn = Fn_Method_509909; };
    static ::System::Int32 Method_509909(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52783_METHOD_509909_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52783_METHOD_509909_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52783) == 0x10, "Type_52783 size mismatch");
UNITYSDK_DIAG_POP
