#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53372_METHOD_511722_OFFSET UNITYSDK_OFFSET(0x16280E70)
#define TYPE_53372_METHOD_511723_OFFSET UNITYSDK_OFFSET(0x16280C20)
#define TYPE_53372_METHOD_511724_OFFSET UNITYSDK_OFFSET(0x16280820)

namespace offsets {
struct Type_53372_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53372u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511722 = 0x16280E70u;
    static constexpr ::std::uintptr_t kRva_Method_511723 = 0x16280C20u;
    static constexpr ::std::uintptr_t kRva_Method_511724 = 0x16280820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53372_TypeDefinitionIndex = 53372u;
#pragma pack(push, 1)
class Type_53372 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511722 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511722 { static constexpr ::std::uintptr_t rva = 0x16280E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511722"; using Fn = Fn_Method_511722; };
    ::System::Void Method_511722(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53372_METHOD_511722_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53372_METHOD_511722_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511723 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511723 { static constexpr ::std::uintptr_t rva = 0x16280C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511723"; using Fn = Fn_Method_511723; };
    static ::System::Void Method_511723(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53372_METHOD_511723_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53372_METHOD_511723_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511724 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511724 { static constexpr ::std::uintptr_t rva = 0x16280820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511724"; using Fn = Fn_Method_511724; };
    static ::System::Int32 Method_511724(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53372_METHOD_511724_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53372_METHOD_511724_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53372) == 0x10, "Type_53372 size mismatch");
UNITYSDK_DIAG_POP
