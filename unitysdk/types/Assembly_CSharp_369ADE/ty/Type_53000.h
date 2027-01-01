#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53000_METHOD_510603_OFFSET UNITYSDK_OFFSET(0x161ECDC0)
#define TYPE_53000_METHOD_510604_OFFSET UNITYSDK_OFFSET(0x161ECB70)
#define TYPE_53000_METHOD_510605_OFFSET UNITYSDK_OFFSET(0x161EC770)

namespace offsets {
struct Type_53000_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53000u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510603 = 0x161ECDC0u;
    static constexpr ::std::uintptr_t kRva_Method_510604 = 0x161ECB70u;
    static constexpr ::std::uintptr_t kRva_Method_510605 = 0x161EC770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53000_TypeDefinitionIndex = 53000u;
#pragma pack(push, 1)
class Type_53000 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510603 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510603 { static constexpr ::std::uintptr_t rva = 0x161ECDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510603"; using Fn = Fn_Method_510603; };
    ::System::Void Method_510603(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53000_METHOD_510603_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53000_METHOD_510603_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510604 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510604 { static constexpr ::std::uintptr_t rva = 0x161ECB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510604"; using Fn = Fn_Method_510604; };
    static ::System::Void Method_510604(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53000_METHOD_510604_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53000_METHOD_510604_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510605 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510605 { static constexpr ::std::uintptr_t rva = 0x161EC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510605"; using Fn = Fn_Method_510605; };
    static ::System::Int32 Method_510605(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53000_METHOD_510605_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53000_METHOD_510605_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53000) == 0x10, "Type_53000 size mismatch");
UNITYSDK_DIAG_POP
