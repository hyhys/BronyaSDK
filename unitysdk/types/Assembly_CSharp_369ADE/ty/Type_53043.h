#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53043_METHOD_510732_OFFSET UNITYSDK_OFFSET(0x161FDEA0)
#define TYPE_53043_METHOD_510733_OFFSET UNITYSDK_OFFSET(0x161FDC50)
#define TYPE_53043_METHOD_510734_OFFSET UNITYSDK_OFFSET(0x161FD850)

namespace offsets {
struct Type_53043_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53043u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510732 = 0x161FDEA0u;
    static constexpr ::std::uintptr_t kRva_Method_510733 = 0x161FDC50u;
    static constexpr ::std::uintptr_t kRva_Method_510734 = 0x161FD850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53043_TypeDefinitionIndex = 53043u;
#pragma pack(push, 1)
class Type_53043 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510732 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510732 { static constexpr ::std::uintptr_t rva = 0x161FDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510732"; using Fn = Fn_Method_510732; };
    ::System::Void Method_510732(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53043_METHOD_510732_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53043_METHOD_510732_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510733 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510733 { static constexpr ::std::uintptr_t rva = 0x161FDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510733"; using Fn = Fn_Method_510733; };
    static ::System::Void Method_510733(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53043_METHOD_510733_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53043_METHOD_510733_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510734 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510734 { static constexpr ::std::uintptr_t rva = 0x161FD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510734"; using Fn = Fn_Method_510734; };
    static ::System::Int32 Method_510734(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53043_METHOD_510734_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53043_METHOD_510734_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53043) == 0x10, "Type_53043 size mismatch");
UNITYSDK_DIAG_POP
