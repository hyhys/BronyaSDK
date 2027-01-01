#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52691_METHOD_463032_OFFSET UNITYSDK_OFFSET(0x11661B20)
#define TYPE_52691_METHOD_463033_OFFSET UNITYSDK_OFFSET(0x11661890)
#define TYPE_52691_METHOD_463034_OFFSET UNITYSDK_OFFSET(0x11661460)

namespace offsets {
struct Type_52691_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52691u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_463032 = 0x11661B20u;
    static constexpr ::std::uintptr_t kRva_Method_463033 = 0x11661890u;
    static constexpr ::std::uintptr_t kRva_Method_463034 = 0x11661460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52691_TypeDefinitionIndex = 52691u;
#pragma pack(push, 1)
class Type_52691 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_463032 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_463032 { static constexpr ::std::uintptr_t rva = 0x11661B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463032"; using Fn = Fn_Method_463032; };
    ::System::Void Method_463032(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52691_METHOD_463032_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52691_METHOD_463032_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_463033 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_463033 { static constexpr ::std::uintptr_t rva = 0x11661890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463033"; using Fn = Fn_Method_463033; };
    static ::System::Void Method_463033(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52691_METHOD_463033_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52691_METHOD_463033_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_463034 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_463034 { static constexpr ::std::uintptr_t rva = 0x11661460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463034"; using Fn = Fn_Method_463034; };
    static ::System::Int32 Method_463034(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52691_METHOD_463034_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52691_METHOD_463034_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52691) == 0x10, "Type_52691 size mismatch");
UNITYSDK_DIAG_POP
