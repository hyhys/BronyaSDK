#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53461_METHOD_511989_OFFSET UNITYSDK_OFFSET(0x162A4430)
#define TYPE_53461_METHOD_511990_OFFSET UNITYSDK_OFFSET(0x162A41E0)
#define TYPE_53461_METHOD_511991_OFFSET UNITYSDK_OFFSET(0x162A3DE0)

namespace offsets {
struct Type_53461_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53461u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511989 = 0x162A4430u;
    static constexpr ::std::uintptr_t kRva_Method_511990 = 0x162A41E0u;
    static constexpr ::std::uintptr_t kRva_Method_511991 = 0x162A3DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53461_TypeDefinitionIndex = 53461u;
#pragma pack(push, 1)
class Type_53461 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511989 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511989 { static constexpr ::std::uintptr_t rva = 0x162A4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511989"; using Fn = Fn_Method_511989; };
    ::System::Void Method_511989(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53461_METHOD_511989_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53461_METHOD_511989_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511990 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511990 { static constexpr ::std::uintptr_t rva = 0x162A41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511990"; using Fn = Fn_Method_511990; };
    static ::System::Void Method_511990(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53461_METHOD_511990_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53461_METHOD_511990_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511991 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511991 { static constexpr ::std::uintptr_t rva = 0x162A3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511991"; using Fn = Fn_Method_511991; };
    static ::System::Int32 Method_511991(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53461_METHOD_511991_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53461_METHOD_511991_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53461) == 0x10, "Type_53461 size mismatch");
UNITYSDK_DIAG_POP
