#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53210_METHOD_511236_OFFSET UNITYSDK_OFFSET(0x16240A70)
#define TYPE_53210_METHOD_511237_OFFSET UNITYSDK_OFFSET(0x16240840)
#define TYPE_53210_METHOD_511238_OFFSET UNITYSDK_OFFSET(0x16240440)

namespace offsets {
struct Type_53210_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53210u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511236 = 0x16240A70u;
    static constexpr ::std::uintptr_t kRva_Method_511237 = 0x16240840u;
    static constexpr ::std::uintptr_t kRva_Method_511238 = 0x16240440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53210_TypeDefinitionIndex = 53210u;
#pragma pack(push, 1)
class Type_53210 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511236 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511236 { static constexpr ::std::uintptr_t rva = 0x16240A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511236"; using Fn = Fn_Method_511236; };
    ::System::Void Method_511236(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53210_METHOD_511236_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53210_METHOD_511236_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511237 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511237 { static constexpr ::std::uintptr_t rva = 0x16240840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511237"; using Fn = Fn_Method_511237; };
    static ::System::Void Method_511237(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53210_METHOD_511237_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53210_METHOD_511237_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511238 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511238 { static constexpr ::std::uintptr_t rva = 0x16240440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511238"; using Fn = Fn_Method_511238; };
    static ::System::Int32 Method_511238(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53210_METHOD_511238_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53210_METHOD_511238_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53210) == 0x10, "Type_53210 size mismatch");
UNITYSDK_DIAG_POP
