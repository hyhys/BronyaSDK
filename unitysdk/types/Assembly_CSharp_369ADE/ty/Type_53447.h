#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53447_METHOD_511947_OFFSET UNITYSDK_OFFSET(0x1629EB10)
#define TYPE_53447_METHOD_511948_OFFSET UNITYSDK_OFFSET(0x1629E8C0)
#define TYPE_53447_METHOD_511949_OFFSET UNITYSDK_OFFSET(0x1629E4C0)

namespace offsets {
struct Type_53447_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53447u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511947 = 0x1629EB10u;
    static constexpr ::std::uintptr_t kRva_Method_511948 = 0x1629E8C0u;
    static constexpr ::std::uintptr_t kRva_Method_511949 = 0x1629E4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53447_TypeDefinitionIndex = 53447u;
#pragma pack(push, 1)
class Type_53447 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511947 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511947 { static constexpr ::std::uintptr_t rva = 0x1629EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511947"; using Fn = Fn_Method_511947; };
    ::System::Void Method_511947(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53447_METHOD_511947_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53447_METHOD_511947_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511948 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511948 { static constexpr ::std::uintptr_t rva = 0x1629E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511948"; using Fn = Fn_Method_511948; };
    static ::System::Void Method_511948(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53447_METHOD_511948_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53447_METHOD_511948_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511949 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511949 { static constexpr ::std::uintptr_t rva = 0x1629E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511949"; using Fn = Fn_Method_511949; };
    static ::System::Int32 Method_511949(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53447_METHOD_511949_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53447_METHOD_511949_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53447) == 0x10, "Type_53447 size mismatch");
UNITYSDK_DIAG_POP
