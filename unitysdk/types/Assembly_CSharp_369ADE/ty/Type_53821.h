#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53821_METHOD_513085_OFFSET UNITYSDK_OFFSET(0x1637D950)
#define TYPE_53821_METHOD_513086_OFFSET UNITYSDK_OFFSET(0x1637D700)
#define TYPE_53821_METHOD_513087_OFFSET UNITYSDK_OFFSET(0x1637D300)

namespace offsets {
struct Type_53821_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53821u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513085 = 0x1637D950u;
    static constexpr ::std::uintptr_t kRva_Method_513086 = 0x1637D700u;
    static constexpr ::std::uintptr_t kRva_Method_513087 = 0x1637D300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53821_TypeDefinitionIndex = 53821u;
#pragma pack(push, 1)
class Type_53821 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513085 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513085 { static constexpr ::std::uintptr_t rva = 0x1637D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513085"; using Fn = Fn_Method_513085; };
    ::System::Void Method_513085(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53821_METHOD_513085_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53821_METHOD_513085_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513086 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513086 { static constexpr ::std::uintptr_t rva = 0x1637D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513086"; using Fn = Fn_Method_513086; };
    static ::System::Void Method_513086(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53821_METHOD_513086_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53821_METHOD_513086_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513087 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513087 { static constexpr ::std::uintptr_t rva = 0x1637D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513087"; using Fn = Fn_Method_513087; };
    static ::System::Int32 Method_513087(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53821_METHOD_513087_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53821_METHOD_513087_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53821) == 0x10, "Type_53821 size mismatch");
UNITYSDK_DIAG_POP
