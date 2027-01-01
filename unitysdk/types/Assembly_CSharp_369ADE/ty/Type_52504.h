#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52504_METHOD_421993_OFFSET UNITYSDK_OFFSET(0x1770A080)
#define TYPE_52504_METHOD_421994_OFFSET UNITYSDK_OFFSET(0x17709DF0)
#define TYPE_52504_METHOD_421995_OFFSET UNITYSDK_OFFSET(0x177099C0)

namespace offsets {
struct Type_52504_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52504u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421993 = 0x1770A080u;
    static constexpr ::std::uintptr_t kRva_Method_421994 = 0x17709DF0u;
    static constexpr ::std::uintptr_t kRva_Method_421995 = 0x177099C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52504_TypeDefinitionIndex = 52504u;
#pragma pack(push, 1)
class Type_52504 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421993 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421993 { static constexpr ::std::uintptr_t rva = 0x1770A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421993"; using Fn = Fn_Method_421993; };
    ::System::Void Method_421993(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52504_METHOD_421993_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52504_METHOD_421993_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421994 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421994 { static constexpr ::std::uintptr_t rva = 0x17709DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421994"; using Fn = Fn_Method_421994; };
    static ::System::Void Method_421994(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52504_METHOD_421994_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52504_METHOD_421994_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421995 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421995 { static constexpr ::std::uintptr_t rva = 0x177099C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421995"; using Fn = Fn_Method_421995; };
    static ::System::Int32 Method_421995(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52504_METHOD_421995_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52504_METHOD_421995_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52504) == 0x10, "Type_52504 size mismatch");
UNITYSDK_DIAG_POP
