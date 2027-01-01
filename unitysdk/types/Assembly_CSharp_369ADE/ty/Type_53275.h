#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53275_METHOD_511431_OFFSET UNITYSDK_OFFSET(0x1625A690)
#define TYPE_53275_METHOD_511432_OFFSET UNITYSDK_OFFSET(0x1625A460)
#define TYPE_53275_METHOD_511433_OFFSET UNITYSDK_OFFSET(0x1625A060)

namespace offsets {
struct Type_53275_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53275u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511431 = 0x1625A690u;
    static constexpr ::std::uintptr_t kRva_Method_511432 = 0x1625A460u;
    static constexpr ::std::uintptr_t kRva_Method_511433 = 0x1625A060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53275_TypeDefinitionIndex = 53275u;
#pragma pack(push, 1)
class Type_53275 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511431 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511431 { static constexpr ::std::uintptr_t rva = 0x1625A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511431"; using Fn = Fn_Method_511431; };
    ::System::Void Method_511431(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53275_METHOD_511431_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53275_METHOD_511431_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511432 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511432 { static constexpr ::std::uintptr_t rva = 0x1625A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511432"; using Fn = Fn_Method_511432; };
    static ::System::Void Method_511432(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53275_METHOD_511432_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53275_METHOD_511432_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511433 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511433 { static constexpr ::std::uintptr_t rva = 0x1625A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511433"; using Fn = Fn_Method_511433; };
    static ::System::Int32 Method_511433(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53275_METHOD_511433_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53275_METHOD_511433_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53275) == 0x10, "Type_53275 size mismatch");
UNITYSDK_DIAG_POP
