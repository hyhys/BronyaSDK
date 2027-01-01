#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53225_METHOD_511281_OFFSET UNITYSDK_OFFSET(0x16246950)
#define TYPE_53225_METHOD_511282_OFFSET UNITYSDK_OFFSET(0x16246700)
#define TYPE_53225_METHOD_511283_OFFSET UNITYSDK_OFFSET(0x16246300)

namespace offsets {
struct Type_53225_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53225u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511281 = 0x16246950u;
    static constexpr ::std::uintptr_t kRva_Method_511282 = 0x16246700u;
    static constexpr ::std::uintptr_t kRva_Method_511283 = 0x16246300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53225_TypeDefinitionIndex = 53225u;
#pragma pack(push, 1)
class Type_53225 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511281 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511281 { static constexpr ::std::uintptr_t rva = 0x16246950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511281"; using Fn = Fn_Method_511281; };
    ::System::Void Method_511281(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53225_METHOD_511281_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53225_METHOD_511281_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511282 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511282 { static constexpr ::std::uintptr_t rva = 0x16246700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511282"; using Fn = Fn_Method_511282; };
    static ::System::Void Method_511282(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53225_METHOD_511282_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53225_METHOD_511282_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511283 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511283 { static constexpr ::std::uintptr_t rva = 0x16246300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511283"; using Fn = Fn_Method_511283; };
    static ::System::Int32 Method_511283(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53225_METHOD_511283_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53225_METHOD_511283_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53225) == 0x10, "Type_53225 size mismatch");
UNITYSDK_DIAG_POP
