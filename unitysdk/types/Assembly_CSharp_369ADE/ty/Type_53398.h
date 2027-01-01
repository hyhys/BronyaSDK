#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53398_METHOD_511800_OFFSET UNITYSDK_OFFSET(0x1628B3F0)
#define TYPE_53398_METHOD_511801_OFFSET UNITYSDK_OFFSET(0x1628B1A0)
#define TYPE_53398_METHOD_511802_OFFSET UNITYSDK_OFFSET(0x1628ADA0)

namespace offsets {
struct Type_53398_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53398u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511800 = 0x1628B3F0u;
    static constexpr ::std::uintptr_t kRva_Method_511801 = 0x1628B1A0u;
    static constexpr ::std::uintptr_t kRva_Method_511802 = 0x1628ADA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53398_TypeDefinitionIndex = 53398u;
#pragma pack(push, 1)
class Type_53398 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511800 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511800 { static constexpr ::std::uintptr_t rva = 0x1628B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511800"; using Fn = Fn_Method_511800; };
    ::System::Void Method_511800(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53398_METHOD_511800_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53398_METHOD_511800_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511801 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511801 { static constexpr ::std::uintptr_t rva = 0x1628B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511801"; using Fn = Fn_Method_511801; };
    static ::System::Void Method_511801(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53398_METHOD_511801_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53398_METHOD_511801_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511802 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511802 { static constexpr ::std::uintptr_t rva = 0x1628ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511802"; using Fn = Fn_Method_511802; };
    static ::System::Int32 Method_511802(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53398_METHOD_511802_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53398_METHOD_511802_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53398) == 0x10, "Type_53398 size mismatch");
UNITYSDK_DIAG_POP
