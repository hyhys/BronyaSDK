#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53059_METHOD_510780_OFFSET UNITYSDK_OFFSET(0x16203DA0)
#define TYPE_53059_METHOD_510781_OFFSET UNITYSDK_OFFSET(0x16203B50)
#define TYPE_53059_METHOD_510782_OFFSET UNITYSDK_OFFSET(0x16203750)

namespace offsets {
struct Type_53059_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53059u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510780 = 0x16203DA0u;
    static constexpr ::std::uintptr_t kRva_Method_510781 = 0x16203B50u;
    static constexpr ::std::uintptr_t kRva_Method_510782 = 0x16203750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53059_TypeDefinitionIndex = 53059u;
#pragma pack(push, 1)
class Type_53059 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510780 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510780 { static constexpr ::std::uintptr_t rva = 0x16203DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510780"; using Fn = Fn_Method_510780; };
    ::System::Void Method_510780(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53059_METHOD_510780_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53059_METHOD_510780_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510781 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510781 { static constexpr ::std::uintptr_t rva = 0x16203B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510781"; using Fn = Fn_Method_510781; };
    static ::System::Void Method_510781(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53059_METHOD_510781_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53059_METHOD_510781_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510782 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510782 { static constexpr ::std::uintptr_t rva = 0x16203750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510782"; using Fn = Fn_Method_510782; };
    static ::System::Int32 Method_510782(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53059_METHOD_510782_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53059_METHOD_510782_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53059) == 0x10, "Type_53059 size mismatch");
UNITYSDK_DIAG_POP
