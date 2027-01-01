#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52688_METHOD_463023_OFFSET UNITYSDK_OFFSET(0xC78AB00)
#define TYPE_52688_METHOD_463024_OFFSET UNITYSDK_OFFSET(0xC78A870)
#define TYPE_52688_METHOD_463025_OFFSET UNITYSDK_OFFSET(0xC78A440)

namespace offsets {
struct Type_52688_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_463023 = 0xC78AB00u;
    static constexpr ::std::uintptr_t kRva_Method_463024 = 0xC78A870u;
    static constexpr ::std::uintptr_t kRva_Method_463025 = 0xC78A440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52688_TypeDefinitionIndex = 52688u;
#pragma pack(push, 1)
class Type_52688 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_463023 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_463023 { static constexpr ::std::uintptr_t rva = 0xC78AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463023"; using Fn = Fn_Method_463023; };
    ::System::Void Method_463023(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52688_METHOD_463023_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52688_METHOD_463023_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_463024 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_463024 { static constexpr ::std::uintptr_t rva = 0xC78A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463024"; using Fn = Fn_Method_463024; };
    static ::System::Void Method_463024(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52688_METHOD_463024_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52688_METHOD_463024_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_463025 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_463025 { static constexpr ::std::uintptr_t rva = 0xC78A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463025"; using Fn = Fn_Method_463025; };
    static ::System::Int32 Method_463025(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52688_METHOD_463025_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52688_METHOD_463025_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52688) == 0x10, "Type_52688 size mismatch");
UNITYSDK_DIAG_POP
