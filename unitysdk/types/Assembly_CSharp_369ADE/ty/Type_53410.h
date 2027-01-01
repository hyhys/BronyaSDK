#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53410_METHOD_511836_OFFSET UNITYSDK_OFFSET(0x16290030)
#define TYPE_53410_METHOD_511837_OFFSET UNITYSDK_OFFSET(0x1628FDE0)
#define TYPE_53410_METHOD_511838_OFFSET UNITYSDK_OFFSET(0x1628F9E0)

namespace offsets {
struct Type_53410_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511836 = 0x16290030u;
    static constexpr ::std::uintptr_t kRva_Method_511837 = 0x1628FDE0u;
    static constexpr ::std::uintptr_t kRva_Method_511838 = 0x1628F9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53410_TypeDefinitionIndex = 53410u;
#pragma pack(push, 1)
class Type_53410 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511836 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511836 { static constexpr ::std::uintptr_t rva = 0x16290030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511836"; using Fn = Fn_Method_511836; };
    ::System::Void Method_511836(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53410_METHOD_511836_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53410_METHOD_511836_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511837 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511837 { static constexpr ::std::uintptr_t rva = 0x1628FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511837"; using Fn = Fn_Method_511837; };
    static ::System::Void Method_511837(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53410_METHOD_511837_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53410_METHOD_511837_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511838 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511838 { static constexpr ::std::uintptr_t rva = 0x1628F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511838"; using Fn = Fn_Method_511838; };
    static ::System::Int32 Method_511838(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53410_METHOD_511838_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53410_METHOD_511838_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53410) == 0x10, "Type_53410 size mismatch");
UNITYSDK_DIAG_POP
