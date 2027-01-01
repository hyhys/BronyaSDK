#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53277_METHOD_511437_OFFSET UNITYSDK_OFFSET(0x1625B330)
#define TYPE_53277_METHOD_511438_OFFSET UNITYSDK_OFFSET(0x1625B100)
#define TYPE_53277_METHOD_511439_OFFSET UNITYSDK_OFFSET(0x1625AD00)

namespace offsets {
struct Type_53277_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53277u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511437 = 0x1625B330u;
    static constexpr ::std::uintptr_t kRva_Method_511438 = 0x1625B100u;
    static constexpr ::std::uintptr_t kRva_Method_511439 = 0x1625AD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53277_TypeDefinitionIndex = 53277u;
#pragma pack(push, 1)
class Type_53277 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511437 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511437 { static constexpr ::std::uintptr_t rva = 0x1625B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511437"; using Fn = Fn_Method_511437; };
    ::System::Void Method_511437(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53277_METHOD_511437_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53277_METHOD_511437_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511438 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511438 { static constexpr ::std::uintptr_t rva = 0x1625B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511438"; using Fn = Fn_Method_511438; };
    static ::System::Void Method_511438(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53277_METHOD_511438_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53277_METHOD_511438_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511439 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511439 { static constexpr ::std::uintptr_t rva = 0x1625AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511439"; using Fn = Fn_Method_511439; };
    static ::System::Int32 Method_511439(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53277_METHOD_511439_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53277_METHOD_511439_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53277) == 0x10, "Type_53277 size mismatch");
UNITYSDK_DIAG_POP
