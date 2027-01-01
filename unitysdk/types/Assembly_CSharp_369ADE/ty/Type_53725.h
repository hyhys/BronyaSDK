#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53725_METHOD_512781_OFFSET UNITYSDK_OFFSET(0x16350DD0)
#define TYPE_53725_METHOD_512782_OFFSET UNITYSDK_OFFSET(0x16350BA0)
#define TYPE_53725_METHOD_512783_OFFSET UNITYSDK_OFFSET(0x163507A0)

namespace offsets {
struct Type_53725_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53725u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512781 = 0x16350DD0u;
    static constexpr ::std::uintptr_t kRva_Method_512782 = 0x16350BA0u;
    static constexpr ::std::uintptr_t kRva_Method_512783 = 0x163507A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53725_TypeDefinitionIndex = 53725u;
#pragma pack(push, 1)
class Type_53725 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512781 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512781 { static constexpr ::std::uintptr_t rva = 0x16350DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512781"; using Fn = Fn_Method_512781; };
    ::System::Void Method_512781(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53725_METHOD_512781_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53725_METHOD_512781_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512782 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512782 { static constexpr ::std::uintptr_t rva = 0x16350BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512782"; using Fn = Fn_Method_512782; };
    static ::System::Void Method_512782(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53725_METHOD_512782_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53725_METHOD_512782_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512783 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512783 { static constexpr ::std::uintptr_t rva = 0x163507A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512783"; using Fn = Fn_Method_512783; };
    static ::System::Int32 Method_512783(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53725_METHOD_512783_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53725_METHOD_512783_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53725) == 0x10, "Type_53725 size mismatch");
UNITYSDK_DIAG_POP
