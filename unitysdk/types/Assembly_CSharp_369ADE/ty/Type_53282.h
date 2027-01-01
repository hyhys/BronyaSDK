#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53282_METHOD_511452_OFFSET UNITYSDK_OFFSET(0x1625D2B0)
#define TYPE_53282_METHOD_511453_OFFSET UNITYSDK_OFFSET(0x1625D080)
#define TYPE_53282_METHOD_511454_OFFSET UNITYSDK_OFFSET(0x1625CC80)

namespace offsets {
struct Type_53282_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53282u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511452 = 0x1625D2B0u;
    static constexpr ::std::uintptr_t kRva_Method_511453 = 0x1625D080u;
    static constexpr ::std::uintptr_t kRva_Method_511454 = 0x1625CC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53282_TypeDefinitionIndex = 53282u;
#pragma pack(push, 1)
class Type_53282 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511452 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511452 { static constexpr ::std::uintptr_t rva = 0x1625D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511452"; using Fn = Fn_Method_511452; };
    ::System::Void Method_511452(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53282_METHOD_511452_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53282_METHOD_511452_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511453 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511453 { static constexpr ::std::uintptr_t rva = 0x1625D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511453"; using Fn = Fn_Method_511453; };
    static ::System::Void Method_511453(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53282_METHOD_511453_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53282_METHOD_511453_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511454 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511454 { static constexpr ::std::uintptr_t rva = 0x1625CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511454"; using Fn = Fn_Method_511454; };
    static ::System::Int32 Method_511454(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53282_METHOD_511454_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53282_METHOD_511454_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53282) == 0x10, "Type_53282 size mismatch");
UNITYSDK_DIAG_POP
