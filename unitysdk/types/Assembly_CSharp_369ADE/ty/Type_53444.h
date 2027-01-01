#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53444_METHOD_511938_OFFSET UNITYSDK_OFFSET(0x1629D810)
#define TYPE_53444_METHOD_511939_OFFSET UNITYSDK_OFFSET(0x1629D5C0)
#define TYPE_53444_METHOD_511940_OFFSET UNITYSDK_OFFSET(0x1629D1C0)

namespace offsets {
struct Type_53444_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53444u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511938 = 0x1629D810u;
    static constexpr ::std::uintptr_t kRva_Method_511939 = 0x1629D5C0u;
    static constexpr ::std::uintptr_t kRva_Method_511940 = 0x1629D1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53444_TypeDefinitionIndex = 53444u;
#pragma pack(push, 1)
class Type_53444 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511938 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511938 { static constexpr ::std::uintptr_t rva = 0x1629D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511938"; using Fn = Fn_Method_511938; };
    ::System::Void Method_511938(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53444_METHOD_511938_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53444_METHOD_511938_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511939 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511939 { static constexpr ::std::uintptr_t rva = 0x1629D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511939"; using Fn = Fn_Method_511939; };
    static ::System::Void Method_511939(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53444_METHOD_511939_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53444_METHOD_511939_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511940 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511940 { static constexpr ::std::uintptr_t rva = 0x1629D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511940"; using Fn = Fn_Method_511940; };
    static ::System::Int32 Method_511940(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53444_METHOD_511940_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53444_METHOD_511940_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53444) == 0x10, "Type_53444 size mismatch");
UNITYSDK_DIAG_POP
