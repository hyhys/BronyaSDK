#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53529_METHOD_512193_OFFSET UNITYSDK_OFFSET(0x162BF460)
#define TYPE_53529_METHOD_512194_OFFSET UNITYSDK_OFFSET(0x162BF210)
#define TYPE_53529_METHOD_512195_OFFSET UNITYSDK_OFFSET(0x162BEE10)

namespace offsets {
struct Type_53529_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512193 = 0x162BF460u;
    static constexpr ::std::uintptr_t kRva_Method_512194 = 0x162BF210u;
    static constexpr ::std::uintptr_t kRva_Method_512195 = 0x162BEE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53529_TypeDefinitionIndex = 53529u;
#pragma pack(push, 1)
class Type_53529 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512193 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512193 { static constexpr ::std::uintptr_t rva = 0x162BF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512193"; using Fn = Fn_Method_512193; };
    ::System::Void Method_512193(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53529_METHOD_512193_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53529_METHOD_512193_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512194 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512194 { static constexpr ::std::uintptr_t rva = 0x162BF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512194"; using Fn = Fn_Method_512194; };
    static ::System::Void Method_512194(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53529_METHOD_512194_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53529_METHOD_512194_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512195 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512195 { static constexpr ::std::uintptr_t rva = 0x162BEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512195"; using Fn = Fn_Method_512195; };
    static ::System::Int32 Method_512195(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53529_METHOD_512195_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53529_METHOD_512195_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53529) == 0x10, "Type_53529 size mismatch");
UNITYSDK_DIAG_POP
