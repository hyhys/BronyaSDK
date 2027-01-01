#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53325_METHOD_511581_OFFSET UNITYSDK_OFFSET(0x1626E450)
#define TYPE_53325_METHOD_511582_OFFSET UNITYSDK_OFFSET(0x1626E200)
#define TYPE_53325_METHOD_511583_OFFSET UNITYSDK_OFFSET(0x1626DE00)

namespace offsets {
struct Type_53325_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53325u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511581 = 0x1626E450u;
    static constexpr ::std::uintptr_t kRva_Method_511582 = 0x1626E200u;
    static constexpr ::std::uintptr_t kRva_Method_511583 = 0x1626DE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53325_TypeDefinitionIndex = 53325u;
#pragma pack(push, 1)
class Type_53325 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511581 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511581 { static constexpr ::std::uintptr_t rva = 0x1626E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511581"; using Fn = Fn_Method_511581; };
    ::System::Void Method_511581(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53325_METHOD_511581_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53325_METHOD_511581_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511582 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511582 { static constexpr ::std::uintptr_t rva = 0x1626E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511582"; using Fn = Fn_Method_511582; };
    static ::System::Void Method_511582(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53325_METHOD_511582_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53325_METHOD_511582_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511583 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511583 { static constexpr ::std::uintptr_t rva = 0x1626DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511583"; using Fn = Fn_Method_511583; };
    static ::System::Int32 Method_511583(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53325_METHOD_511583_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53325_METHOD_511583_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53325) == 0x10, "Type_53325 size mismatch");
UNITYSDK_DIAG_POP
