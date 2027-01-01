#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53276_METHOD_511434_OFFSET UNITYSDK_OFFSET(0x1625ACF0)
#define TYPE_53276_METHOD_511435_OFFSET UNITYSDK_OFFSET(0x1625AAA0)
#define TYPE_53276_METHOD_511436_OFFSET UNITYSDK_OFFSET(0x1625A6A0)

namespace offsets {
struct Type_53276_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53276u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511434 = 0x1625ACF0u;
    static constexpr ::std::uintptr_t kRva_Method_511435 = 0x1625AAA0u;
    static constexpr ::std::uintptr_t kRva_Method_511436 = 0x1625A6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53276_TypeDefinitionIndex = 53276u;
#pragma pack(push, 1)
class Type_53276 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511434 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511434 { static constexpr ::std::uintptr_t rva = 0x1625ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511434"; using Fn = Fn_Method_511434; };
    ::System::Void Method_511434(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53276_METHOD_511434_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53276_METHOD_511434_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511435 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511435 { static constexpr ::std::uintptr_t rva = 0x1625AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511435"; using Fn = Fn_Method_511435; };
    static ::System::Void Method_511435(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53276_METHOD_511435_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53276_METHOD_511435_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511436 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511436 { static constexpr ::std::uintptr_t rva = 0x1625A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511436"; using Fn = Fn_Method_511436; };
    static ::System::Int32 Method_511436(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53276_METHOD_511436_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53276_METHOD_511436_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53276) == 0x10, "Type_53276 size mismatch");
UNITYSDK_DIAG_POP
