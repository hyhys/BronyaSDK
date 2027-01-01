#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53195_METHOD_511191_OFFSET UNITYSDK_OFFSET(0x1623AC00)
#define TYPE_53195_METHOD_511192_OFFSET UNITYSDK_OFFSET(0x1623A9B0)
#define TYPE_53195_METHOD_511193_OFFSET UNITYSDK_OFFSET(0x1623A5B0)

namespace offsets {
struct Type_53195_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53195u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511191 = 0x1623AC00u;
    static constexpr ::std::uintptr_t kRva_Method_511192 = 0x1623A9B0u;
    static constexpr ::std::uintptr_t kRva_Method_511193 = 0x1623A5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53195_TypeDefinitionIndex = 53195u;
#pragma pack(push, 1)
class Type_53195 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511191 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511191 { static constexpr ::std::uintptr_t rva = 0x1623AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511191"; using Fn = Fn_Method_511191; };
    ::System::Void Method_511191(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53195_METHOD_511191_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53195_METHOD_511191_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511192 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511192 { static constexpr ::std::uintptr_t rva = 0x1623A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511192"; using Fn = Fn_Method_511192; };
    static ::System::Void Method_511192(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53195_METHOD_511192_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53195_METHOD_511192_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511193 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511193 { static constexpr ::std::uintptr_t rva = 0x1623A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511193"; using Fn = Fn_Method_511193; };
    static ::System::Int32 Method_511193(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53195_METHOD_511193_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53195_METHOD_511193_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53195) == 0x10, "Type_53195 size mismatch");
UNITYSDK_DIAG_POP
